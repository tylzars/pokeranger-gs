#include "unk_plain_types.h"
#include "ov028/code_020d7418.h"
#include "g3_inlines.h"
#include "code_02079fa8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02010000.h"
#include "registers.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9310.h"

static inline void func_ov028_020d7418_inline(struct DemoLargeBmpMapObject *object, s16 left, s16 top) {
    if (object) {
        do {
            object->mDrawX = (s16) object->mX - left - 0x20;
            object->mDrawY = (s16) object->mY - top - 0xa0;
            object = object->mNext;
        } while (object);
    }
}

extern "C" void MTX_Identity44_(void *a0);

s32 CDemoLargeBmpMapLayerObjects::SetupDraw(s32 depth, struct Vec2 *position) {
    struct Camera *view = (struct Camera *) position;
    mDepth = depth + 1;
    Vec2 offset = view->mPos;
    offset.mX -= 0x80000;
    offset.mY -= 0x60000;
    mScreenX = offset.mX >> 12;
    mScreenY = offset.mY >> 12;
    G3_MtxMode(1);
    G3_PushMtx();
    G3_Identity();
    G3_Translate(0x80000, 0x60000, mDepth);
    if (view->mAngle) {
        G3_RotZ(view->mSin, view->mCos);
    }
    G3_Translate(-0x80000, -0x60000, 0);
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Color(0x7fff);
    offset.mX = view->mPos.mX - 0xa0000;
    offset.mY = view->mPos.mY - 0x100000;
    s16 x = offset.mX >> 12;
    s16 y = offset.mY >> 12;
    func_ov028_020d7418_inline(mFirstObject, x, y);
    return 1;
}

void CDemoLargeBmpMapLayerObjects::SubmitDraw(IDrawableListener *listener) {
    struct DemoLargeBmpMapObject *object;
    u8 projection[64];

    MTX_Identity44_(projection);
    G3_MtxMode(3);
    G3_Identity();
    G3_Translate(0, 0, 0);
    G3_MtxMode(1);
    reg_G3_POLYGON_ATTR = (mAlpha << 0x10) | ((mPolygonId << 0x18) | 0xc0);
    object = mFirstObject;
    switch ((s32) object) {
        case 0:
            break;
        default:
            while (object != NULL) {
                s32 x = object->mDrawX;
                s32 y = object->mDrawY;
                G3_TexPlttBase(mPlttAddress + (object->mPlttIndex << 5), mTexFormat);
                G3_TexImageParam((enum G3TexFormat) mTexFormat, G3_TEX_GEN_TEXCOORD, G3_TEX_SIZE_S_32, G3_TEX_SIZE_T_32,
                                 G3_TEX_REPEAT_NONE, G3_TEX_FLIP_NONE, G3_TEX_COLOR0_TRANSPARENT, object->mTexAddress);
                G3_Begin(1);
                G3_TexCoord(0, 0);
                G3_Vtx(x, y, 0);
                G3_TexCoord(0, 0x20000);
                G3_VtxXY(x, y + 0x20);
                G3_TexCoord(0x20000, 0x20000);
                G3_VtxXY(x + 0x20, y + 0x20);
                G3_TexCoord(0x20000, 0);
                G3_VtxXY(x + 0x20, y);
                G3_End();
                object = object->mNext;
            }
            break;
    }
    mFirstObject = NULL;
    G3_PopMtx(1);
    if (listener == NULL) {
        return;
    }
    listener->OnDrawDone();
}

void CDemoLargeBmpMapLayerPlane::SetTilePalette(s32 tileIndex, s32 plttAddress, s32 texFormat) {
    s32 *word;
    s32 isFourColor;

    word = (s32 *) mTilePaletteWords[0][tileIndex];
    if (!word) {
        return;
    }
    isFourColor = texFormat == 2;
    *word = plttAddress >> 4 - isFourColor;
}

s32 CDemoLargeBmpMap::GetEntrySize(s32 index) {
    struct AcfHeader *acf;

    if (mArchive == NULL) {
        return 0;
    }
    acf = NULL;
    SetAcfHeader(&acf, (struct AcfHeader *) mArchive);
    return GetAcfFileSize(&acf, index);
}

BOOL CDemoLargeBmpMap::ReadEntry(s32 index, void *dest) {
    s32 *data;
    s32 compression;
    s32 size;
    struct AcfHeader *acf;

    if (mArchive != NULL) {
        acf = NULL;
        SetAcfHeader(&acf, (struct AcfHeader *) mArchive);
        data = (s32 *) GetAcfFileData(&acf, index);
        compression = GetAcfFileCompression(&acf, index);
        size = GetAcfFileSize(&acf, index);
        if (compression != 0) {
            if ((*data & 0xf0) == COMPRESSION_TYPE_LZ) {
                func_02079fa8(data, (struct Unk0200bb78 **) dest);
            }
        } else {
            MIi_CpuCopyFast(data, dest, size);
        }
        DC_StoreRange(dest, size);
        return TRUE;
    }
    return FALSE;
}

void CDemoLargeBmpMap::SetSortKeys(s32 planeSortKey, s32 sortKey0, s32 sortKey1, s32 sortKey2, s32 sortKey3) {
    mPlane.mDrawSortKey = planeSortKey;
    mObjectLayers[0].mDrawSortKey = sortKey0;
    mObjectLayers[1].mDrawSortKey = sortKey1;
    mObjectLayers[2].mDrawSortKey = sortKey2;
    mObjectLayers[3].mDrawSortKey = sortKey3;
}

DemoScriptPlayer::DemoScriptPlayer() {}

DemoScriptPlayer::~DemoScriptPlayer() {
    Unload();
}

void DemoScriptPlayer::Load(s32 fileId) {
    CBinaryFileLoadManage *fileLoadManage;

    fileLoadManage = *&gBinaryFileLoadManage;
    fileLoadManage->Load(this, fileId, NULL, 0);
}

void DemoScriptPlayer::Unload() {
    mUnk_00.Unload();
}

void DemoScriptPlayer::Init() {
    mUnk_30.Init(mUnk_54, 0x100);
}

void DemoScriptPlayer::StartFunction(s8 *name) {
    mUnk_30.Reset();
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), name);
}

void DemoScriptPlayer::RunFunction(s8 *name) {
    mUnk_30.RunNamedFunction(mUnk_00.GetScriptBlock(), name, 0);
}

void DemoScriptPlayer::StartFunctionNoReset(s8 *name) {
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), name);
}

s32 DemoScriptPlayer::Update() {
    s32 isLoaded;
    s32 result;

    isLoaded = mUnk_00.mFileLoadState == 5;
    if (isLoaded == 0) {
        return 0;
    }
    result = mUnk_30.ExecInstructions(0xfffff);
    mUnk_254 = result;
    return result;
}
