#include "common_local_source_201863462993.h"

typedef struct {
    u8 pad0[0xB0];
    u8 names[80][3][4];
    s32 scores[80][3];
    u8 player[1][4];
} Save10F58;

typedef struct {
    u8 pad0[0x1AE];
    s16 u1AE;
} Mode10F58;

typedef struct {
    u8 pad0[0x18];
    Save10F58 *save;
    u8 pad1C[0xC];
    Mode10F58 *mode;
    u8 pad2C[0xC8];
    s32 score;
    u8 padF8[0x28];
    s16 rank;
} Obj10F58;

void strcpy(u8 *arg0, u8 *arg1);

void func_800146D4(Obj10F58 *obj, s16 player) {
    obj->rank = 0;
    if (obj->save->scores[obj->mode->u1AE][0] >= obj->score) {
        obj->save->scores[obj->mode->u1AE][2] = obj->save->scores[obj->mode->u1AE][1];
        obj->save->scores[obj->mode->u1AE][1] = obj->save->scores[obj->mode->u1AE][0];
        obj->save->scores[obj->mode->u1AE][0] = obj->score;
        strcpy(obj->save->names[obj->mode->u1AE][2], obj->save->names[obj->mode->u1AE][1]);
        strcpy(obj->save->names[obj->mode->u1AE][1], obj->save->names[obj->mode->u1AE][0]);
        strcpy(obj->save->names[obj->mode->u1AE][0], obj->save->player[player]);
        obj->rank = 1;
    } else if (obj->save->scores[obj->mode->u1AE][1] >= obj->score) {
        obj->save->scores[obj->mode->u1AE][2] = obj->save->scores[obj->mode->u1AE][1];
        obj->save->scores[obj->mode->u1AE][1] = obj->score;
        strcpy(obj->save->names[obj->mode->u1AE][2], obj->save->names[obj->mode->u1AE][1]);
        strcpy(obj->save->names[obj->mode->u1AE][1], obj->save->player[player]);
        obj->rank = 2;
    } else if (obj->save->scores[obj->mode->u1AE][2] >= obj->score) {
        obj->save->scores[obj->mode->u1AE][2] = obj->score;
        strcpy(obj->save->names[obj->mode->u1AE][2], obj->save->player[player]);
        obj->rank = 3;
    }
}
