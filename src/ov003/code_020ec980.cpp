#include "unk_plain_types.h"
#include "gx_obj_vram_mode.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f3408.h"
#include "registers.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02012314.h"
#include "main/code_0200b4c0.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205ea50.h"
#include "main/code_02010000.h"
#include "ov003/code_020eb170.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ebd18.h"
#include "main/code_020096fc.h"
#include "ov003/code_020e9ebc.h"

struct Unkov003_020ec980B;

static inline s32 InArea980(const Unk020031ac &p) {
    return p.mUnk_00 >= -0x40000 && p.mUnk_00 < 0x140000 && p.mUnk_04 >= -0x40000 && p.mUnk_04 < 0x140000;
}
struct Unkov003_020ec980B **func_ov003_020ec980(Unkov003_020eb7c4 *a0, Unkov003_020eb7c4 *a1) {
    struct Unkov003_020ec980B **v3;
    struct Unkov003_020ec980B **v1;
    s32 v2;
    Unk02012f04_2 sp8;

    sp8.func_02012f04((*&data_ov003_0211e22c));
    v1 = 0;
    v2 = 0x400000;
    for (v3 = (Unkov003_020ec980B **) sp8.func_02012f54(); v3; v3 = (Unkov003_020ec980B **) sp8.func_02012f54()) {
        Unk020031ac p = *((CActor *) v3)->func_v11();
        if (InArea980(p)) {
            s32 dy = p.mUnk_04 - a1->mUnk_04;
            if (dy < 0) {
                dy = -dy;
            }
            s32 dx = p.mUnk_00 - a1->mUnk_00;
            if (dx < 0) {
                dx = -dx;
            }
            if (dx + dy < v2) {
                v2 = dx + dy;
                v1 = v3;
            }
        }
    }
    return v1;
}

u8 data_ov003_0211e694;

s32 Unkov003_020eb7c4::func_ov003_020eca68() {
    class CCaptureCommandManage *a = data_ov003_0211e234;

    if (mUnk_ed9 == 3 && mUnk_ed0 != NULL) {
        BOOL b = FALSE;

        if (mUnk_ed0->mUnk_22 >= 3 && mUnk_ed0->mUnk_22 < 4) {
            b = TRUE;
        }
        if (b && a->func_ov003_020d1188(mUnk_eb4->mUnk_158) != 0) {
            return mUnk_ed0->func_ov003_020eb170();
        }
    }
    return 0;
}

s32 Unkov003_020eb7c4::func_ov003_020ecadc() {
    if (mUnk_ed9 == 3 && mUnk_ed0 != NULL) {
        BOOL b = FALSE;

        if (mUnk_ed0->mUnk_22 >= 3 && mUnk_ed0->mUnk_22 < 4) {
            b = TRUE;
        }
        if (b && mUnk_ed0->func_ov003_020eb4f4() != 0) {
            func_ov003_020ec814();
            return 1;
        }
    }
    return 0;
}

void Unkov003_020ecb40::func_ov003_020ecb40() {
    mUnk_7c.mUnk_00 = 0;
    func_0200abe0(&mUnk_04);
    func_0200abec((s32) &mUnk_04);
    func_0200abfc((s32) &mUnk_04);
    func_0200ac0c((s32) &mUnk_04);
    mUnk_17c.mUnk_00 = 0;
    func_0200abe0(&mUnk_104);
    func_0200abec((s32) &mUnk_104);
    func_0200abfc((s32) &mUnk_104);
    func_0200ac0c((s32) &mUnk_104);
    mUnk_204.mUnk_00 = 0;
}

extern u8 data_ov003_0211e694;

