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
    ResetMapLocation();
}

CPlayerMapLocation::~CPlayerMapLocation() {
    NopPlayerMapLocation();
}

void CPlayerMapLocation::ResetMapLocation() {
    mAreaCount = 0;
    mLockedExitArea = 0;
    mUnk_522 = 0;
    mPlayerMask = 0;
    mVisible = FALSE;
    mOffsetX = 0;
    mOffsetY = 0;
}

void NopPlayerMapLocation(void) {}

void CPlayerMapLocation::NopUpdate(s32 frames) {}

void CPlayerMapLocation::Draw() {
    if (mVisible == 0) {
        mPlayerMask = 0;
        return;
    }
    BuildMapCommandList();
    gRenderer.AddDrawable(this);
}

s32 CPlayerMapLocation::SetupDraw(s32 depth, struct Vec2 *position) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, depth + 1);
    return mAreaCount;
}

void CPlayerMapLocation::BuildMapCommandList() {
    s32 areaCount;
    struct CommandListWriter *writerPointer;
    struct CommandListWriter writer;

    InitCommandList(&writer, mCommandList, 0x500);
    AddCommandListTexImage(&writer, 0, 1, 0, 0, 0, 0, 0, 0);
    AddFrame(&writer);
    s32 i = 0;
    areaCount = mAreaCount;
    if (areaCount > 0) {
        writerPointer = &writer;
        do {
            AddAreaBox(writerPointer, i);
            i++;
        } while (i < mAreaCount);
    }
    for (s32 player = 0; player < 4; player++) {
        if ((mPlayerMask & (1 << player)) != 0) {
            AddPlayerMarker(&writer, player);
        }
    }
    mPlayerMask = 0;
    AddCommandListMtxPop(&writer, 0);
    mCommandListSize = FinishCommandList(&writer);
    DC_StoreRange(mCommandList, mCommandListSize);
}

void CPlayerMapLocation::SubmitDraw(IDrawableListener *listener) {
    MI_SendGXCommand(3, mCommandList, mCommandListSize);
    if (listener != NULL) {
        listener->OnDrawDone();
    }
}

void CPlayerMapLocation::AddFrame(struct CommandListWriter *writer) {
    s16 x __attribute__((aligned(4)));
    s16 y;
    s32 left;
    s32 bottom;

    x = GetLeftX() + (mOffsetX >> 0xc);
    y = (mOffsetY >> 0xc) + 0xb;
    AddCommandListPolygonAttr(writer, 0, 0, 3, 0x27, 0x12, 0);
    AddCommandListColor(writer, 0x421);
    left = x - 1;
    AddCommandListRect(writer, left, y, 1, 7);
    AddCommandListRect(writer, left, (y - 1), ((mAreaCount - 1) * 0xa + 1), 1);
    bottom = y + 7;
    AddCommandListRect(writer, left, bottom, ((mAreaCount - 1) * 0xa + 1), 1);
    AddCommandListRect(writer, ((mAreaCount - 1) * 0xa + x), (y - 2), 0xa, 2);
    AddCommandListRect(writer, ((mAreaCount - 1) * 0xa + x), bottom, 0xa, 2);
}

void CPlayerMapLocation::AddAreaBox(struct CommandListWriter *writer, s32 area) {
    s32 lockedArea;
    s16 x;
    s16 y;
    // Unused here: the read-only data holds this table twice, and only the second copy is read.
    u16 colors[4] = {0x7fe0, 0x1f, 0x3a3, 0xbbf};

    x = area * 0xa + (GetLeftX() + (mOffsetX >> 0xc));
    y = (mOffsetY >> 0xc) + 0xb;
    lockedArea = mLockedExitArea;
    if (area == lockedArea || area == mAreaCount - 1) {
        AddCommandListPolygonAttr(writer, 0, 0, 3, 0x26, 0x12, 0);
        AddCommandListColor(writer, 0x80c);
    } else {
        AddCommandListPolygonAttr(writer, 0, 0, 3, 0x26, 0x12, 0);
        AddCommandListColor(writer, 0x2108);
    }
    AddCommandListRect(writer, x, y, 9, 7);
    AddCommandListPolygonAttr(writer, 0, 0, 3, 0x27, 0x12, 0);
    AddCommandListColor(writer, 0x421);
    AddCommandListRect(writer, (x + 9), y, 1, 7);
}

static inline void AddPlayerMarker_inline(struct CommandListWriter *a0, s32 x, s32 y, s32 h) {
    AddCommandListRect(a0, x - 1, y - h, 0xb, h);
    AddCommandListRect(a0, x - 1, y + 7, 0xb, h);
}

struct MarkerOffset {
    MarkerOffset(s32 a0, s32 a1) : x(a0), y(a1) {}

    /* 0 */ s32 x;
    /* 4 */ s32 y;
};

void CPlayerMapLocation::AddPlayerMarker(struct CommandListWriter *writer, s32 player) {
    u8 *areas = mPlayerAreas;
    s16 x = areas[player] * 0xa + (GetLeftX() + (mOffsetX >> 0xc));
    s16 y = (mOffsetY >> 0xc) + 0xb;
    u16 colors[4] = {0x7fe0, 0x1f, 0x3a3, 0xbbf};
    MarkerOffset pos[4] = {MarkerOffset(1, 1), MarkerOffset(5, 1), MarkerOffset(1, 4), MarkerOffset(5, 4)};

    AddCommandListPolygonAttr(writer, 0, 0, 3, 0x27, 0x1f, 0);
    AddCommandListColor(writer, colors[player]);
    AddCommandListRect(writer, pos[player].x + x, pos[player].y + y, 3, 2);
    if (player != mOwnAid) {
        return;
    }
    AddCommandListColor(writer, 0x77bd);
    AddCommandListRect(writer, x - 1, y, 1, 7);
    AddCommandListRect(writer, x + 9, y, 1, 7);
    if (mAreaCount - 1 == areas[player]) {
        AddPlayerMarker_inline(writer, x, y, 2);
    } else {
        AddPlayerMarker_inline(writer, x, y, 1);
    }
}

s32 CPlayerMapLocation::GetLeftX() {
    s32 width;

    width = mAreaCount * 0xa;
    return 0x80 - width / 2;
}
