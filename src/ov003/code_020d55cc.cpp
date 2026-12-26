#include "main/code_02057ec8.h"
#include "ov003/code_020d55cc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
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

UnkStruct_020d5304::~UnkStruct_020d5304() {}

void UnkStruct_020d5304::func_ov003_020d5604() {
    mUnk_980 = 0;
}

void UnkStruct_020d5304::func_ov003_020d5610() {
    Unk02010668 *v1;
    Unk02010668 *v2;

    func_0205b3b4((Unk0205b3b4 *) &mUnk_3a8, 3);
    ((UnkStruct_0205afe4 *) &mUnk_3a8)->func_0205afe4(0x18f9, (struct Unk0200e61cY *) &data_ov003_0211e4dc, 0x65);
    func_0205b4b8((Unk0205b3b4 *) &mUnk_3a8, 1);
    func_0205b294((Unk0205b294 *) &mUnk_3a8, 0x1001);
    v1 = (Unk02010668 *) func_0200e61c(&data_ov003_0211e4dc, 0x1000163, 1, 0x45);
    if (v1) {
        mUnk_00.func_02010668(v1, 0);
        mUnk_00.mUnk_128 = 1;
        mUnk_00.mUnk_130 = 0x1000;
    }
    v2 = (Unk02010668 *) func_0200e61c(&data_ov003_0211e4dc, 0x18f9, -1, 0x65);
    if (v2) {
        mUnk_1d4.func_02010668(v2, 0);
        mUnk_1d4.mUnk_148.mUnk_21 = 1;
        mUnk_1d4.mUnk_128 = 1;
        mUnk_1d4.mUnk_130 = 0x1001;
    }
    CActor *v3 = &mUnk_00;
    v3->func_v9(-0x100000, -0x20000);
}

void UnkStruct_020d5304::func_ov003_020d56f4(s32 a1) {
    CActor *v1;
    s32 v2;
    CActor *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    CActor *v8 = &mUnk_00;

    v8->func_v2(a1);
    v1 = &mUnk_1d4;
    v1->func_v2(a1);
    v2 = mUnk_00.mUnk_f0.mUnk_04 + mUnk_00.mUnk_f0.mUnk_08;
    v3 = &mUnk_1d4;
    v3->func_v9(mUnk_97f << 0xc, v8->func_v11()->mUnk_04 - v2 + 0x6000);
    mUnk_3a8.func_0205b08c(a1);
    v4 = mUnk_00.mUnk_f0.mUnk_04 + mUnk_00.mUnk_f0.mUnk_08;
    mUnk_3a8.func_0205b1f8(mUnk_97e << 0xc, v8->func_v11()->mUnk_04 - v4 + 0x6000, 8);
    v5 = mUnk_980;
    switch (v5) {
        case 2:
        default:
            return;
        case 0:
            v6 = (mUnk_00.mUnk_f0.mUnk_00 & 0x80000000) != 0;
            if (v6 != 0) {
                return;
            }
            mUnk_980 = 1;
            ((UnkStruct_02013d90 *) &mUnk_00.mUnk_f0)->func_02013d90(0x4000, 4, 0);
            break;
        case 1:
            v7 = (mUnk_00.mUnk_f0.mUnk_00 & 0x80000000) != 0;
            if (v7 != 0) {
                return;
            }
            mUnk_980 = 2;
            data_020b617c.func_0202208c(0x5c);
            break;
    }
}

void UnkStruct_020d5304::func_ov003_020d5830() {
    CActor *v1;
    CActor *v2 = &mUnk_00;

    v2->func_v3();
    v1 = &mUnk_1d4;
    v1->func_v3();
    mUnk_3a8.func_0205b16c();
}