void Unkov003_020ecb40::func_ov003_020ecba4(s32 a1) {
    s32 v1;
    s32 v3;
    s32 v4;
    struct CG2DCell *v5;

    v1 = mUnk_00 * 0xa >> 0xc;
    if (mUnk_2a2 != 0) {
        v1 += 0xb;
    }
    if (mUnk_298 != 0) {
        mUnk_298 = mUnk_298 - 1;
        v3 = mUnk_298;
        v4 = (7 - data_ov003_0211e694 + mUnk_2a0) * 0x22 + 0xb + (v3 * (v3 + 1) << 2);
        if (v4 > 0x100) {
            v4 = 0x100;
        }
        func_ov003_020ece40(v4 << 0xc, 0x94000);
    }
    mUnk_204.func_0200b888(v1, 0x1000, 0);
    mUnk_204.func_0200b2c0();
    v5 = mUnk_28c;
    if (v5 != 0) {
        if (v1 < 9) {
            v5->func_0200b888(0xb, 0x1000, 0);
        } else if (v1 == 9) {
            v5->func_0200b888(0xc, 0x1000, 0);
        } else {
            v5->func_0200b888(0xd, 0x1000, 0);
        }
        mUnk_28c->func_0200b2c0();
    }
    mUnk_7c.func_0200b2c0();
    mUnk_17c.func_0200b2c0();
    if ((mUnk_2a1 & 1) != 0) {
        mUnk_2a4[0].func_v2(a1);
    }
    if ((mUnk_2a1 & 2) != 0) {
        mUnk_2a4[1].func_v2(a1);
    }
    mUnk_64c.func_v2(a1);
}

void Unkov003_020ecb40::func_ov003_020ecd08() {
    Unk0200b91c *v1;
    s32 v2;
    CG2DCell *v3;
    s32 v4;
    s32 v5;
    struct Unk020031ac sp10;
    struct Unk020031ac sp8;
    struct Unk020031ac sp0;

    v1 = ((Unk0200b91c *) &data_020aa7d4);
    v2 = mUnk_294;
    sp10.mUnk_00 = mUnk_290;
    sp10.mUnk_04 = v2;
    v3 = mUnk_28c;
    if (v3 != 0) {
        v3->func_0200b95c(GX_GetOBJVRamModeChar(), v1, (void *) &sp10);
    }
    v4 = mUnk_294 + 0x3000;
    sp8.mUnk_00 = mUnk_290 + 0x3000;
    sp8.mUnk_04 = v4;
    mUnk_7c.func_0200b95c(GX_GetOBJVRamModeChar(), v1, &sp8);
    v5 = mUnk_294 + 0x16000;
    sp0.mUnk_00 = mUnk_290 + 0x3000;
    sp0.mUnk_04 = v5;
    mUnk_17c.func_0200b95c(GX_GetOBJVRamModeChar(), v1, &sp0);
    mUnk_204.func_0200b95c(GX_GetOBJVRamModeChar(), v1, &sp10);
    if ((mUnk_2a1 & 1) != 0) {
        mUnk_2a4[0].func_v3();
    }
    if ((mUnk_2a1 & 2) != 0) {
        mUnk_2a4[1].func_v3();
    }
    mUnk_64c.func_v3();
}

void Unkov003_020ecb40::func_ov003_020ece40(s32 a1, s32 a2) {
    mUnk_290 = a1;
    mUnk_294 = a2;
    mUnk_2a4[0].func_v9(a1 + 0x3000, a2 - 0x7000);
    mUnk_2a4[1].func_v9(a1 + 0x12000, a2 - 0x7000);
    mUnk_64c.func_v9(a1, a2 - 0x7000);
}

Unkov003_020ecb40::Unkov003_020ecb40() {
    mUnk_00 = 0;
    mUnk_298 = 0;
    mUnk_2a1 = 0;
    mUnk_28c = 0;
}

Unkov003_020ed1d0::Unkov003_020ed1d0() {
    mUnk_04 = 0;
}

Unkov003_020ecb40::~Unkov003_020ecb40() {}

Unkov003_020ed1d0::~Unkov003_020ed1d0() {
    func_ov003_020ed1d0();
}

void Unkov003_020ed1d0::func_ov003_020ed18c() {
    s32 v2;
    Unkov003_020ecb40 *v1;

    v1 = mUnk_190;
    v2 = 0;
    do {
        v1->func_ov003_020ecb40();
        v2++;
        v1++;
    } while (v2 < 7);
    mUnk_3a70 = 0;
    mUnk_3a71 = 0xff;
    mUnk_04 = 0;
}

