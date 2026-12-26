#include "unk_plain_types.h"
#include "main/code_0204123c.h"
#include "main/code_020096fc.h"
#include "main/code_0200fbcc.h"
#include "main/code_0203e6e4.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "mi_dma_itcm.h"
#include "code_02074bb4.h"
#include "code_02074c1c.h"
#include "g3_inlines.h"

CCaptureBG data_020b7b38;

extern "C" void func_02074c58(void *a0, s32 a1, s32 a2, s32 a3);

typedef s32 (*FN)(...);

s32 CCaptureBG::func_020419e8(s32 a1, s32 a2) {
    CBinaryFileLoadManage *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    func_02041adc();
    v2 = data_020aa2d4;
    data_020aa2d4->func_v0(&mUnk_0c, a1, 0, 0);
    v2->func_v0(&mUnk_28, a2, 0, 0);
    v3 = 0;
    mUnk_44 = v3;
    mUnk_48 = v3;
    mUnk_132 = 0x7fff;
    mUnk_12e = v3;
    v4 = mUnk_0c.mUnk_14;
    if (v4 == 5) {
        v3 = 1;
    }
    if (v3 == 0) {
        return v4;
    }
    v5 = mUnk_28.mUnk_14 == 5;
    if (v5 == 0) {
        return v5;
    }
    mUnk_44 =
        (s32) func_0200bff4(&data_020ab014, (struct Unk0200bbbcY *) (struct Unk0200bbbcY *) mUnk_0c.mUnk_18, 0, 1);
    mUnk_48 = func_0200c9e4((struct Unk020ab234 *) &data_020ab234, (s32) mUnk_28.mUnk_18, 1);
    func_02041b64();
    mUnk_12e = 3;
    return 3;
}

void CCaptureBG::func_02041adc() {
    s32 v1;
    s32 v2;

    v1 = mUnk_44;
    if (v1 != 0) {
        data_020ab014.func_0200c37c(v1);
        mUnk_0c.func_02002150();
        mUnk_44 = 0;
    }
    v2 = mUnk_48;
    if (v2 != 0) {
        data_020ab234.func_0200cbb0(v2);
        mUnk_28.func_02002150();
        mUnk_48 = 0;
    }
    mUnk_04 = -1;
    mUnk_12e = 0;
    mUnk_12c = 0;
    mUnk_12f = 0x1f;
    mUnk_130 = 0;
    mUnk_4c = 0;
    mUnk_50 = 0;
}

void CCaptureBG::func_02041b64() {
    struct UnkS32x2 *v1;
    struct Unk02041b64Z *v2;
    struct Unk0207638cB b20;

    InitCommandList(&b20, mUnk_54, 0x50);
    func_02074c58(&b20, 0x1000000, 0x1000000, 0x1000);
    func_02074bd4(&b20, 3);
    func_02074c1c(&b20);
    func_02074bd4(&b20, 1);
    AddCommandListPolygonAttr(&b20, 0, 0, 3, mUnk_130, mUnk_12f, 0);
    mUnk_124 = FinishCommandList(&b20);
    DC_StoreRange(mUnk_54, mUnk_124);
    InitCommandList(&b20, mUnk_a4, 0x80);
    v1 = (struct UnkS32x2 *) mUnk_48;
    AddCommandListTexPalette(&b20, (u16) v1->mUnk_04 << 3, v1->mUnk_00);
    v2 = (struct Unk02041b64Z *) mUnk_44;
    AddCommandListTexImage(&b20, v2->mUnk_04, 0, v2->mUnk_20, v2->mUnk_24, 3, 0, 0, (u16) v2->mUnk_0c << 3);
    AddCommandListBegin(&b20, 1);
    AddCommandListColor(&b20, mUnk_132);
    AddCommandListTexCoord(&b20, 0, 0);
    AddCommandListVertex(&b20, 0, 0, mUnk_12c);
    AddCommandListTexCoord(&b20, 0, 0xc8000);
    AddCommandListVertexXy(&b20, 0, 0xc8);
    AddCommandListTexCoord(&b20, 0x100000, 0xc8000);
    AddCommandListVertexXy(&b20, 0x100, 0xc8);
    AddCommandListTexCoord(&b20, 0x100000, 0);
    AddCommandListVertexXy(&b20, 0x100, 0);
    AddCommandListEnd(&b20);
    mUnk_128 = FinishCommandList(&b20);
    DC_StoreRange(mUnk_a4, mUnk_128);
}

void CCaptureBG::func_02041d28() {
    s32 v1;
    BOOL v2;
    BOOL v3;

    v1 = mUnk_12e;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = mUnk_0c.mUnk_14 == 5;
            if (!v2) {
                return;
            }
            v3 = mUnk_28.mUnk_14 == 5;
            if (!v3) {
                return;
            }
            mUnk_44 = (s32) func_0200bff4(&data_020ab014, (struct Unk0200bbbcY *) mUnk_0c.mUnk_18, 0, 1);
            mUnk_48 = func_0200c9e4(&data_020ab234, (s32) mUnk_28.mUnk_18, 1);
            mUnk_12e = 2;
            return;
        case 2:
            ((CCaptureBG *) this)->func_02041b64();
            mUnk_12e = 3;
            return;
        case 3:
            func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) this);
            return;
    }
}

s32 CCaptureBG::func_v2(s32 a1, struct UnkS32x2 *a2) {
    s32 v1;

    reg_G3_VIEWPORT = 0xbfff0000;
    G3_MtxMode(1);
    G3_Identity();
    v1 = mUnk_50;
    G3_Translate(mUnk_4c, v1 - 0x4000, a1);
    return 1;
}

void CCaptureBG::func_v3(IDrawableListener *a1) {
    G3_PushMtx();
    MI_SendGXCommand(3, mUnk_54, mUnk_124);
    MI_SendGXCommand(3, mUnk_a4, mUnk_128);
    G3_PopMtx(1);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CCaptureBG::func_02041e98(s32 a1) {
    ((CCaptureBG *) this)->func_020419e8((a1 << 1) + 0x1a00, (a1 << 1) + 0x1a01);
}

void CCaptureBG::func_02041eb4(s32 a1, s32 a2) {
    mUnk_4c = a1;
    mUnk_50 = a2;
}
