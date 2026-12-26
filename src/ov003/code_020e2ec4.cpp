#include "ov003/code_020f26f4.h"
#include "ov003/code_020edb9c.h"
#include "unk_plain_types.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_0205787c.h"
#include "ov003/code_020d0c58.h"
#include "main/code_02013b3c.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov002/code_020d6408.h"
#include "unk_virtuals.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020eb170.h"
#include "main/code_020528fc.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "main/code_02012214.h"
#include "main/code_02057ec8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020de234.h"
#include "ov003/code_020deddc.h"
#include "main/code_0206149c.h"
#include "main/code_02059f14.h"
#include "ov002/code_02119a50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02045bb4.h"
#include "main/code_0204d88c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f3408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020e54e4.h"
#include "main/code_02001000.h"
#include "main/code_02010000.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e6140.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_02022000.h"
#include "main/code_02044308.h"
#include "main/code_0205dd9c.h"
#include "main/code_02041f14.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_0211b408.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "fixed_arctangent.h"
#include "ov003/code_021198c8.h"
#include "main/code_020596a0.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

void CCapturePlayer::func_v14(CCapturePokemon *a1) {
    u32 v1;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 t5;

    func_ov003_020e2f94(a1->mUnk_248->mUnk_34);
    v1 = a1->mUnk_23e;
    if (mUnk_98.mUnk_4f < v1) {
        mUnk_98.mUnk_4f = v1;
    }
    v3 = a1->mUnk_24c->mUnk_2e;
    for (s32 v2 = 0; v2 < 8; v2++) {
        if (v3 == mUnk_98.mUnk_00[v2].mUnk_00) {
            mUnk_98.mUnk_00[v2].mUnk_04++;
            break;
        }
        if (mUnk_98.mUnk_00[v2].mUnk_00 == 0) {
            mUnk_98.mUnk_00[v2].mUnk_00 = v3;
            mUnk_98.mUnk_00[v2].mUnk_04 = 1;
            break;
        }
    }
    v6 = mUnk_17;
    t5 = func_v2();
    v7 = t5 + v6;
    if (v7 > func_v4()) {
        v7 = func_v4();
    }
    func_ov003_020df8bc(v7 & 0xff);
}

void CCapturePlayer::func_ov003_020e2f94(s32 a1) {
    mUnk_ec += a1;
}

void CCapturePlayer::func_ov003_020e2fa4() {
    s32 v2;
    struct Unkov003_020e2fa4X *v3;
    struct Unkov003_020e2fa4X *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v11;
    s32 v12;

    s32 v1 = mUnk_08;
    if (v1 == 0x63) {
        mUnk_10c = 0x63;
        mUnk_100 = 0;
        mUnk_104 = 1;
        mUnk_108 = 0;
        mUnk_10a = 0;
        mUnk_f8 = 0;
        mUnk_11c = 0x1000;
        return;
    }
    v2 = mUnk_ec + mUnk_04;
    v3 = data_020bd41c.func_0205f3c4(v1);
    mUnk_130 = func_v4() - v3->mUnk_04;
    v4 = data_020bd41c.func_0205f3c4(v1);
    v5 = v4->mUnk_00;
    v6 = 0;
    while (v2 >= v5) {
        v6 = 1;
        v1 = (v1 + 1) & 0xff;
        v2 -= v5;
        v4++;
        if (v1 == 0x63) {
            v5 = 1;
            v2 = 0;
            break;
        }
        v5 = v4->mUnk_00;
    }
    mUnk_fc = mUnk_ec;
    mUnk_10c = v1;
    mUnk_100 = v2;
    mUnk_104 = v5;
    mUnk_108 = v4->mUnk_06 - v3->mUnk_06;
    mUnk_10a = v4->mUnk_04 - v3->mUnk_04;
    mUnk_f8 = v6;
    mUnk_10e = 0;
    mUnk_110 = 0;
    mUnk_114 = v3->mUnk_00;
    mUnk_118 = 0;
    mUnk_11a = 0;
    mUnk_120 = mUnk_04 * 0x1000;
    mUnk_124 = 0;
    v7 = mUnk_120;
    v8 = mUnk_114 * 0x1000;
    mUnk_11c = (s32) ((((s64) v7 * 0x1000) / (s64) v8));
    v9 = mUnk_114 * 0x1000;
    mUnk_128 = (s32) ((((s64) v9 << 0xc) / 0x20000));
    v11 = mUnk_114 - mUnk_04;
    v12 = mUnk_ec >= v11 ? mUnk_ec - v11 : -1;
    mUnk_12c = v12;
    mUnk_04 = mUnk_100;
    mUnk_f0 = 0;
    mUnk_f4 = 0;
}

