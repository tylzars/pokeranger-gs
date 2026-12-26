#include "ov003/code_020f3408.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020f8eac.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "main/code_0205f000.h"
#include "ov003/code_02107b10.h"
#include "main/code_02006cf8.h"
#include "main/code_020218b4.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_0206149c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"

CCaptureWinState data_ov003_02122518;

CCaptureWinState::CCaptureWinState() {}

void CCaptureWinState::Init(CCaptureContext *param_1) {
    CCaptureWinState *a0 = (CCaptureWinState *) this;
    CCaptureContext *a1 = (CCaptureContext *) param_1;
    if (!func_ov003_020d40cc(a1)) {
        data_020b617c.func_02021e1c();
        data_020b617c.func_02021d6c(0x137);
    }
    data_020b617c.func_020219b4(0x57);
    data_020b617c.func_02021b1c(0x56, 0);
    a1->func_v4();
    data_ov003_0211e22c->func_ov003_020f3e28();
    a1->mUnk_2b = 4;
    func_ov003_020e4a34((data_ov003_0211e230));
    a0->mUnk_08 = 0;
}

void CCaptureWinState::func_v1(CCaptureContext *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fac58(a1, a2, data_ov003_0211e234, b4);
}

struct Unkov003_020fac58 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_020fac58(Unkov003_020fac58 *a0, CCaptureContext *a1) {
    s32 v1;
    UnkStruct_020d5304 *v2;

    if (a1->mUnk_4f == 0) {
        a0->mUnk_08++;
        if (a0->mUnk_08 == 0x96 && func_ov003_020d1634()) {
            ((CCaptureContext *) a1)->func_ov003_020d3d80(9);
        }
    } else {
        a0->mUnk_08++;
        if (a0->mUnk_08 == 0x96 && func_ov003_020d1634()) {
            ((CCaptureContext *) a1)->func_ov003_020d3d80(5);
        }
        if (a0->mUnk_08 == 0xa && (v2 = a1->mUnk_b0) != 0 && (data_020b797c.mUnk_142 & 1) == 0) {
            v2->func_ov003_020d5860(data_ov003_0211e22c->mUnk_1c);
        }
        if (a0->mUnk_08 == 0x78) {
            data_020b617c.func_020219b4(0x57);
        }
    }
    return 0;
}

void CCaptureWinState::func_v3() {}

void CCaptureWinState::func_v4(Unkov003_020f953cY *a1) {}

struct Unkov003_020fada0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020fafd8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unk020b7b38_3 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c mUnk_28;
    /* 07c */ u8 pad_7c[0x28];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unkov003_020d37d0 {
    /* 000 */ class CCaptureContext *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ class CCaptureUpper *mUnk_08;
    /* 00c */ u8 pad_0c[0xa0];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x1f];
    /* 0cc */ struct Unk020b7b38_3 mUnk_cc;
    /* 200 */ s32 mUnk_200;
};

struct Unk020aa2d4_7;


