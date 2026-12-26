#include "ov004/code_022969a4.h"
#include "main/code_02006ae4.h"
#include "main/oam_entry.h"
#include "ov004/ap_store.h"
#include "ov004/application.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02298698.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/exp_heap.h"
#include "ov004/nce_oam.h"
#include "ov004/obj_char_ranges.h"
#include "ov004/pointer_stack.h"
#include "registers.h"
#include "types.h"
#include "cache_flush_and_invalidate.h"
#include "code_020744a4.h"
#include "code_02075988.h"
#include "mi_memory.h"
#include "code_0206ab68.h"
#include "code_0206abb0.h"
#include "code_0206abf8.h"
#include "code_0206af0c.h"
#include "code_0206bab4.h"
#include "code_0206bbd8.h"
#include "code_0206bc8c.h"
#include "code_0206c0ec.h"
#include "code_0206c308.h"
#include "code_0206c42c.h"

u8 *gTextCanvasKcNftrNames[2] = {(u8 *) "msg/kc_m.NFTR.l", (u8 *) "msg/lc_s.NFTR.l"};
const u16 gBgTextCanvasCharOffsets[2] = {0, 0x180};
const struct BgTextCanvasSize gBgTextCanvasSizes[2] = {{0x20, 0x18}, {0x20, 0xc}};
struct TextCanvases *gTextCanvases;
u8 *gTextCanvasNftrNames[2] = {(u8 *) "msg/lc_m.NFTR.l", (u8 *) "msg/lc_s.NFTR.l"};

void InitTextCanvases(void) {
    struct TextCanvases *canvases;
    s32 fontIndex;

    canvases = (struct TextCanvases *) AllocZeroedExpHeapBlock(sizeof(struct TextCanvases), 4);
    gTextCanvases = canvases;
    gTextCanvases->mFreeObjCanvases =
        CreateFilledPointerStack(0x20, canvases->mObjCanvasStorage, sizeof(struct ObjTextCanvas));
    if (GetLanguageIndex() == 6) {
        for (fontIndex = 0; fontIndex < 2; fontIndex++) {
            gTextCanvases->mFontFiles[fontIndex] = LoadFile(gTextCanvasKcNftrNames[fontIndex], NULL, 4);
            NNS_G2dFontInitUTF16(&gTextCanvases->mFonts[fontIndex], gTextCanvases->mFontFiles[fontIndex]);
        }
    } else {
        for (fontIndex = 0; fontIndex < 2; fontIndex++) {
            gTextCanvases->mFontFiles[fontIndex] = LoadFile(gTextCanvasNftrNames[fontIndex], NULL, 4);
            NNS_G2dFontInitUTF16(&gTextCanvases->mFonts[fontIndex], gTextCanvases->mFontFiles[fontIndex]);
        }
    }
}

void ReleaseTextCanvases(void) {
    s32 fontIndex;

    for (fontIndex = 0; fontIndex < 2; fontIndex++) {
        DeleteLoadedFile(gTextCanvases->mFontFiles[fontIndex]);
    }
    DeletePointerStack(gTextCanvases->mFreeObjCanvases);
    FreeExpHeapBlockAndClearPointer(&gTextCanvases);
}

static inline void CreateObjTextCanvas_inline(struct ObjTextCanvas *canvas, struct ObjTextCanvas *charCanvasOwner,
                                              NNSG2dFont *font, s32 charSpacing, s32 lineSpacing) {
    canvas->mCanvas.mTextCanvas.mCharCanvas = &charCanvasOwner->mCanvas.mCharCanvas;
    canvas->mCanvas.mTextCanvas.mFont = font;
    canvas->mCanvas.mTextCanvas.mCharSpacing = charSpacing;
    canvas->mCanvas.mTextCanvas.mLineSpacing = lineSpacing;
}

static inline void *CreateObjTextCanvas_inline2(s32 screen, s32 charName) {
    return (void *) ((screen == 1 ? HW_DB_OBJ_VRAM : HW_OBJ_VRAM) + (charName << 7));
}

