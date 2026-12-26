#include "unk_plain_types.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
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
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "g3_util.h"
#include "unk_virtuals.h"
#include "ov003/code_020feb94.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov002/code_020e4224.h"

#include "ov003/code_020ef41c.h"

extern u8 data_ov003_0211da4c[];

extern u8 data_ov003_0211db84[];

struct Unkov003_02117438Z {
    /* 00 */ u16 mUnk_00[16];
    /* 20 */ u8 mUnk_20;
};

struct Unkov003_02117438Y {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[2];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[29];
    /* 08c */ struct Unkov003_02117438Z mUnk_8c;
    /* 0ae */ u8 pad_ae[0x2da];
    /* 388 */ u8 mUnk_388[0x4];
};

struct Unkov003_02117438X;

struct Unkov003_02117438W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438V {
    /* 00 */ struct Unkov003_02117438W mUnk_00[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
};

struct Unkov003_02117438U {
    /* 00 */ struct Unkov003_02117438X *mUnk_00;
    /* 04 */ s32 pad_04[37];
    /* 98 */ struct Unkov003_02117438V mUnk_98;
    /* ec */ s32 mUnk_ec;
};

CSkyRatiButton::CSkyRatiButton() {}

CSkyRatiButton::~CSkyRatiButton() {}

void func_ov003_021176e4(Unkov003_021176e4 *a0) {
    a0->mUnk_1d4 = 0;
    a0->mUnk_1d8 = 0;
}

void func_ov003_021176f4(s32 a0) {}

void func_ov003_021176f8(Unkov003_021176e4 *a0) {
    Unk020bd508 *v1;
    s32 v2;

    v1 = &data_020bd508;
    v2 = v1->mUnk_02;
    if ((v2 & 1) != 0) {
        return;
    }
    v1 = (Unk020bd508 *) (v2 == 0 ? 0x1ab0 : 0x1aaf);
    ((CActor *) a0)->func_02010668(((Unk02010668 * (*) (...)) func_0200e61c)(&data_ov003_0211e4dc, v1, 1, 0x45), 0);
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    ((UnkVirtuals *) a0)->func_v9(0x100000, 0xc0000);
    a0->mUnk_128 = 1;
    a0->mUnk_130 = 0x2010;
    a0->mUnk_1d4 = a0->mUnk_1d4 | 1;
}

void CSkyRatiButton::func_v2(s32 a1) {
    s32 v1;

    if ((mUnk_1d4 & 1) == 0) {
        return;
    }
    v1 = mUnk_1d8;
    switch (v1) {
        case 1:
            if (func_v13() == 0) {
                mUnk_1d4 = mUnk_1d4 | 2;
                mUnk_1d8 = 0;
            }
            break;
        case 3:
            if (func_v13() == 0) {
                mUnk_1d4 = mUnk_1d4 & ~4;
                mUnk_1d8 = 0;
            }
            break;
    }
    CActor::func_v2(a1);
}

void CSkyRatiButton::func_v3() {
    if ((mUnk_1d4 & 4) == 0) {
        return;
    }
    CActor::func_v3();
}

struct Unkov003_0211784c {
    /* 000 */ struct Unkov003_0211784cB *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_0211784cB;

void func_ov003_0211784c(Unkov003_0211784c *a0) {
    s32 v1;
    struct Unkov003_02117438W sp0;

    v1 = a0->mUnk_1d4;
    if ((v1 & 1) == 0) {
        return;
    }
    if ((v1 & 8) == 0) {
        return;
    }
    if (((CActor *) a0)->func_v11()->mUnk_04 <= 0x80000) {
        return;
    }
    sp0.mUnk_00 = 0xc0000;
    sp0.mUnk_04 = 0x80000;
    ((UnkVirtuals *) a0)->func_v12(&sp0, 0xc000);
    a0->mUnk_1d4 = a0->mUnk_1d4 | 4;
    a0->mUnk_1d8 = 1;
}

struct Unkov003_021178d4 *func_ov003_021178d4(Unkov003_021178d4 *a0) {
    struct Unkov003_02117438W sp0;

    if ((a0->mUnk_1d4 & 4) == 0) {
        return a0;
    }
    sp0.mUnk_00 = 0x100000;
    sp0.mUnk_04 = 0xc0000;
    ((UnkVirtuals *) a0)->func_v12(&sp0, 0xc000);
    a0->mUnk_1d4 = a0->mUnk_1d4 & ~2;
    a0->mUnk_1d8 = 3;
    return (Unkov003_021178d4 *) (3);
}

struct Unkov003_02117930Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov003_02117930W {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

s32 func_ov003_02117930(Unkov003_02117930Z *a0) {
    CTouchPanel *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 *v5;

    if ((a0->mUnk_1d4 & 2) != 0) {
        v1 = gGameData.func_02001d9c();
        if (v1->mUnk_0c != 0) {
            v2 = v1->mUnk_06 << 0xc;
            v3 = v1->mUnk_04 << 0xc;
            if (v3 >= 0xc8000 && v3 < 0x100000 && v2 >= 0x88000 && v2 < 0xc0000) {
                v4 = 1;
            } else {
                v4 = 0;
            }
            if (v4 == 1) {
                v5 = (*(struct Unkov002_020d31d4C *) &data_020bd32c).mUnk_00;
                if (((u32) (v5[(*&data_020bd32c).mUnk_04] << 0x1f) >> 0x1f & 0xff) != 0) {
                    v5 = (s32 *) 0xfb;
                } else {
                    v5 = (s32 *) 0xfd;
                }
                ((UnkStruct_020b617c *) &data_020b617c)
                    ->func_020220cc((s32) ((Unkov003_02117930W *) data_020bd37c.func_0205f25c((s32) v5))->mUnk_2e,
                                    (s32) 0x40);
                return 1;
            }
        }
    }
    return 0;
}
