#include "common_local_source_201863464036.h"

typedef struct Cmd { s32 type; s16 x4; u16 x6; void *x8; struct Cmd *next; } Cmd;
extern Cmd *D_800F6F90;
extern s16 D_800EE2A0;
extern s32 D_800AF1B4;
extern s16 D_800AF1AE;
extern u8 D_80300000[];
extern u8 D_800F6D00[];
extern s16 D_800F6F8C;
extern s32 D_800EE258;
extern u16 D_800EE154;
extern u8 D_800EE118[];
extern void *D_800EF364;
extern s16 D_800EE2A2;
s32 func_80069390(void);
void func_800630FC(void *);
void func_8005D668(void *, s32);
void func_8005E16C(void *, s32);
void func_8006007C(void *);
void func_800601BC(void *, s32);
void func_80061784(void);
void func_8005D2FC(void *);
void func_80061B78(void);
void func_80061EB0(void);
void func_800617D0(void);
void func_80062EB8(void);
void func_8006250C(void);
void osWritebackDCache(void *, s32);
void osYieldThread(void);
s32 osSendMesg(void *, void *, s32);

void func_8005CB9C(void) {
    s32 start = func_80069390();
    s32 i;

    D_800EE2A0 = 0;
    for (i = 0; i < D_800AF1B4; i++) {
        if (D_800F6F90 != NULL) {
            D_800F6F90 = D_800F6F90->next;
        }
    }
    while (D_800F6F90 != NULL) {
        switch (D_800F6F90->type) {
        case 0:
            func_800630FC(D_800F6F90->x8);
            break;
        case 1:
            func_8005D668(D_800F6F90->x8, D_800F6F90->x6);
            break;
        case 2:
            func_8005E16C(D_800F6F90->x8, D_800F6F90->x6);
            break;
        case 3:
            func_8006007C(D_800F6F90->x8);
            break;
        case 4:
            func_800601BC(D_800F6F90->x8, 0);
            break;
        case 5:
            func_80061784();
            break;
        case 6:
            func_8005D2FC(D_800F6F90->x8);
            break;
        case 7:
            func_80061B78();
            break;
        }
        D_800F6F90 = D_800F6F90->next;
    }
    if (D_800AF1AE != 0) {
        func_80061EB0();
    }
    osWritebackDCache(D_80300000, 0x100000);
    osWritebackDCache(D_800F6D00, 0x200);
    if (D_800F6F8C == 0) {
        func_800617D0();
    }
    D_800EE258 = func_80069390() - start;
    while (D_800EE154 != 0) {
        osYieldThread();
    }
    func_80062EB8();
    osSendMesg(D_800EE118, D_800EF364, 0);
    D_800EE2A2 = 0;
    func_8006250C();
}
