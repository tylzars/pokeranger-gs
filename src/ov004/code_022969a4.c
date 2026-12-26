#include "ov004/code_022969a4.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bab4.h"
#include "code_02075988.h"
#include "ov004/code_02297538.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022959c0.h"
#include "code_0206ab68.h"
#include "ov004/code_02296554.h"
#include "ov004/code_02298158.h"
#include "code_0206c42c.h"
#include "ov004/code_02295e38.h"
#include "code_0206abf8.h"
#include "code_0206bc8c.h"
#include "code_020744a4.h"
#include "mi_memory.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "code_0206bbd8.h"
#include "code_0206bdf4.h"
#include "code_0206c308.h"

const char *gTextCanvasKcNftrNames[2] = {"msg/kc_m.NFTR.l", "msg/lc_s.NFTR.l"};
const u16 gBgTextCanvasCharOffsets[2] = {0, 0x180};
const u16 gBgTextCanvasSizes[2][2] = {{0x20, 0x18}, {0x20, 0xc}};
struct Unkov004_02296d74Z *gTextCanvases;
const char *gTextCanvasNftrNames[2] = {"msg/lc_m.NFTR.l", "msg/lc_s.NFTR.l"};

typedef struct Unk0206abb0_2 {
    /* 00 */ struct Unk0206ac44B *mUnk_00;
    /* 04 */ s32 (*mUnk_04)(...);
} Unk0206abb0_2;

typedef struct Unkov004_022f1ac4B {
    /* 000 */ struct Unk0206abb0_2 mUnk_00[2];
    /* 010 */ u8 mUnk_10[0x600];
    /* 610 */ Unkov004_02296dfc mUnk_610;
    /* 640 */ u8 pad_640[0x28];
    /* 668 */ s32 mUnk_668;
    /* 66c */ u8 pad_66c[0x4];
    /* 670 */ s32 mUnk_670;
    /* 674 */ s32 mUnk_674[2];
    /* 67c */ u8 mUnk_67c;
    /* 67d */ u8 mUnk_67d;
} Unkov004_022f1ac4B;

void InitTextCanvases(void) {
    struct Unkov004_022f1ac4B *v1;
    s32 v2;

    v1 = (struct Unkov004_022f1ac4B *) AllocZeroedExpHeapBlock(0x680, 4);
    (*(struct Unkov004_022f1ac4B **) &gTextCanvases) = v1;
    (*(struct Unkov004_022f1ac4B **) &gTextCanvases)->mUnk_670 =
        (int) (CreateFilledPointerStack(0x20, v1->mUnk_10, 0x30));
    if (GetLanguageIndex() == 6) {
        for (v2 = 0; v2 < 2; v2++) {
            (*(struct Unkov004_022f1ac4B **) &gTextCanvases)->mUnk_674[v2] =
                (int) LoadFile((const u8 *) gTextCanvasKcNftrNames[v2], 0, 4);
            NNS_G2dFontInitUTF16(
                (NNSG2dFont *) &(*(struct Unkov004_022f1ac4B **) &gTextCanvases)->mUnk_00[v2],
                (NNSG2dBinaryFileHeader *) (*(struct Unkov004_022f1ac4B **) &gTextCanvases)->mUnk_674[v2]);
        }
    } else {
        for (v2 = 0; v2 < 2; v2++) {
            (*(struct Unkov004_022f1ac4B **) &gTextCanvases)->mUnk_674[v2] =
                (int) LoadFile((const u8 *) gTextCanvasNftrNames[v2], 0, 4);
            NNS_G2dFontInitUTF16(
                (NNSG2dFont *) &(*(struct Unkov004_022f1ac4B **) &gTextCanvases)->mUnk_00[v2],
                (NNSG2dBinaryFileHeader *) (*(struct Unkov004_022f1ac4B **) &gTextCanvases)->mUnk_674[v2]);
        }
    }
}

typedef struct Unkov004_022f1998_2 {
    /* 00 */ struct Unkov004_022980f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s8 mUnk_08;
} Unkov004_022f1998_2;

struct Unkov004_022f1998_2 *ReleaseTextCanvases(void) {
    s32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        DeleteLoadedFile((void *) (*(struct Unkov004_022f1ac4B **) &gTextCanvases)->mUnk_674[v1]);
    }
    DeletePointerStack((PointerStack *) gTextCanvases->mUnk_670);
    return ((struct Unkov004_022f1998_2 * (*) (...))
                FreeExpHeapBlockAndClearPointer)(((struct Unkov004_022f1ac4B **) &gTextCanvases));
}