struct ObjTextCanvas *CreateObjTextCanvas(s32 screen, s32 areaWidth, s32 areaHeight, s32 fromFront, s32 *entryCount,
                                          s32 fontIndex) {
    struct ObjTextCanvas *canvas;
    s32 charName;

    canvas = (struct ObjTextCanvas *) PopPointerStack(gTextCanvases->mFreeObjCanvases);
    canvas->mAreaWidth = areaWidth;
    canvas->mAreaHeight = areaHeight;
    canvas->mCharRange = CreateObjCharRange(screen, areaWidth * areaHeight, fromFront, &charName);
    canvas->mCharName = charName;
    *entryCount = NNSi_G2dCalcRequiredOBJ(areaWidth, areaHeight);
    NNS_G2dCharCanvasInitForOBJ1D(&canvas->mCanvas.mCharCanvas, CreateObjTextCanvas_inline2(screen, charName),
                                  areaWidth, areaHeight, 4);
    canvas->mCanvas.mCharCanvas.mVtable->mPClear(&canvas->mCanvas.mCharCanvas, 0);
    CreateObjTextCanvas_inline(canvas, canvas, &gTextCanvases->mFonts[fontIndex], 1, 1);
    return canvas;
}

void DeleteObjTextCanvas(struct ObjTextCanvas *canvas) {
    DeleteObjCharRange(canvas->mCharRange);
    PushPointerStack(gTextCanvases->mFreeObjCanvases, canvas);
}

struct BgTextCanvas *InitBgTextCanvas(s32 screen, s32 fontIndex) {
    struct BgTextCanvas *canvas;
    s32 areaHeight;
    s32 areaWidth;
    struct TextCanvases *canvases;
    u16 *screenBase;

    areaHeight = gBgTextCanvasSizes[screen].mAreaHeight;
    areaWidth = gBgTextCanvasSizes[screen].mAreaWidth;
    canvas = &gTextCanvases->mBgTextCanvases[screen];
    canvas->mChars = AllocZeroedExpHeapBlock(areaWidth * areaHeight << 5, HEAP_ALIGN_CACHE_LINE);
    if (screen == 1) {
        reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc00;
    } else {
        reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
        reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0xc00;
    }
    NNS_G2dCharCanvasInitForBG(&canvas->mCanvas.mCharCanvas, canvas->mChars, areaWidth, areaHeight, 4);
    canvases = gTextCanvases;
    canvas->mCanvas.mTextCanvas.mCharCanvas = &canvas->mCanvas.mCharCanvas;
    canvas->mCanvas.mTextCanvas.mFont = &canvases->mFonts[fontIndex];
    canvas->mCanvas.mTextCanvas.mCharSpacing = 1;
    canvas->mCanvas.mTextCanvas.mLineSpacing = 1;
    screenBase = (u16 *) (screen == 1 ? G2S_GetBG0ScrPtr() : G2_GetBG0ScrPtr());
    NNS_G2dMapScrToCharText(screenBase, areaWidth, areaHeight, 0, 0, 0x20, gBgTextCanvasCharOffsets[screen], 0xf);
    ClearBgTextCanvas(canvas, 0);
    canvas->mUploadTask = AddTask(TASK_LIST_VBLANK, (TaskCallback) AdvanceBgTextCanvasUpload,
                                  &gTextCanvases->mBgUploadPending[screen], 0xc8);
    return canvas;
}

void AdvanceBgTextCanvasUpload(s32 task, u8 *uploadPending) {
    struct TextCanvases *canvases;

    if (*uploadPending == FALSE) {
        return;
    }
    canvases = gTextCanvases;
    if (uploadPending == &canvases->mBgUploadPending[0]) {
        DC_FlushRange(canvases->mBgTextCanvases[0].mChars, 0x6000);
        GX_LoadBG0Char(gTextCanvases->mBgTextCanvases[0].mChars, 0, 0x6000);
    } else {
        DC_FlushRange(canvases->mBgTextCanvases[1].mChars, 0x3000);
        GXS_LoadBG0Char(gTextCanvases->mBgTextCanvases[1].mChars, 0x3000, 0x3000);
    }
    *uploadPending = FALSE;
}

