#include "main/code_0205167c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02015418.h"
#include "unk_virtuals.h"
#include "main/code_02051c24.h"

struct Unk02056d9c_4 {
    /* 00 */ u8 pad_00[0x1c];
};

struct Unk02056d9cD_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02056d9cC_3 {
    /* 00 */ struct Unk02056d9cD_4 mUnk_00;
};

struct Unk02050bd8_3 {
    /* 000 */ struct Unk02050c00 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x18];
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0xc8];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x2];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 mUnk_1e4;
    /* 1e5 */ u8 mUnk_1e5;
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 mUnk_1e7;
    /* 1e8 */ u8 pad_1e8[0x1];
    /* 1e9 */ u8 mUnk_1e9;
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x2];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ u8 pad_208[0x10];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ u8 pad_220[0x4];
    /* 224 */ struct Unk02056d9c_4 mUnk_224;
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0x3];
    /* 250 */ struct Unk02056d9cC_3 mUnk_250;
    /* 25c */ u8 mUnk_25c;
    /* 25d */ u8 pad_25d[0xb];
    /* 268 */ s32 mUnk_268;
    /* 26c */ u8 pad_26c[0x5];
    /* 271 */ u8 mUnk_271;
    /* 272 */ u8 pad_272[0x2];
};

void func_0205167c(struct Unk02050bd8_3 *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = a0->mUnk_25c;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_1f8;
            if (a0->mUnk_1e9 == 0) {
                v4 = v2 + a0->mUnk_250.mUnk_00.mUnk_08;
                a0->mUnk_1f8 = v4;
                v5 = a0->mUnk_250.mUnk_00.mUnk_04;
                if (v4 < v5) {
                    return;
                }
                a0->mUnk_1f8 = v5;
                a0->mUnk_1e9 = 1;
                return;
            }
            v6 = v2 - a0->mUnk_250.mUnk_00.mUnk_08;
            a0->mUnk_1f8 = v6;
            v7 = a0->mUnk_250.mUnk_00.mUnk_00;
            if (v6 > v7) {
                return;
            }
            a0->mUnk_1f8 = v7;
            a0->mUnk_1e9 = 0;
            break;
        case 2:
            v8 = a0->mUnk_250.mUnk_00.mUnk_08;
            if (v8 > 0) {
                v9 = a0->mUnk_1f8 + v8;
                a0->mUnk_1f8 = v9;
                v10 = a0->mUnk_250.mUnk_00.mUnk_04;
                if (v9 < v10) {
                    return;
                }
                a0->mUnk_1f8 = v10;
                a0->mUnk_25c = 0;
                return;
            }
            if (v8 < 0) {
                v11 = a0->mUnk_1f8 + v8;
                a0->mUnk_1f8 = v11;
                v12 = a0->mUnk_250.mUnk_00.mUnk_04;
                if (v11 > v12) {
                    return;
                }
                a0->mUnk_1f8 = v12;
                a0->mUnk_25c = 0;
                return;
            }
            a0->mUnk_1f8 = a0->mUnk_250.mUnk_00.mUnk_04;
            a0->mUnk_25c = 0;
            break;
    }
}

void UnkStruct_020507c0::func_v3() {
    if ((u32) ((*(u8 *) ((u8 *) this + 0x1e6) + 0xff) & 0xff) > 2) {
        return;
    }
    func_0201071c((struct Unk0201071c *) this);
}

s32 func_02051784(struct Unk02051784Z *a0, s32 a1, void *a2) {
    a0->mUnk_260[a1] = a2;
    return 1;
}

void func_02051794(s32 a0, void *a1) {
    MIi_CpuCopyFast(a1, (void *) (a0 + 0x224), 0x20);
}

void func_020517b0(s32 a0, void *a1) {
    MIi_CpuCopyFast(a1, (void *) (a0 + 0x244), 0xc);
}

void func_020517cc(s32 a0, void *a1) {
    MIi_CpuCopyFast(a1, (void *) (a0 + 0x250), 0x10);
}

struct Unk020517e8_2 {
    /* 000 */ struct Unkov002_020f6de4C *mUnk_00;
    /* 004 */ u8 pad_04[0x24];
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x13e];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x72];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x59];
    /* 240 */ u16 mUnk_240;
};

struct Unk0209cb44_12 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

// non-matching: size: 8 bytes smaller (0xac vs 0xb4); 10 words differ (first +0x70)
void func_020517e8(struct Unk020517e8_2 *a0, s32 a1) {
    s32 v1;

    func_02010968(a0, a1);
    if (*(u16 *) ((u8 *) a0 + 0x240) != 0 && *(s32 *) ((u8 *) a0 + 0x28) == 0) {
        *(u16 *) ((u8 *) a0 + 0x16a) = a1 - 0x4000;
        *(s32 *) ((u8 *) a0 + 0x16c) = *(s16 *) ((u8 *) data_0209cb44 + (*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 2));
        *(s32 *) ((u8 *) a0 + 0x170) =
            *(s16 *) ((u8 *) data_0209cb44 + ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1 << 1));
        return;
    }
    v1 = *(s16 *) ((u8 *) data_0209cb44 + (0 >> 4 << 2));
    *(u16 *) ((u8 *) a0 + 0x16a) = 0;
    *(s32 *) ((u8 *) a0 + 0x16c) = v1;
    *(s32 *) ((u8 *) a0 + 0x170) =
        *(s16 *) ((u8 *) data_0209cb44 + ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1 << 1));
}

