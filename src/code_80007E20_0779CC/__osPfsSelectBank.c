#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A486C in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003CBDC in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A66C in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osContRamWrite(s32, s32, s32, void *, s32);
s32 __osPfsSelectBank(u8 *);

s32 func_80009C68(u16 *arg0, u16 *arg1, u16 *arg2) ;
                         
          

              
              
        
                  
                   
                    
               
                         
             
 

s32 func_80009C30(u8 *arg0, s32 arg1) ;
              
                

                   
            
                         
                   
                
                           
     
               
 

void func_80009B9C(u8 *p, s32 arg1, s32 arg2, u8 arg3) ;
          

                   
                                    
                                 
                                                                  
                                                                                 
                      
             
         
                    
                             
     
 

s32 __osPfsSelectBank(u8 *arg0) {
    u8 buf[32];
    s32 i;

    for (i = 0; i < 32; i++) {
        buf[i] = arg0[0x65];
    }
    return __osContRamWrite(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 0x400, buf, 0);
}