static inline void CreateObjTextCanvas_inline2(struct Unkov004_02296dfc *a0, NNSG2dFont *a1) {
    a0->mUnk_18 = a0;
    a0->mUnk_1c = a1;
    a0->mUnk_20 = 1;
    a0->mUnk_24 = 1;
}

static inline u8 *CreateObjTextCanvas_inline(s32 a0, s32 a1) {
    u8 *v1 = (u8 *) (a0 == 1 ? HW_DB_OBJ_VRAM : HW_OBJ_VRAM);
    return v1 + (a1 << 7);
}

struct ObjTextCanvas *CreateObjTextCanvas(s32 a0, s32 a1, s32 a2, s32 a3, s32 *a4, s32 a5) {
    struct ObjTextCanvas *v1 = (struct ObjTextCanvas *) PopPointerStack(gTextCanvases->mUnk_670);
    s32 v2;

    v1->mAreaWidth = a1;
    v1->mAreaHeight = a2;
    v1->mCharRange = CreateObjCharRange(a0, a1 * a2, a3, &v2);
    v1->mCharName = v2;
    *a4 = NNSi_G2dCalcRequiredOBJ(a1, a2);
    NNS_G2dCharCanvasInitForOBJ1D((NNSG2dCharCanvas *) v1, (s32) CreateObjTextCanvas_inline(a0, v2), a1, a2, 4);
    v1->mUnk_14->mUnk_04(v1, 0);
    CreateObjTextCanvas_inline2((struct Unkov004_02296dfc *) v1, &gTextCanvases->mUnk_000[a5]);
    return v1;
}

void DeleteObjTextCanvas(struct ObjTextCanvas *a0) {
    DeleteObjCharRange((ObjCharRange *) a0->mCharRange);
    PushPointerStack((PointerStack *) gTextCanvases->mUnk_670, (void *) a0);
}

static inline u16 *InitBgTextCanvas_inline(s32 a0) {
    if (a0 == 1) {
        return (u16 *) G2S_GetBG0ScrPtr();
    }
    return (u16 *) G2_GetBG0ScrPtr();
}

struct Unkov004_02296dfc *InitBgTextCanvas(s32 a0, s32 a1) {
    u16 v1 = gBgTextCanvasSizes[a0][1];
    u16 v2 = gBgTextCanvasSizes[a0][0];
    struct Unkov004_02296dfc *v3 = (struct Unkov004_02296dfc *) gTextCanvases->mUnk_610 + a0;

    v3->mUnk_28 = AllocZeroedExpHeapBlock(v2 * v1 << 5, 0x20);
    if (a0 == 1) {
        reg_G2S_DB_BG0CNT &= ~0x40;
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc00;
    } else {
        reg_G2_BG0CNT &= ~0x40;
        reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0xc00;
    }
    NNS_G2dCharCanvasInitForBG(v3, (u8 *) v3->mUnk_28, v2, v1, 4);
    CreateObjTextCanvas_inline2(v3, &gTextCanvases->mUnk_000[a1]);
    NNS_G2dMapScrToCharText(InitBgTextCanvas_inline(a0), v2, v1, 0, 0, 0x20, gBgTextCanvasCharOffsets[a0], 0xf);
    ClearBgTextCanvas(v3, 0);
    v3->mUnk_2c = AddTask(1, AdvanceBgTextCanvasUpload, &gTextCanvases->mUnk_67c + a0, 0xc8);
    return v3;
}

void AdvanceBgTextCanvasUpload(TaskEntry *task, void *arg) {
    u8 *a1 = arg;
    struct Unkov004_02296d74Z *v1;

    if (*a1 == 0) {
        return;
    }
    v1 = gTextCanvases;
    if (a1 == &v1->mUnk_67c) {
        DC_FlushRange(v1->mUnk_638, 0x6000);
        GX_LoadBG0Char(gTextCanvases->mUnk_638, 0, 0x6000);
    } else {
        DC_FlushRange(v1->mUnk_668, 0x3000);
        GXS_LoadBG0Char(gTextCanvases->mUnk_668, 0x3000, 0x3000);
    }
    *a1 = 0;
}

void ReleaseBgTextCanvas(struct Unkov004_02296dfc *a0) {
    RemoveTaskEntryWrapper(1, a0->mUnk_2c);
    if (a0 == (struct Unkov004_02296dfc *) gTextCanvases->mUnk_610) {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    } else {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x3000);
    }
    FreeExpHeapBlockAndClearPointer(&a0->mUnk_28);
}