struct Unk020519a0 {
    /* 000 */ struct Unk020519a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x34];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x9c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x2];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0xd];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x4a];
    /* 242 */ u16 mUnk_242;
};

struct Unk020519a0B {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ s32 (*mUnk_68)(...);
};

s32 func_020519a0(struct Unk020519a0 *a0, s32 a1) {
    s32 v1;

    v1 = a1 != 0 ? 3 : 4;
    a0->mUnk_1e6 = v1;
    if (a0->mUnk_242 == 3) {
        a0->mUnk_b0 = 6;
        a0->mUnk_ec = 0;
        a0->mUnk_e8 = 0;
    }
    if (a0->mUnk_242 == 7) {
        a0->mUnk_1f4 = 0x1000;
    }
    a0->mUnk_13c = 0x1f;
    ((UnkVirtuals *) a0)->func_v26();
    a0->mUnk_1e0 = 0;
    a0->mUnk_1dc = a1;
    return 1;
}

void func_02051a1c(struct Unk02051a1cY *a0) {
    a0->mUnk_1e0 = 0;
    if (a0->mUnk_1d8 != 0) {
        a0->mUnk_1e6 = 2;
        a0->mUnk_00->mUnk_68(a0);
        return;
    }
    a0->mUnk_00->mUnk_5c(a0, a0->mUnk_1dc);
}

s32 UnkStruct_020507c0::func_v22(s32 a1, s32 a2, s32 a3) {
    if (a1) {
        mUnk_1e6 = 1;
    } else if (a2) {
        mUnk_1e6 = 2;
    } else if (a3) {
        mUnk_1e6 = 3;
    } else {
        mUnk_1e6 = 4;
    }
    mUnk_1e0 = 0;
    mUnk_1d4 = a1;
    mUnk_1d8 = a2;
    mUnk_1dc = a3;
    mUnk_1f4 = 0x1000;
    mUnk_13c = 0x1f;
    if (a1) {
        if (mUnk_1e4 == 1) {
            mUnk_1f4 = 0;
        } else {
            mUnk_13c = 0;
        }
    }
    ::func_02010668(this, 0, 0);
    func_v26();
    func_02051c24();
    func_0205209c((struct Unk0205209cZ *) this);
    if (mUnk_242 != 7) {
        mUnk_148.mUnk_1c = mUnk_148.mUnk_18 = (s32) (((s64) mUnk_1f4 * mUnk_1f8 + 0x800) >> 12);
    }
    if (mUnk_1e6 == 4) {
        return 0;
    }
    func_v6();
    return 1;
}

void UnkStruct_020507c0::func_v26() {
    switch (mUnk_1e6) {
        case 1:
            if (mUnk_260[0]) {
                ::func_02010668(this, (void *) mUnk_260[0], 0);
                func_v5(1, 1);
            } else if (mUnk_260[1]) {
                ::func_02010668(this, (void *) mUnk_260[1], 0);
                func_v5(1, 1);
            }
            break;
        case 2:
            if ((s32) mUnk_1c != mUnk_260[1] && mUnk_260[1]) {
                ::func_02010668(this, (void *) mUnk_260[1], 0);
                func_v5(1, 1);
            }
            break;
        case 3:
            if (mUnk_260[2]) {
                ::func_02010668(this, (void *) mUnk_260[2], 0);
                func_v5(1, 0);
            } else if ((s32) mUnk_1c != mUnk_260[1] && mUnk_260[1]) {
                ::func_02010668(this, (void *) mUnk_260[1], 0);
                func_v5(1, 1);
            }
            break;
    }
}

void UnkStruct_020507c0::func_v27() {
    s32 v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;
    void *v6;

    v1 = *(u8 *) ((u8 *) this + 0x1e6);
    switch (v1) {
        case 1:
            v2 = (void *) (*(s32 *) ((u8 *) this + 0x260));
            if (v2 != 0) {
                func_02010668(v2, 0);
                return;
            }
            v3 = (void *) (*(s32 *) ((u8 *) this + 0x264));
            if (v3 == 0) {
                return;
            }
            func_02010668(v3, 0);
            break;
        case 2:
            v4 = (void *) (*(s32 *) ((u8 *) this + 0x264));
            if (v4 == 0) {
                return;
            }
            func_02010668(v4, 0);
            break;
        case 3:
            v5 = (void *) (*(s32 *) ((u8 *) this + 0x268));
            if (v5 != 0) {
                func_02010668(v5, 0);
                return;
            }
            v6 = (void *) (*(s32 *) ((u8 *) this + 0x264));
            if (v6 == 0) {
                return;
            }
            func_02010668(v6, 0);
            break;
    }
}
