/* Same-name source lead: __CSPVoiceHandler in Space Station Silicon Valley; donor defaults. Destination verification required. */
ALMicroTime __CSPVoiceHandler(void *node)
{
    ALCSPlayer      *seqp = (ALCSPlayer *) node;
    ALEvent         evt;
    ALVoice         *voice;
    ALMicroTime     delta;
    ALVoiceState   *vs;
    void            *oscState;
    f32             oscValue;
    u8              chan;


    func_80135518(node);

    loop_goto_1:
    {
        func_801352E8();

        switch (seqp->nextEvent.type)
        {
        case (AL_SEQ_REF_EVT):
            __CSPHandleNextSeqEvent(seqp);
            break;

        case (AL_SEQP_API_EVT):
            evt.type = AL_SEQP_API_EVT;
            alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, seqp->frameTime);
            break;

        case (AL_NOTE_END_EVT):
            voice = seqp->nextEvent.msg.note.voice;

            alSynStopVoice(seqp->drvr, voice);
            alSynFreeVoice(seqp->drvr, voice);
            vs = (ALVoiceState *)voice->clientPrivate;
            if(vs->flags)
                __seqpStopOsc((ALSeqPlayer*)seqp,vs);
            __unmapVoice((ALSeqPlayer*)seqp, voice);
            break;

        case (AL_SEQP_ENV_EVT):
            voice = seqp->nextEvent.msg.vol.voice;
            vs = (ALVoiceState *)voice->clientPrivate;

            if(vs->envPhase == 0 )
                vs->envPhase = 1 ;

            delta = seqp->nextEvent.msg.vol.delta;
            vs->envEndTime = seqp->curTime + delta;
            vs->envGain = seqp->nextEvent.msg.vol.vol;
            alSynSetVol(seqp->drvr, voice, __vsVol(vs, (ALSeqPlayer*)seqp), delta);
            break;

        case (AL_TREM_OSC_EVT):
            vs = seqp->nextEvent.msg.osc.vs;
            oscState = seqp->nextEvent.msg.osc.oscState;
            delta = (*seqp->updateOsc)(oscState,&oscValue);
            vs->tremelo = (u8)oscValue;
            alSynSetVol(seqp->drvr, &vs->voice, __vsVol(vs,(ALSeqPlayer*)seqp),
            __vsDelta(vs,seqp->curTime));
            evt.type = AL_TREM_OSC_EVT;
            evt.msg.osc.vs = vs;
            evt.msg.osc.oscState = oscState;
            alEvtqPostEvent(&seqp->evtq, &evt, delta);
            break;

        case (AL_VIB_OSC_EVT):
            vs = seqp->nextEvent.msg.osc.vs;
            oscState = seqp->nextEvent.msg.osc.oscState;
            chan = seqp->nextEvent.msg.osc.chan;
            delta = (*seqp->updateOsc)(oscState,&oscValue);
            vs->vibrato = oscValue;
            alSynSetPitch(seqp->drvr, &vs->voice, vs->pitch * vs->vibrato
            * seqp->chanState[chan].pitchBend);
            evt.type = AL_VIB_OSC_EVT;
            evt.msg.osc.vs = vs;
            evt.msg.osc.oscState = oscState;
            evt.msg.osc.chan = chan;
            alEvtqPostEvent(&seqp->evtq, &evt, delta);
            break;

        case (AL_SEQP_MIDI_EVT):
        case (AL_CSP_NOTEOFF_EVT):       
            __CSPHandleMIDIMsg(seqp, &seqp->nextEvent);
            break;

        case (AL_SEQP_META_EVT):
            __CSPHandleMetaMsg(seqp, &seqp->nextEvent);
            break;

        case (AL_SEQP_VOL_EVT):
            seqp->vol =  seqp->nextEvent.msg.spvol.vol;
            for (vs = seqp->vAllocHead; vs != 0; vs = vs->next)
            {
                alSynSetVol(seqp->drvr, &vs->voice,
                            __vsVol(vs, (ALSeqPlayer*)seqp),
                            __vsDelta(vs, seqp->curTime));
            }
            break;

        case (AL_SEQP_PLAY_EVT):
            if (seqp->state != 1 )
            {
                seqp->state = 1 ;
                __CSPPostNextSeqEvent(seqp);   
            }
            break;

        case (AL_SEQP_STOP_EVT):
            if ( seqp->state == 2  )
            {
                for (vs = seqp->vAllocHead; vs != 0; vs = seqp->vAllocHead)
                {



                    alSynStopVoice(seqp->drvr, &vs->voice);
                    alSynFreeVoice(seqp->drvr, &vs->voice);
                    if(vs->flags)
                        __seqpStopOsc((ALSeqPlayer*)seqp,vs);
                    __unmapVoice((ALSeqPlayer*)seqp, &vs->voice);
                }
                seqp->state = 0 ;

                 

                 



                 

            }
            break;

        case (AL_SEQP_STOPPING_EVT):
            if (seqp->state == 1 )
            {
                 









                alEvtqFlushType(&seqp->evtq, AL_SEQ_REF_EVT);
                alEvtqFlushType(&seqp->evtq, AL_CSP_NOTEOFF_EVT);
                alEvtqFlushType(&seqp->evtq, AL_SEQP_MIDI_EVT);

                 

                 

                for (vs = seqp->vAllocHead; vs != 0; vs = vs->next)
                {
                    if (__voiceNeedsNoteKill ((ALSeqPlayer*)seqp, &vs->voice, 50000 ))
                        __seqpReleaseVoice((ALSeqPlayer*)seqp, &vs->voice, 50000 );
                }

                seqp->state = 2 ;
                evt.type = AL_SEQP_STOP_EVT;
                alEvtqPostEvent(&seqp->evtq, &evt, 0x7fffffff );
            }
            break;
        case (AL_SEQP_PRIORITY_EVT):
            chan = seqp->nextEvent.msg.sppriority.chan;
            seqp->chanState[chan].priority = seqp->nextEvent.msg.sppriority.priority;
            break;
        case (AL_SEQP_SEQ_EVT):
            ((void)0) ;   

            seqp->target = seqp->nextEvent.msg.spseq.seq;
            __setUsptFromTempo (seqp, 500000.0);
            if (seqp->bank)
                __initFromBank((ALSeqPlayer *)seqp, seqp->bank);
            break;

        case (AL_SEQP_BANK_EVT):
            ((void)0) ;   

            seqp->bank = seqp->nextEvent.msg.spbank.bank;
            __initFromBank((ALSeqPlayer *)seqp, seqp->bank);
            break;

         
        case (AL_SEQ_END_EVT):
        case (AL_TEMPO_EVT):
        case (AL_SEQ_MIDI_EVT):
            ((void)0) ;
            break;
        }
        seqp->nextDelta = alEvtqNextEvent(&seqp->evtq, &seqp->nextEvent);
    }
    if (seqp->nextDelta == 0)
    {
        goto loop_goto_1;
    }

     



    seqp->curTime += seqp->nextDelta;     
    return seqp->nextDelta;
}