void ReleaseBgTextCanvasOfScreen(u32 a0) {
    ReleaseBgTextCanvas((struct Unkov004_02296dfc *) (a0 * 0x30 + ((*(s32 *) &gTextCanvases) + 0x610)));
}

typedef struct Unkov004_02296e84D {
    /* 00 */ s8 mUnk_00;
    /* 01 */ s8 mUnk_01;
} Unkov004_02296e84D;

void DrawCanvasText(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 *a5) {
    s32 v2 = *(s32 *) ((u8 *) a0 + 0x1c);
    Unkov004_02296e84D d = {0, 0};
    switch (*(u8 *) (*(s32 *) (*(s32 *) v2 + 8) + 7)) {
        case 0:
        case 7:
            d.mUnk_00 = 1;
            break;
        case 1:
        case 2:
            d.mUnk_01 = 1;
            break;
        case 3:
        case 4:
            d.mUnk_00 = -1;
            break;
        case 5:
        case 6:
            d.mUnk_01 = -1;
            break;
    }
    ((void (*)(s32, s32, s32, s32, s32, u8 *, Unkov004_02296e84D)) NNSi_G2dTextCanvasDrawText)((s32) a0 + 0x18, a1, a2,
                                                                                               a3, a4, a5, d);
}

void DrawCanvasChar(struct Unk0206bab4Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, s32 a5) {
    NNS_G2dCharCanvasDrawChar((NNSG2dCharCanvas *) a0, &gTextCanvases->mUnk_000[a5], a1, a2, a3, a4);
}

void DrawCharsCentered(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 *a5, s32 a6) {
    for (; *a5 != 0; a5++) {
        NNSG2dFont *v1 = &gTextCanvases->mUnk_000[a6];
        u32 v2 = NNS_G2dFontFindGlyphIndex(v1, *a5);
        NNSG2dCharWidths *v3;
        if (v2 == 0xffff) {
            v2 = v1->mPRes->mAlterCharIndex;
        }
        v3 = (NNSG2dCharWidths *) NNS_G2dFontGetCharWidthsFromIndex(v1, v2);
        DrawCanvasChar((struct Unk0206bab4Z *) a0, a1 + ((a4 - v3->mCharWidth) >> 1), a2, a3, *a5, a6);
        a1 += a4;
    }
}

void DrawCanvasTextRect(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, void *a7) {
    s32 v2 = *(s32 *) ((u8 *) a0 + 0x1c);
    Unkov004_02296e84D d = {0, 0};
    switch (*(u8 *) (*(s32 *) (*(s32 *) v2 + 8) + 7)) {
        case 0:
        case 7:
            d.mUnk_00 = 1;
            break;
        case 1:
        case 2:
            d.mUnk_01 = 1;
            break;
        case 3:
        case 4:
            d.mUnk_00 = -1;
            break;
        case 5:
        case 6:
            d.mUnk_01 = -1;
            break;
    }
    ((void (*)(s32, s32, s32, s32, s32, s32, s32, void *, Unkov004_02296e84D)) NNSi_G2dTextCanvasDrawTextRect)(
        (s32) a0 + 0x18, a1, a2, a3, a4, a5, a6, a7, d);
}

void ClearBgTextCanvas(struct Unkov004_02296dfc *a0, s32 a1) {
    a0->mUnk_14->mUnk_04(a0, a1);
}

void ArrangeObjTextCanvasRange(struct ObjTextCanvas *a0, s32 a1, s32 a2, OamRange *a3, s32 a4) {
    s32 *v1;

    v1 = (s32 *) GetOamRangeEntry((OamRange *) a3, 0);
    SetOamRangeEffect((OamRange *) a3, -1, 0, 0);
    SetOamRangeMode((OamRange *) a3, -1, 0, 0xf);
    SetOamRangePriority((OamRange *) a3, -1, a4);
    NNS_G2dArrangeOBJ1D((struct Unk02006c4c *) v1, a0->mAreaWidth, a0->mAreaHeight, a1, a2, 0, a0->mCharName, 2);
}

void RequestBgTextCanvasUpload(Unkov004_02296dfc *a0) {
    struct Unkov004_022f1ac4B *v1;

    v1 = (Unkov004_022f1ac4B *) (gTextCanvases);
    if (a0 == &v1->mUnk_610) {
        v1->mUnk_67c = 1;
    } else {
        v1->mUnk_67d = 1;
    }
}