void Unkov003_020ed1d0::func_ov003_020ed1d0() {
    s32 v1;
    struct Unkov003_020ecb40 *v2;

    v1 = 0;
    mUnk_108.mUnk_00 = (UnkStruct_0200ab40 *) v1;
    v2 = mUnk_190;
    do {
        v2->func_ov003_020ecb40();
        v1++;
        v2++;
    } while (v1 < 7);
    func_0200abe0(&mUnk_08);
    func_0200abec((s32) &mUnk_08);
    func_0200abfc((s32) &mUnk_08);
    func_0200ac0c((s32) &mUnk_08);
    mUnk_3a70 = 0;
    mUnk_04 = 0;
}

void Unkov003_020ed1d0::func_ov003_020ed230() {
    struct Unk0205f25c *v3;
    s32 v1;
    s32 v5;
    s32 v4;
    Unkov003_020ecb40 *v2;

    if (mUnk_04 != 0) {
        return;
    }
    if (data_ov003_0211e224->func_ov003_020d40cc()) {
        func_0200b0dc(&mUnk_08.mUnk_38, 0x1ab6);
        func_0200b0dc(&mUnk_08.mUnk_54, 0x1ab7);
        func_0200b0dc(&mUnk_08.mUnk_00, 0x1ab8);
        func_0200b0dc(&mUnk_08.mUnk_1c, 0x1ab9);
    } else {
        func_0200b0dc(&mUnk_08.mUnk_38, 0x1aba);
        func_0200b0dc(&mUnk_08.mUnk_54, 0x1abb);
        func_0200b0dc(&mUnk_08.mUnk_00, 0x1abc);
        func_0200b0dc(&mUnk_08.mUnk_1c, 0x1abd);
    }
    v1 = 0;
    if (v1 < mUnk_3a70) {
        v2 = mUnk_190;
        do {
            if (v2) {
                v3 = data_020bd37c.func_0205f25c(v2->mUnk_29a);
                v4 = v3->mUnk_32;
                v5 = v3->mUnk_3c;
                if (!data_ov003_0211e224->func_ov003_020d40cc() && v4 == 0x11) {
                    v4 = 3;
                }
                func_0200b0dc(&v2->mUnk_04.mUnk_38, (v5 << 2) + 0xe7a);
                func_0200b0dc(&v2->mUnk_04.mUnk_54, (v5 << 2) + 0xe79);
                func_0200b0dc(&v2->mUnk_04.mUnk_00, (v5 << 2) + 0xe7b);
                func_0200b0dc(&v2->mUnk_04.mUnk_1c, (v5 << 2) + 0xe7c);
                func_0200b0dc(&v2->mUnk_104.mUnk_38, (v4 << 2) + 0xe02);
                func_0200b0dc(&v2->mUnk_104.mUnk_54, (v4 << 2) + 0xe01);
                func_0200b0dc(&v2->mUnk_104.mUnk_00, (v4 << 2) + 0xe03);
                func_0200b0dc(&v2->mUnk_104.mUnk_1c, (v4 << 2) + 0xe04);
            }
            v1++;
            v2++;
        } while (v1 < mUnk_3a70);
    }
    mUnk_04 = 1;
}

void Unkov003_020ed1d0::func_ov003_020ed3e0(s32 a1, s32 a2) {
    Unkov003_020ecb40 *v1;

    v1 = &mUnk_190[mUnk_3a70];
    if (!v1) {
        return;
    }
    v1->mUnk_29a = a1;
    v1->mUnk_2a0 = mUnk_3a70;
    if (a2 != 0) {
        mUnk_3a71 = mUnk_3a70;
        v1->mUnk_28c = &mUnk_108;
    }
    mUnk_3a70 += 1;
    data_ov003_0211e694 = mUnk_3a70 & 0xff;
}

Unkov003_020ed1d0 data_ov003_0211e6a4;
