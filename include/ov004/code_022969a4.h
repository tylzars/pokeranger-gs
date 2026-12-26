#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"
#include "code_0206c0ec.h"
#include "ov004/messages.h"
#include "code_0206abb0.h"

// A char canvas and the text canvas that draws into it.
struct CharTextCanvas {
    /* 00 */ NNSG2dCharCanvas mCharCanvas;
    /* 18 */ TextCanvas mTextCanvas;
};

// A text canvas drawn with objects: its canvases, character range, first character name and area size.
struct ObjTextCanvas {
    /* 00 */ struct CharTextCanvas mCanvas;
    /* 28 */ struct ObjCharRange *mCharRange;
    /* 2c */ u16 mCharName;
    /* 2e */ u8 mAreaWidth;
    /* 2f */ u8 mAreaHeight;
};

// A text canvas drawn into a background: its canvases, characters and upload task.
struct BgTextCanvas {
    /* 00 */ struct CharTextCanvas mCanvas;
    /* 28 */ void *mChars;
    /* 2c */ TaskEntry *mUploadTask;
};

#ifdef __cplusplus
extern "C" {
#endif
void InitTextCanvases(void);
void ReleaseTextCanvases(void);
#ifdef __cplusplus
}
#endif
struct ObjTextCanvas *CreateObjTextCanvas(s32 screen, s32 areaWidth, s32 areaHeight, s32 fromFront, s32 *entryCount,
                                          s32 fontIndex);
#ifdef __cplusplus
extern "C" {
#endif
void DeleteObjTextCanvas(struct ObjTextCanvas *canvas);
struct BgTextCanvas *InitBgTextCanvas(s32 screen, s32 fontIndex);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
void ReleaseBgTextCanvasOfScreen(u32 screen);
void DrawCanvasText(struct BgTextCanvas *canvas, s32 xPos, s32 yPos, s32 color, s32 flags, u8 *text);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
void DrawCanvasTextRect(struct CharTextCanvas *canvas, s32 xPos, s32 yPos, s32 width, s32 height, s32 color, s32 flags,
                        void *text);
#ifdef __cplusplus
}
#endif
void ClearBgTextCanvas(struct BgTextCanvas *canvas, s32 color);
void ArrangeObjTextCanvasRange(struct ObjTextCanvas *canvas, s32 xPos, s32 yPos, OamRange *range, s32 priority);
#ifdef __cplusplus
extern "C" {
#endif
void RequestBgTextCanvasUpload(struct BgTextCanvas *canvas);
#ifdef __cplusplus
}
#endif

void DrawCharsCentered(struct BgTextCanvas *canvas, s32 xPos, s32 yPos, s32 color, s32 cellWidth, u16 *text,
                       s32 fontIndex);

void ReleaseBgTextCanvas(struct BgTextCanvas *canvas);

// The text canvases: two fonts and their files, the object canvas storage, two background canvases with their upload
// flags, and the free object canvas stack.
struct TextCanvases {
    /* 000 */ NNSG2dFont mFonts[2];
    /* 010 */ struct ObjTextCanvas mObjCanvasStorage[0x20];
    /* 610 */ struct BgTextCanvas mBgTextCanvases[2];
    /* 670 */ PointerStack *mFreeObjCanvases;
    /* 674 */ void *mFontFiles[2];
    /* 67c */ u8 mBgUploadPending[2];
};
extern const u16 gBgTextCanvasCharOffsets[];
struct BgTextCanvasSize {
    /* 0 */ u16 mAreaWidth;
    /* 2 */ u16 mAreaHeight;
};
extern const struct BgTextCanvasSize gBgTextCanvasSizes[];
extern u8 *gTextCanvasKcNftrNames[];
extern u8 *gTextCanvasNftrNames[];
extern struct TextCanvases *gTextCanvases;
void AdvanceBgTextCanvasUpload(s32 task, u8 *uploadPending);
void DrawCanvasChar(struct BgTextCanvas *canvas, s32 xPos, s32 yPos, s32 color, u16 charCode, s32 fontIndex);