void ReleaseBgTextCanvas(struct BgTextCanvas *canvas) {
    RemoveTaskEntryWrapper(TASK_LIST_VBLANK, canvas->mUploadTask);
    if (canvas == &gTextCanvases->mBgTextCanvases[0]) {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    } else {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x3000);
    }
    FreeExpHeapBlockAndClearPointer(&canvas->mChars);
}

void ReleaseBgTextCanvasOfScreen(u32 screen) {
    ReleaseBgTextCanvas(&gTextCanvases->mBgTextCanvases[screen]);
}

static inline TextDirection DrawCanvasText_inline(NNSG2dFont *font) {
    TextDirection direction = {0, 0};

    switch (font->mPRes->mPGlyph->mFlags) {
        case 0:
        case 7:
            direction.mX = 1;
            break;
        case 1:
        case 2:
            direction.mY = 1;
            break;
        case 3:
        case 4:
            direction.mX = -1;
            break;
        case 5:
        case 6:
            direction.mY = -1;
            break;
    }
    return direction;
}

void DrawCanvasText(struct BgTextCanvas *canvas, s32 xPos, s32 yPos, s32 color, s32 flags, u8 *text) {
    NNSi_G2dTextCanvasDrawText(&canvas->mCanvas.mTextCanvas, xPos, yPos, color, flags, text,
                               DrawCanvasText_inline(canvas->mCanvas.mTextCanvas.mFont));
}

void DrawCanvasChar(struct BgTextCanvas *canvas, s32 xPos, s32 yPos, s32 color, u16 charCode, s32 fontIndex) {
    NNS_G2dCharCanvasDrawChar(&canvas->mCanvas.mCharCanvas, &gTextCanvases->mFonts[fontIndex], xPos, yPos, color,
                              charCode);
}

void DrawCharsCentered(struct BgTextCanvas *canvas, s32 xPos, s32 yPos, s32 color, s32 cellWidth, u16 *text,
                       s32 fontIndex) {
    for (; *text != 0; text++) {
        NNSG2dFont *font = &gTextCanvases->mFonts[fontIndex];
        u32 glyphIndex = NNS_G2dFontFindGlyphIndex(font, *text);

        if (glyphIndex == 0xffff) {
            glyphIndex = font->mPRes->mAlterCharIndex;
        }
        DrawCanvasChar(canvas,
                       xPos + ((cellWidth - NNS_G2dFontGetCharWidthsFromIndex(font, glyphIndex)->mCharWidth) >> 1),
                       yPos, color, *text, fontIndex);
        xPos += cellWidth;
    }
}

void DrawCanvasTextRect(struct CharTextCanvas *canvas, s32 xPos, s32 yPos, s32 width, s32 height, s32 color, s32 flags,
                        void *text) {
    NNSi_G2dTextCanvasDrawTextRect(&canvas->mTextCanvas, xPos, yPos, width, height, color, flags, (u8 *) text,
                                   DrawCanvasText_inline(canvas->mTextCanvas.mFont));
}

void ClearBgTextCanvas(struct BgTextCanvas *canvas, s32 color) {
    canvas->mCanvas.mCharCanvas.mVtable->mPClear(&canvas->mCanvas.mCharCanvas, color);
}

void ArrangeObjTextCanvasRange(struct ObjTextCanvas *canvas, s32 xPos, s32 yPos, OamRange *range, s32 priority) {
    OamEntry *entries;

    entries = GetOamRangeEntry(range, 0);
    SetOamRangeEffect(range, OAM_RANGE_ALL_ENTRIES, 0, 0);
    SetOamRangeMode(range, OAM_RANGE_ALL_ENTRIES, 0, 0xf);
    SetOamRangePriority(range, OAM_RANGE_ALL_ENTRIES, priority);
    NNS_G2dArrangeOBJ1D(entries, canvas->mAreaWidth, canvas->mAreaHeight, xPos, yPos, 0, canvas->mCharName, 2);
}

void RequestBgTextCanvasUpload(struct BgTextCanvas *canvas) {
    struct TextCanvases *canvases;

    canvases = gTextCanvases;
    if (canvas == &canvases->mBgTextCanvases[0]) {
        canvases->mBgUploadPending[0] = TRUE;
    } else {
        canvases->mBgUploadPending[1] = TRUE;
    }
}
