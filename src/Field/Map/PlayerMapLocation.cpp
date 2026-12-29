#include "Scene/SceneIdMethods.h"
#include "command_list_polygon_commands.h"
#include "command_list_vertex_commands.h"
#include "command_list_matrix_pop.h"
#include "g3_inlines.h"
#include "mi_dma_itcm.h"
#include "cache_flush_and_invalidate.h"
#include "texture_palette_and_clear_image.h"

CPlayerMapLocation::CPlayerMapLocation() {
    ResetMapLocation();
}

CPlayerMapLocation::~CPlayerMapLocation() {
    NopPlayerMapLocation();
}

void CPlayerMapLocation::ResetMapLocation() {
    mAreaCount = 0;
    mLockedExitArea = 0;
    mUnused522 = 0;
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
    s16 x;
    s16 y;
    s32 left;
    s32 bottom;

    x = GetLeftX() + (mOffsetX >> 0xc);
    y = (mOffsetY >> 0xc) + 0xb;
    AddCommandListPolygonAttr(writer, GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0x27, 0x12, 0);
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
        AddCommandListPolygonAttr(writer, GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0x26, 0x12, 0);
        AddCommandListColor(writer, 0x80c);
    } else {
        AddCommandListPolygonAttr(writer, GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0x26, 0x12, 0);
        AddCommandListColor(writer, 0x2108);
    }
    AddCommandListRect(writer, x, y, 9, 7);
    AddCommandListPolygonAttr(writer, GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0x27, 0x12, 0);
    AddCommandListColor(writer, 0x421);
    AddCommandListRect(writer, (x + 9), y, 1, 7);
}

static inline void AddMarkerBars(struct CommandListWriter *list, s32 x, s32 y, s32 height) {
    AddCommandListRect(list, x - 1, y - height, 0xb, height);
    AddCommandListRect(list, x - 1, y + 7, 0xb, height);
}

struct MarkerOffset {
    MarkerOffset(s32 offsetX, s32 offsetY) : x(offsetX), y(offsetY) {}

    /* 0 */ s32 x;
    /* 4 */ s32 y;
};

void CPlayerMapLocation::AddPlayerMarker(struct CommandListWriter *writer, s32 player) {
    u8 *areas = mPlayerAreas;
    s16 x = areas[player] * 0xa + (GetLeftX() + (mOffsetX >> 0xc));
    s16 y = (mOffsetY >> 0xc) + 0xb;
    u16 colors[4] = {0x7fe0, 0x1f, 0x3a3, 0xbbf};
    MarkerOffset pos[4] = {MarkerOffset(1, 1), MarkerOffset(5, 1), MarkerOffset(1, 4), MarkerOffset(5, 4)};

    AddCommandListPolygonAttr(writer, GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0x27, 0x1f, 0);
    AddCommandListColor(writer, colors[player]);
    AddCommandListRect(writer, pos[player].x + x, pos[player].y + y, 3, 2);
    if (player != mOwnAid) {
        return;
    }
    AddCommandListColor(writer, 0x77bd);
    AddCommandListRect(writer, x - 1, y, 1, 7);
    AddCommandListRect(writer, x + 9, y, 1, 7);
    if (mAreaCount - 1 == areas[player]) {
        AddMarkerBars(writer, x, y, 2);
    } else {
        AddMarkerBars(writer, x, y, 1);
    }
}

s32 CPlayerMapLocation::GetLeftX() {
    s32 width;

    width = mAreaCount * 0xa;
    return 0x80 - width / 2;
}
