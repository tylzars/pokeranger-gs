#include "unk_plain_types.h"
#include "ov025/code_020d0d88.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200e724.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "ov003/code_020d9970.h"
#include "code_020793dc.h"
#include "main/code_02004774.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "main/code_02012214.h"
#include "ov023/code_020d59f4.h"

class ScriptRunner;

// The largest screen for each size setting: width, height and the setting.
const WaterBackgroundScreenSize data_ov025_020d2634[4] = {
    {0x100, 0x100, 0}, {0x100, 0x200, 2}, {0x200, 0x100, 1}, {0x200, 0x200, 3}};
const WaterBackgroundScreenSize data_ov025_020d264c[4] = {
    {0x80, 0x80, 0}, {0x100, 0x100, 1}, {0x200, 0x200, 2}, {0x400, 0x400, 3}};

class ScriptRunner;

Unkov025_020d1fc8::Unkov025_020d1fc8() {
    func_ov025_020d1ff0();
}

Unkov025_020d1fc8::~Unkov025_020d1fc8() {
    func_ov025_020d2028();
}

void Unkov025_020d1fc8::func_ov025_020d1ff0() {
    MI_CpuFill8(this, 0, 0xb0);
    mUnk_b0 = 1;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void Unkov025_020d1fc8::func_ov025_020d2028() {
    MI_StopDma(2);
    func_ov025_020d205c();
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void Unkov025_020d1fc8::func_ov025_020d205c() {}

void Unkov025_020d1fc8::func_ov025_020d2060() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    struct BgLayerScroll *layer = &mLayers[1];
    v2 = 1;
    for (; v2 < 4; v2++) {
        if (layer->mIsScrolling == TRUE) {
            if (layer->mBlendFrameCount != 0) {
                v3 = layer->mBlendFrame + 1;
                layer->mBlendFrame = v3;
                v4 = layer->mBlendFrameCount;
                if (v3 >= v4) {
                    layer->mBlendFrameCount = 0;
                    layer->mSpeedX = layer->mEndSpeedX;
                    layer->mSpeedY = layer->mEndSpeedY;
                } else {
                    layer->mSpeedX = layer->mStartSpeedX * (v4 - v3) + layer->mEndSpeedX * v3;
                    v6 = layer->mBlendFrameCount;
                    v7 = layer->mSpeedX < 0 ? -(-layer->mSpeedX / v6) : layer->mSpeedX / v6;
                    layer->mSpeedX = v7;
                    v8 = layer->mBlendFrame;
                    layer->mSpeedY = (layer->mBlendFrameCount - v8) * layer->mStartSpeedY + layer->mEndSpeedY * v8;
                    if (layer->mSpeedY < 0) {
                        layer->mSpeedY = -(-layer->mSpeedY / layer->mBlendFrameCount);
                    } else {
                        layer->mSpeedY = layer->mSpeedY / layer->mBlendFrameCount;
                    }
                }
            }
            layer->mX = layer->mX + layer->mSpeedX;
            layer->mY = layer->mY + layer->mSpeedY;
        }
        layer++;
    }
}

void Unkov025_020d1fc8::func_ov025_020d2168() {
    s32 v1;

    v1 = 0;
    if (data_ov025_020d2b10.mUnk_3dc != 0) {
        v1 += 0xc0;
    }
    reg_G2_BG1OFS = (0x1ff & (mLayers[1].mX >> 0xc)) | (0x1ff0000 & (v1 + (mLayers[1].mY >> 0xc) << 0x10));
    reg_G2_BG2OFS = (0x1ff & (mLayers[2].mX >> 0xc)) | (0x1ff0000 & (v1 + (mLayers[2].mY >> 0xc) << 0x10));
    reg_G2_BG3OFS = (0x1ff & (mLayers[3].mX >> 0xc)) | (0x1ff0000 & (v1 + (mLayers[3].mY >> 0xc) << 0x10));
}

void Unkov025_020d1fc8::func_ov025_020d21f8(s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    struct ScreenMapData *v2;
    s32 v3;
    s32 t5;

    struct BgFiles b0;
    v1 = a2;
    b0.LoadFile(&b0.mCharFile, v1, 0);
    b0.LoadFile(&b0.mPaletteFile, v1 + 1, 0);
    b0.LoadFile(&b0.mScreenFile, v1 + 2, 0);
    DC_StoreAll();
    v2 = b0.mScreenFile.mScreenData;
    v1 = !v2->mColorMode ? 0 : 1;
    v3 = func_ov025_020d24b4(data_ov025_020d2634, v2->mUnk_00, v2->mUnk_02);
    switch (a1) {
        case 1:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x200 | (mUnk_b0 << 2) | 0x2000;
            break;
        case 2:
            reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x400 | (mUnk_b0 << 2);
            break;
        case 3:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x600 | (mUnk_b0 << 2);
            break;
        case 0x13:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) |
                            (func_ov025_020d24b4(data_ov025_020d264c, v2->mUnk_00, v2->mUnk_02) << 0xe) | 0x600 |
                            (mUnk_b0 << 2);
            break;
    }
    mUnk_b0 = mUnk_b0 + (b0.mCharFile.GetDataSize() + 0x3fff >> 0xe);
    a1 &= 3;
    b0.mBg = a1 | (a3 << 2);
    b0.UploadChars(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    if (v1 == 1 && GetBgExtPlttVramBanks() != 0) {
        UploadBgFilesExtPalette((struct BgFilesView *) &b0, 0, 0);
    } else {
        b0.UploadPalette(0, 0, 0);
    }
    b0.UnloadCharFile();
    b0.UnloadScreenFile();
    b0.UnloadPaletteFile();
    t5 = GX_GetVisiblePlane() | (1 << a1);
    GX_SetVisiblePlane(t5);
}

void Unkov025_020d1fc8::func_ov025_020d2454(s32 a1, s32 a2, s32 a3) {
    struct BgLayerScroll *layer;

    layer = &mLayers[a1];
    layer->mSpeedX = a2;
    layer->mSpeedY = a3;
    layer->mIsScrolling = TRUE;
}

void Unkov025_020d1fc8::func_ov025_020d2470(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct BgLayerScroll *layer;

    layer = &mLayers[a1];
    layer->mBlendFrame = 0;
    layer->mBlendFrameCount = a4;
    if (a4 == 0) {
        layer->mSpeedX = a2;
        layer->mSpeedY = a3;
        return;
    }
    layer->mStartSpeedX = layer->mSpeedX;
    layer->mStartSpeedY = layer->mSpeedY;
    layer->mEndSpeedX = a2;
    layer->mEndSpeedY = a3;
}

s32 Unkov025_020d1fc8::func_ov025_020d24b4(const WaterBackgroundScreenSize *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = a1[v2].mWidth;
        if (a2 <= v3) {
            v4 = a1[v2].mHeight;
            if (a3 <= v4) {
                return a1[v2].mScreenSize;
            }
        }
    }
    return a1[3].mScreenSize;
}

Unkov025_020d25f8::Unkov025_020d25f8() {}

Unkov025_020d25f8::~Unkov025_020d25f8() {
    func_ov025_020d2570();
}

void func_ov025_020d253c(void *a0, s32 a1) {
    CBinaryFileLoadManage *v1;

    v1 = *&gBinaryFileLoadManage;
    v1->Load(a0, a1, 0, 0);
}

void Unkov025_020d25f8::func_ov025_020d2570() {
    mUnk_00.Unload();
}

void Unkov025_020d25f8::func_ov025_020d257c() {
    mUnk_30.Init(mUnk_54, 0x80);
    mUnk_30.RunNamedFunction(mUnk_00.GetScriptBlock(), "init", 0);
    func_ov025_020d25c8((s8 *) "main");
}

void Unkov025_020d25f8::func_ov025_020d25c8(s8 *a1) {
    mUnk_30.Reset();
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), a1);
}

s32 Unkov025_020d25f8::func_ov025_020d25f8() {
    s32 v1;
    s32 v2;

    v1 = mUnk_00.mFileLoadState == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = mUnk_30.ExecInstructions(0xfffff);
    mUnk_254 = v2;
    return v2;
}
