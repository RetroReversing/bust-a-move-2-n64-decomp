#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef void (*Fn)(void *, void *);
typedef struct ObjVT { void *unk0; void *unk4; Fn init; void *unk0C; void *unk10; Fn update; } ObjVT;
typedef struct GameObj { ObjVT *vt; } GameObj;
typedef struct ListNode { struct ListNode *next; GameObj *obj; } ListNode;
typedef struct SceneParts { void *unk0; void *frame; GameObj *partA; GameObj *partB; } SceneParts;
typedef struct Scene { ObjVT *vt; char pad4[4]; ListNode *list; char pad0C[0xC]; SceneParts *parts; char pad1C[0xC]; s32 done; } Scene;
void runSceneFrame(void *, void *);
void dispatchControllerInput(void *, void *);
void drawLinkedObjects(void *, void *);

/* Runs a scene until its done flag is set: initializes the scene and its two parts, then each frame updates both parts, every listed object, and the scene's frame. */
void runSceneLoop(Scene *scene) {
    ListNode *node;
    GameObj *partA = scene->parts->partA;
    GameObj *partB = scene->parts->partB;

    scene->vt->init(scene, scene);
    partA->vt->init(partA, scene);
    partB->vt->init(partB, scene);
    while (scene->done == 0) {
        dispatchControllerInput(partA, scene);
        drawLinkedObjects(partB, scene);
        node = scene->list;
        while (node != NULL) {
            GameObj *obj = node->obj;
            node = node->next;
            obj->vt->update(obj, scene);
        }
        runSceneFrame(scene->parts->frame, scene);
    }
}
