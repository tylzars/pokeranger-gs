#include "ov003/code_020d55cc.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205aab0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"

struct Unkov003_020d5610 {
    /* 000 */ struct Unkov003_020d5610B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ u8 mUnk_1d4[0x128];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x4];
    /* 304 */ s32 mUnk_304;
    /* 308 */ u8 pad_308[0x35];
    /* 33d */ u8 mUnk_33d;
    /* 33e */ u8 pad_33e[0x6a];
    /* 3a8 */ Unk0205b3b4 mUnk_3a8;
};

struct Unkov003_020d5610B;

struct Unkov003_020d56f4Z;

struct Unkov003_020d56f4X {
    /* 000 */ struct Unkov003_020d56f4Z *mUnk_00;
    /* 004 */ s32 pad_04[59];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[54];
    /* 1d4 */ CActor mUnk_1d4;
    /* 3a8 */ u8 mUnk_3a8[0x5d6];
    /* 97e */ u8 mUnk_97e;
    /* 97f */ u8 mUnk_97f;
    /* 980 */ u8 mUnk_980;
};

struct Unkov003_020d5830_2 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ CActor mUnk_1d4;
    /* 3a8 */ u8 mUnk_3a8[0x4];
};

struct Unkov003_020d5860 {
    /* 000 */ struct Unkov003_020d5860B *mUnk_00;
    /* 004 */ u8 pad_04[0xec];
    /* 0f0 */ u8 mUnk_f0[0xe4];
    /* 1d4 */ CActor mUnk_1d4;
    /* 3a8 */ u8 mUnk_3a8[0x5d4];
    /* 97c */ u16 mUnk_97c;
    /* 97e */ u8 mUnk_97e;
    /* 97f */ u8 mUnk_97f;
    /* 980 */ u8 mUnk_980;
};

extern u8 data_ov003_0211ac8c[];

struct Unkov003_0211e524 {
    /* 00 */ struct Unkov003_020d1d38C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
};

CCaptureUpperNormalScreen::CCaptureUpperNormalScreen() {}

CCaptureUpperNormalScreen::~CCaptureUpperNormalScreen() {}

void CCaptureUpperNormalScreen::func_v2() {}

void CCaptureUpperNormalScreen::func_v3() {
    u8 b28[32];
    struct Unk02009e6c b0;

    func_02009e34((Unk02009e34 *) b28);
    GXS_SetGraphicsMode(1);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    func_02009e64((Unk02009e34 *) b28, 5);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 6;
    b0.mUnk_0c = 0;
    b0.mUnk_10 = 0;
    func_02009e6c((Unk02009e34 *) b28, &b0);
    func_02009e64((Unk02009e34 *) b28, 7);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 3;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 5;
    b0.mUnk_0c = 1;
    func_02009e6c((Unk02009e34 *) b28, &b0);
    func_020094f8(4, 0);
    func_020094f8(5, 3);
    func_020094f8(7, 1);
    GXS_SetVisiblePlane(0x1a);
    func_02009e60(b28);
}

struct S_ {
    u8 pad_00[0x24a0];
    class UnkStruct_020b617c *mUnk_24a0;
    class UnkStruct_020b617c *mUnk_24a4;
    s32 mUnk_24a8;
    s32 mUnk_24ac;
    s32 mUnk_24b0;
    s32 mUnk_24b4;
    u8 pad_24b8[8];
    u16 mUnk_24c0[8];
    s32 mUnk_24d0[4];
    u8 pad_24e0[0x48];
    u16 mUnk_2528;
    u16 mUnk_252a;
    u16 mUnk_252c;
    u16 mUnk_252e;
};
void CCaptureUpperNormalScreen::func_v4() {
    struct S_ *p = (S_ *) (s32) this;

    p->mUnk_24a8 = 0;
    p->mUnk_24a0 = (UnkStruct_020b617c *) func_0200910c(&data_020aa770, 0x10000ea);
    p->mUnk_24a4 = (UnkStruct_020b617c *) func_0200910c(&data_020aa770, 0x100010c);
    for (s32 i = 0; i < 4; i++) {
        p->mUnk_24c0[i] = 0xffff;
        p->mUnk_24d0[i] = 0;
    }
    p->mUnk_24ac = 0;
    p->mUnk_24b4 = 0;
    p->mUnk_252a = 0x112;
    p->mUnk_252e = 0x14;
    p->mUnk_252c = 0x10;
    p->mUnk_2528 = 0x5c00;
    p->mUnk_24b0 = 0;
}
