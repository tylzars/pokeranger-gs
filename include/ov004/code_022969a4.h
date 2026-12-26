#pragma once

#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "ov004/code_0227d1c8.h"
#include "types.h"
#include "code_0206abb0.h"

struct Unkov004_022f1998_2;
struct ObjTextCanvas;
struct Unkov004_02296dfc;

#ifdef __cplusplus
extern "C" {
#endif

void InitTextCanvases(void);
struct Unkov004_022f1998_2 *ReleaseTextCanvases(void);
struct ObjTextCanvas *CreateObjTextCanvas(s32 a0, s32 a1, s32 a2, s32 a3, s32 *a4, s32 a5);
void DeleteObjTextCanvas(struct ObjTextCanvas *a0);
struct Unkov004_02296dfc *InitBgTextCanvas(s32 a0, s32 a1);
void ReleaseBgTextCanvas(struct Unkov004_02296dfc *a0);
void ReleaseBgTextCanvasOfScreen(u32 a0);
void DrawCanvasText(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 *a5);
void DrawCharsCentered(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 *a5, s32 a6);
void DrawCanvasTextRect(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, void *a7);
void ClearBgTextCanvas(struct Unkov004_02296dfc *a0, s32 a1);
void ArrangeObjTextCanvasRange(struct ObjTextCanvas *a0, s32 a1, s32 a2, OamRange *a3, s32 a4);
void RequestBgTextCanvasUpload(struct Unkov004_02296dfc *a0);

#ifdef __cplusplus
}
#endif

struct Unk0206bab4Z;
struct Unkov004_02296d74Z;

typedef struct Unkov004_02296d74Z {
    /* 000 */ NNSG2dFont mUnk_000[2];
    /* 010 */ u8 pad_010[0x600];
    /* 610 */ u8 mUnk_610[0x28];
    /* 638 */ void *mUnk_638;
    /* 63c */ s32 pad_63c[11];
    /* 668 */ void *mUnk_668;
    /* 66c */ s32 pad_66c[1];
    /* 670 */ PointerStack *mUnk_670;
    /* 674 */ s32 pad_674[2];
    /* 67c */ u8 mUnk_67c;
} Unkov004_02296d74Z;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_02296d74Z *gTextCanvases;
void AdvanceBgTextCanvasUpload(TaskEntry *task, void *arg);
void DrawCanvasChar(struct Unk0206bab4Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, s32 a5);
extern const u16 gBgTextCanvasCharOffsets[];
extern const u16 gBgTextCanvasSizes[][2];

#ifdef __cplusplus
}
#endif
