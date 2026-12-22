/* identical to func_80033C20 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u32 func_8006A370(void);
extern void func_8006A410(s32);
extern u32 func_8006A400(u32);
extern s32 func_80074FE0(s32,s32*);
extern s32 siWriteWordChecked(s32,s32);
extern void osWritebackDCache(s32,s32);
extern void osInvalICache(s32,s32);
extern void func_8006A420(void);
extern void osPiRawReadIo(s32,u32*);
extern u64 func_8007B420(u64,u64);
extern void bzero(void*,s32);
typedef struct {u32 a,b,c,d;} VectorCode;
extern VectorCode func_80069660;
extern s32 D_80000300,D_8000030C,D_8000031C;
extern u64 D_800B0400;
extern s32 D_800B0408;
extern u8 D_800D5702[];

void osInitialize(void) {
 s32 pifStatus; u32 ramSize=0;
 *(s32*)(D_800D5702+0x7cda)=1; func_8006A410(func_8006A370()|0x20000000);
 func_8006A400(0x1000800);
 do {} while(func_80074FE0(0x1fc007fc,&pifStatus));
 do {} while(siWriteWordChecked(0x1fc007fc,pifStatus|8));
 *(VectorCode*)0x80000000=func_80069660;
 *(VectorCode*)0x80000080=func_80069660;
 *(VectorCode*)0x80000100=func_80069660;
 *(VectorCode*)0x80000180=func_80069660;
 osWritebackDCache(0x80000000,0x190); osInvalICache(0x80000000,0x190);
 func_8006A420(); osPiRawReadIo(4,&ramSize);
 ramSize &= 0xfffffff0; if(ramSize) D_800B0400=ramSize; D_800B0400=func_8007B420(D_800B0400*3,4); if(!D_8000030C) bzero(&D_8000031C,0x40);
 if(!D_80000300) D_800B0408=0x2f5b2d2;
 else if(D_80000300==2) D_800B0408=0x2e6025c;
 else D_800B0408=0x2e6d354;
}