void UnkStruct_020d5304::func_ov003_020d5860(s32 a1) {
    u32 v1;
    CActor *v2;
    CActor *v3;
    CActor *v4 = &mUnk_00;

    mUnk_97c = a1;
    v1 = mUnk_97c;
    if (v1 >= 0x64) {
        mUnk_97e = 0x86;
        mUnk_97f = 0x7e;
    } else if (v1 >= 0xa) {
        mUnk_97e = 0x82;
        mUnk_97f = 0x82;
    } else {
        mUnk_97e = 0x80;
        mUnk_97f = 0x86;
    }
    mUnk_3a8.func_0205b2d0(a1, 0);
    mUnk_3a8.func_0205b1f8(0x7c000, -0x40000, 8);
    ((CActor *) this)->func_v9(0x60000, 0x5a000);
    ((UnkStruct_02013d90 *) &mUnk_00.mUnk_f0)->func_02013e78(0x80000, 0, 0, 0xccc);
    ((CActor *) this)->func_v5(1, 1);
    v2 = &mUnk_1d4;
    v2->func_v9(mUnk_97e << 0xc, -0x40000);
    v3 = &mUnk_1d4;
    v3->func_v5(0x400, 1);
    mUnk_980 = 0;
}

extern u8 data_ov003_0211ac8c[];

CCaptureUpper::CCaptureUpper() {
    mUnk_0c = 0;
    mUnk_04 = 0;
    mUnk_10 = 0;
}

CCaptureUpper::~CCaptureUpper() {}

void CCaptureUpper::func_v2() {}

void CCaptureUpper::func_v9() {
    func_ov003_020d59e4();
    mUnk_10 = 0;
}

s32 CCaptureUpper::func_v3() {
    return 1;
}

void CCaptureUpper::func_v4() {
    func_v9();
}

void CCaptureUpper::func_ov003_020d59e4() {
    UnkStruct_02112d98 *v1;
    UnkStruct_02112d98 *v2;

    v1 = mUnk_0c;
    if (!v1) {
        return;
    }
    v1->func_v6();
    v2 = mUnk_0c;
    if (v2) {
        delete v2;
        mUnk_0c = 0;
    }
    mUnk_0c = 0;
    mUnk_04 = 0;
}

void CCaptureUpper::func_ov003_020d5a50(s32 a1) {
    CCaptureUpperNormalScreen *v1;
    CCaptureUpperResultScreen *v2;
    CCaptureUpperClearScreen *v3;
    CCaptureUpperPokemonScreen *v4;
    CCaptureUpperPartyScreen *v5;

    func_ov003_020d59e4();
    mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            v1 = new CCaptureUpperNormalScreen();
            mUnk_0c = v1;
            break;
        case 2:
            v2 = new CCaptureUpperResultScreen();
            mUnk_0c = v2;
            break;
        case 3:
            v3 = new CCaptureUpperClearScreen();
            mUnk_0c = v3;
            break;
        case 4:
            v4 = new CCaptureUpperPokemonScreen();
            mUnk_0c = v4;
            break;
        case 5:
            v5 = new CCaptureUpperPartyScreen();
            mUnk_0c = v5;
            break;
    }
}

s32 CCaptureUpper::func_v5() {
    if (mUnk_10 != 2 && mUnk_0c) {
        mUnk_0c->func_v7();
    }
    func_ov003_020d5ca0();
    return 1;
}

void CCaptureUpper::func_v6() {
    if (mUnk_10 != 2 && mUnk_0c) {
        mUnk_0c->func_v8();
    }
}

void CCaptureUpper::func_v7() {
    if (mUnk_10 != 2 && mUnk_0c) {
        mUnk_0c->func_v9();
    }
}

void CCaptureUpper::func_v8() {
    if (mUnk_10 != 2 && mUnk_0c) {
        mUnk_0c->func_v10();
    }
}

