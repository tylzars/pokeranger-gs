#include "unk_plain_types.h"
#include "main/code_0205787c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020596a0.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0204fea8.h"
#include "main/code_02058300.h"
#include "main/code_0200e724.h"
#include "main/code_02058ddc.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "unk_virtuals.h"
#include "main/code_020594f0.h"
#include "main/code_02062d28.h"
#include "main/code_02057ec8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "types.h"
#include "fx_mtx44.h"
#include "main/code_0201071c.h"
#include "main/code_0205167c.h"
#include "main/code_02012214.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "code_0207638c.h"
#include "main/code_0205b768.h"
#include "code_02074bf8.h"
#include "g3_inlines.h"
#include "ov002/code_0210b420.h"
#include "code_02074a94.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205dd9c.h"
#include "mi_dma_itcm.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c43c.h"
#include "code_0208cf44.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "code_0208cf78.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "code_0208086c.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020620e8.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CPlayerMapLocation::CPlayerMapLocation() {
    func_0205b5f8();
}

CPlayerMapLocation::~CPlayerMapLocation() {
    func_0205b61c();
}

void CPlayerMapLocation::func_0205b5f8() {
    mUnk_51c = 0;
    mUnk_521 = 0;
    mUnk_522 = 0;
    mUnk_51f = 0;
    mUnk_520 = 0;
    mUnk_510 = 0;
    mUnk_514 = 0;
}

void func_0205b61c(void) {}

void func_0205b620(struct Unkov002_0210d3ecD *a0, s32 a1) {}

void func_0205b624(struct Unk0205b624 *a0) {
    if (a0->mUnk_520 == 0) {
        a0->mUnk_51f = 0;
        return;
    }
    func_0205b680(a0);
    data_020ab4a0.func_0200ce9c((CDrawable *) a0);
}

s32 CPlayerMapLocation::func_v2(s32 a1, struct UnkS32x2 *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return mUnk_51c;
}

void func_0205b680(struct Unk0205b624 *a0) {
    s32 v2;
    struct CommandListWriter *v3;
    struct CommandListWriter sp14;

    InitCommandList(&sp14, (void *) a0->mUnk_0c, 0x500);
    AddCommandListTexImage(&sp14, 0, 1, 0, 0, 0, 0, 0, 0);
    func_0205b79c(a0, &sp14);
    s32 v1 = 0;
    v2 = a0->mUnk_51c;
    if (v2 > 0) {
        v3 = &sp14;
        do {
            func_0205b924(a0, v3, v1);
            v1++;
        } while (v1 < a0->mUnk_51c);
    }
    for (s32 v4 = 0; v4 < 4; v4++) {
        if ((a0->mUnk_51f & (1 << v4)) != 0) {
            func_0205ba6c(a0, &sp14, v4);
        }
    }
    a0->mUnk_51f = 0;
    func_02074bf8(&sp14, 0);
    a0->mUnk_50c = FinishCommandList(&sp14);
    DC_StoreRange(a0->mUnk_0c, a0->mUnk_50c);
}

void CPlayerMapLocation::func_v3(IDrawableListener *a1) {
    MI_SendGXCommand(3, mUnk_0c, mUnk_50c);
    if (a1 != 0) {
        a1->func_v0();
    }
}

void func_0205b79c(struct Unk0205b624 *a0, struct CommandListWriter *a1) {
    s16 x __attribute__((aligned(4)));
    s16 y;
    s32 x2;
    s32 y2;

    x = func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc);
    y = (a0->mUnk_514 >> 0xc) + 0xb;
    AddCommandListPolygonAttr(a1, 0, 0, 3, 0x27, 0x12, 0);
    AddCommandListColor(a1, 0x421);
    x2 = x - 1;
    func_0205b4f0(a1, x2, y, 1, 7);
    func_0205b4f0(a1, x2, (y - 1), ((a0->mUnk_51c - 1) * 0xa + 1), 1);
    y2 = y + 7;
    func_0205b4f0(a1, x2, y2, ((a0->mUnk_51c - 1) * 0xa + 1), 1);
    func_0205b4f0(a1, ((a0->mUnk_51c - 1) * 0xa + x), (y - 2), 0xa, 2);
    func_0205b4f0(a1, ((a0->mUnk_51c - 1) * 0xa + x), y2, 0xa, 2);
}

void func_0205b924(struct Unk0205b624 *a0, struct CommandListWriter *a1, s32 a2) {
    s32 v2;
    s16 v3;
    s16 v1;
    // Unused here: the read-only data holds this table twice, and only the second copy is read.
    u16 colors[4] = {0x7fe0, 0x1f, 0x3a3, 0xbbf};

    v3 = a2 * 0xa + (func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc));
    v1 = (a0->mUnk_514 >> 0xc) + 0xb;
    v2 = a0->mUnk_521;
    if (a2 == v2 || a2 == a0->mUnk_51c - 1) {
        AddCommandListPolygonAttr(a1, 0, 0, 3, 0x26, 0x12, 0);
        AddCommandListColor(a1, 0x80c);
    } else {
        AddCommandListPolygonAttr(a1, 0, 0, 3, 0x26, 0x12, 0);
        AddCommandListColor(a1, 0x2108);
    }
    func_0205b4f0(a1, v3, v1, 9, 7);
    AddCommandListPolygonAttr(a1, 0, 0, 3, 0x27, 0x12, 0);
    AddCommandListColor(a1, 0x421);
    func_0205b4f0(a1, (v3 + 9), v1, 1, 7);
}

static inline void func_0205ba6c_inline(struct CommandListWriter *a0, s32 x, s32 y, s32 h) {
    func_0205b4f0(a0, x - 1, y - h, 0xb, h);
    func_0205b4f0(a0, x - 1, y + 7, 0xb, h);
}

struct Unk0205ba6cPoint {
    Unk0205ba6cPoint(s32 a0, s32 a1) : x(a0), y(a1) {}

    /* 0 */ s32 x;
    /* 4 */ s32 y;
};

void func_0205ba6c(struct Unk0205b624 *a0, struct CommandListWriter *a1, s32 a2) {
    u8 *v1 = &a0->mUnk_518;
    s16 x = v1[a2] * 0xa + (func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc));
    s16 y = (a0->mUnk_514 >> 0xc) + 0xb;
    u16 colors[4] = {0x7fe0, 0x1f, 0x3a3, 0xbbf};
    Unk0205ba6cPoint pos[4] = {Unk0205ba6cPoint(1, 1), Unk0205ba6cPoint(5, 1), Unk0205ba6cPoint(1, 4),
                               Unk0205ba6cPoint(5, 4)};

    AddCommandListPolygonAttr(a1, 0, 0, 3, 0x27, 0x1f, 0);
    AddCommandListColor(a1, colors[a2]);
    func_0205b4f0(a1, pos[a2].x + x, pos[a2].y + y, 3, 2);
    if (a2 != a0->mUnk_51d) {
        return;
    }
    AddCommandListColor(a1, 0x77bd);
    func_0205b4f0(a1, x - 1, y, 1, 7);
    func_0205b4f0(a1, x + 9, y, 1, 7);
    if (a0->mUnk_51c - 1 == v1[a2]) {
        func_0205ba6c_inline(a1, x, y, 2);
    } else {
        func_0205ba6c_inline(a1, x, y, 1);
    }
}

s32 func_0205bcb8(struct Unk0205b624 *a0) {
    s32 v1;

    v1 = a0->mUnk_51c * 0xa;
    return 0x80 - v1 / 2;
}