void CCapturePlayer::func_ov003_020e3164() {
    struct Unkov003_020e2fa4X *v1;
    CPlayerGauge *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    data_020bd41c.func_0205f3c4(mUnk_08);
    mUnk_08 = mUnk_10c;
    mUnk_04 = mUnk_100;
    v1 = data_020bd41c.func_0205f3c4(mUnk_08);
    if (mUnk_f8 != 0) {
        func_v5((v1->mUnk_04 + mUnk_130) & 0xff);
        v3 = func_v4();
        v2 = mUnk_44bc;
        v2->mUnk_1638 = v3;
        v2->mUnk_1c44.func_0205b2d0((s32) v3, (s32) 1);
        func_ov003_020df8bc((s32) (func_v4()));
    }
    mUnk_10e = (mUnk_f8 != 0) & 0xff;
    mUnk_110 = mUnk_fc;
    mUnk_114 = mUnk_104;
    mUnk_118 = mUnk_108;
    mUnk_11a = mUnk_10a;
    v5 = mUnk_100 << 0xc;
    mUnk_120 = v5;
    v6 = mUnk_114 << 0xc;
    mUnk_11c = (s32) ((((s64) v5 << 0xc) / (s64) v6));
    if (mUnk_08 == 0x63) {
        mUnk_11c = 0x1000;
    }
}

s32 CCapturePlayer::func_ov003_020e3298() {
    s32 v1;
    s32 v2;
    struct Unkov003_020e2fa4X *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_020e2fa4X *v10;
    s32 v11;
    CPlayerGauge *v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = mUnk_08;
    if (v1 == 0x63) {
        return 2;
    }
    if (mUnk_ec == 0) {
        return 2;
    }
    v2 = 0;
    v3 = data_020bd41c.func_0205f3c4(v1);
    if (mUnk_12c >= 0) {
        mUnk_120 = mUnk_120 + mUnk_128;
        mUnk_124 = mUnk_124 + mUnk_128;
        v6 = mUnk_114;
        v7 = mUnk_120;
        v8 = v6 * 0x1000;
        if (v7 >= v6 << 0xc) {
            mUnk_120 = 0;
            mUnk_124 = 0;
            v2 = 1;
            v9 = mUnk_08 + 1;
            mUnk_08 = v9;
            v10 = data_020bd41c.func_0205f3c4(v9 & 0xff);
            func_v5((v10->mUnk_04 + mUnk_130) & 0xff);
            v11 = func_v4();
            v12 = mUnk_44bc;
            v12->mUnk_1638 = v11;
            v12->mUnk_1c44.func_0205b2d0((s32) v11, (s32) v2);
            func_ov003_020df8bc((s32) (func_v4()));
            mUnk_10e = mUnk_10e + 1;
            mUnk_114 = v10->mUnk_00;
            mUnk_118 = mUnk_118 + (u16) (v10->mUnk_06 - v3->mUnk_06);
            mUnk_11a = mUnk_11a + (u16) (v10->mUnk_04 - v3->mUnk_04);
            v13 = mUnk_12c;
            mUnk_ec = v13;
            v14 = mUnk_114;
            v15 = v13 > v14 ? v13 - v14 : -1;
            mUnk_12c = v15;
            v16 = mUnk_114 << 0xc;
            mUnk_128 = (s32) ((((s64) v16 << 0xc) / 0x20000));
            mUnk_11c = 0x1000;
        } else {
            mUnk_11c = (s32) ((((s64) v7 << 0xc) / (s64) v8));
        }
    } else {
        mUnk_120 = mUnk_120 + mUnk_128;
        mUnk_124 = mUnk_124 + mUnk_128;
        v17 = mUnk_100;
        v18 = v17 << 0xc;
        if (mUnk_120 >= v17 << 0xc) {
            mUnk_120 = v18;
            mUnk_ec = v2;
        }
        v19 = mUnk_120;
        v20 = mUnk_114 << 0xc;
        mUnk_11c = (s32) ((((s64) v19 << 0xc) / (s64) v20));
    }
    if (mUnk_ec == 0) {
        mUnk_110 = mUnk_fc;
    } else {
        mUnk_110 = mUnk_fc - mUnk_ec + (mUnk_124 >> 0xc);
    }
    return v2 != 0;
}