void CCaptureUpper::func_ov003_020d5c00(s32 a1) {
    if (a1 == mUnk_08) {
        return;
    }
    mUnk_08 = a1;
    if (mUnk_10 == 2) {
        return;
    }
    UnkStruct_020b61b0 *v3 = &data_020b61b0;
    mUnk_10 = 1;
    if (((UnkStruct_020b61b0 *) ((s32) v3))->func_02022580(1) != 0) {
        return;
    }
    ((UnkStruct_020b61b0 *) ((s32) v3))->func_02022538((s32) 1, (s32) 0xf, (s32) 1);
}

void CCaptureUpper::func_ov003_020d5c54(s32 a1) {
    struct UnkStruct_020b61b0 *v1;

    mUnk_08 = a1;
    if (mUnk_10 == 2) {
        return;
    }
    v1 = &data_020b61b0;
    mUnk_10 = 1;
    if (((UnkStruct_020b61b0 *) ((s32) v1))->func_02022580(1) != 0) {
        return;
    }
    ((UnkStruct_020b61b0 *) ((s32) v1))->func_02022538(1, 0xf, 1);
}

void CCaptureUpper::func_ov003_020d5ca0() {
    s32 v1;
    void *v2;
    s32 v3;
    UnkStruct_02112d98 *v4;
    UnkStruct_02112d98 *v5;
    UnkStruct_02112d98 *v6;
    UnkStruct_02112d98 *v7;
    UnkStruct_02112d98 *v8;
    UnkStruct_02112d98 *v9;
    UnkStruct_02112d98 *v10;

    v1 = mUnk_10;
    v2 = &data_020b61b0;
    switch (v1) {
        case 1:
            if (((UnkStruct_020b61b0 *) v2)->func_02022664(1) != 0) {
                return;
            }
            v3 = mUnk_08;
            if (mUnk_04 == v3) {
                v4 = mUnk_0c;
                if (v4->mUnk_04 != 0) {
                    v4->func_v12();
                    mUnk_08 = 0;
                    mUnk_10 = 2;
                    return;
                }
            }
            ((CCaptureUpper *) this)->func_ov003_020d5a50(v3);
            v5 = mUnk_0c;
            v5->func_v3();
            v6 = mUnk_0c;
            v6->func_v4();
            mUnk_08 = 0;
            mUnk_10 = 2;
            return;
        case 2:
        case 3:
            switch (v1) {
                case 2:
                    v7 = mUnk_0c;
                    if (v7->func_v5() == 0) {
                        return;
                    }
                    v8 = mUnk_0c;
                    if (v8->func_v13() == 0) {
                        return;
                    }
                    break;
                case 3:
                    v9 = mUnk_0c;
                    if (v9->func_v13() == 0) {
                        return;
                    }
                    break;
            }
            if (mUnk_08 != 0) {
                mUnk_10 = 1;
                return;
            }
            v10 = mUnk_0c;
            v10->func_v2();
            mUnk_10 = 4;
            ((UnkStruct_020b61b0 *) v2)->func_020224f0(1, 0xf, 1);
            return;
        case 4:
            if (((UnkStruct_020b61b0 *) v2)->func_02022664(1) == 0) {
                mUnk_10 = 0;
            }
            return;
    }
}

void CCaptureUpperClearScreen::func_v10() {}

void CCaptureUpperClearScreen::func_v9() {}

void CCaptureUpperClearScreen::func_v8() {}

s32 CCaptureUpperClearScreen::func_v7() {
    return 1;
}

void CCaptureUpperClearScreen::func_v6() {}

s32 CCaptureUpperClearScreen::func_v5() {
    return 1;
}

void CCaptureUpperClearScreen::func_v4() {}

void CCaptureUpperClearScreen::func_v3() {}

void CCaptureUpperClearScreen::func_v2() {}

u16 *func_ov003_020d5e8c(u16 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (a1 <= 0) {
        return a0;
    }
    v2 = a2 + (a3 << 0xc);
    do {
        v1 += 2;
        *a0 += v2;
        a0++;
    } while (v1 < a1);
    return a0;
}

CCaptureUpper data_ov003_0211e524;
