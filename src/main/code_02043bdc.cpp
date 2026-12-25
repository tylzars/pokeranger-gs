#include "main/code_02043bdc.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_0204ac88.h"
#include "unk_virtuals.h"

s32 data_020a4bcc[9] = {0, 1, 2, 3, 4, 5, 6, 7, 1};
s32 data_020a4bf0[9] = {0, 1, 3, 5, 6, 7, 8, 9, 0xa};
s32 data_020a4c14[11] = {0, 1, 3, 4, 0xa, 0xf, 0x12, 0x13, 0x14, 0x15, 0x16};
s32 data_020a4c40[11] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa};
s32 data_020a4c6c[13] = {0, 1, 3, 4, 6, 0xa, 0xb, 0xf, 0x12, 0x13, 0x14, 0x15, 0x16};
s32 data_020a4ca0[13] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc};
s32 data_020b8770[4];

s32 CCommuConnectBase::func_v17() {
    return 0;
}

void CCommuDataManager::func_v30(s32 a1, s32 a2) {}

struct Unk020b87b0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x7];
    /* 0c */ u8 mUnk_0c[4];
    /* 10 */ u16 mUnk_10[4];
};

extern struct Unk020b87b0 data_020b87b0[];

static inline struct Unk020b87b0 *Unk020b87b0_Get(s32 n) {
    return &data_020b87b0[n];
}

void UnkStruct_020422a4::func_02043be8(u8 a1, s32 a2, u16 a3) {
    Unk020b87b0_Get(vfunc_74())->mUnk_0c[a1] = a2;
    Unk020b87b0_Get(vfunc_74())->mUnk_10[a1] = a3;
    mUnk_0c[a1] = 1;
    data_020b8780[a1].mUnk_04 = a2;
    data_020b8780[a1].mUnk_06 = a3;
}

void func_02043c74(u8 a0, u16 a1) {
    data_020b7cc0.mUnk_a8c.mUnk_0c = a0;
    data_020b86c0.mUnk_9a = a1;
    if (data_020b7cc0.mUnk_00 > 0) {
        data_020b7cc0.mUnk_00 = 1;
    }
    if (a0 != 0) {
        data_020b7cc0.mUnk_00 = 1;
    }
}

void func_02043cb0(void *a0) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        data_020b874c.mUnk_12c[v1].mUnk_04 = 0;
    }
}

void func_02043cd8(UnkStruct_020422a4 *a0) {
    s32 v1;

    for (v1 = 0; v1 < 11; v1++) {
        data_020b874c.mUnk_9bc[v1].mUnk_04 = 0;
    }
}

s32 UnkStruct_020422a4::func_02043d00(s32 a1) {
    return func_02043da0(data_020b8780[a1].mUnk_00);
}

s32 UnkStruct_020422a4::func_02043d20(s32 a1) {
    return mUnk_d4[func_02043d00(a1)];
}

void func_02043d38(UnkStruct_020422a4 *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 10; v1++) {
        for (v2 = 0; v2 < 8; v2++) {
            if (v1 >= data_020a4bf0[v2] && v1 < data_020a4bf0[v2 + 1]) {
                a0->mUnk_d4[v1] = data_020a4bcc[v2];
                break;
            }
        }
    }
}

s32 UnkStruct_020422a4::func_02043da0(u8 a1) {
    return a1 >= 0x16 ? 0 : mUnk_7c[a1];
}

void func_02043db4(UnkStruct_020422a4 *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 22; v1++) {
        for (v2 = 0; v2 < 10; v2++) {
            if (v1 >= data_020a4c14[v2] && v1 < data_020a4c14[v2 + 1]) {
                a0->mUnk_7c[v1] = data_020a4c40[v2];
                break;
            }
        }
    }
}

s32 UnkStruct_020422a4::func_02043e1c(u32 a1) {
    return a1 >= 0x16 ? 0 : mUnk_24[a1];
}

void func_02043e30(UnkStruct_020422a4 *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 22; v1++) {
        for (v2 = 0; v2 < 12; v2++) {
            if (v1 >= data_020a4c6c[v2] && v1 < data_020a4c6c[v2 + 1]) {
                a0->mUnk_24[v1] = data_020a4ca0[v2];
                break;
            }
        }
    }
}

static inline u8 func_02043e98_inline(u8 *p, s32 i) {
    return (p[i / 4] >> (i % 4 << 1)) & 3;
}

s32 func_02043e98(s32 a0, s32 a1) {
    return func_02043e98_inline(data_020b93c8, a1);
}

static inline void func_02043ec8_inline(u8 *p, s32 i, s32 v) {
    s32 sh = i % 4 << 1;
    p[i / 4] = (v << sh) & 0xff | (~(3 << sh) & 0xff & p[i / 4]);
}

void UnkStruct_020422a4::func_02043ec8(s32 a1, s32 a2) {
    func_02043ec8_inline(data_020b93c8, a1, a2);
}

void func_02043f14(s32 a0, u8 a1, s32 a2) {
    if (a2 == 0) {
        if (data_020b8770[a0] != 0) {
            return;
        }
    } else {
        data_020b8770[a0] = 1;
    }
    data_020b8780[a0].mUnk_00 = a1;
}

void func_02043f58(s32 a0, u16 a1, s32 a2) {
    if (a2 == 0 && data_020b8770[a0] != 0) {
        return;
    }
    data_020b8780[a0].mUnk_02 = a1;
}

void func_02043f8c(void) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        data_020b874c.mUnk_24[v1] = 0;
    }
}

s32 CCommuDataManager::func_v18(s32 a1) {
    if (a1 == func_v29()) {
        return 1;
    }
    return CCommuConnectBase::func_v18(a1);
}

void func_02043fe8(UnkStruct_020422a4 *a0) {
    s32 v1 = a0->vfunc_74();
    struct Unk020b8838 *v2 = &data_020b874c.mUnk_ec[v1];

    v2->mUnk_00 = (v2->mUnk_00 & -0xff000001) | 0x1000000;
    v2->mUnk_0c = 0;
    func_02043f8c();
}

void func_02044024(UnkStruct_020422a4 *a0, s32 a1) {
    func_02043c74(2, 0);
    a0->vfunc_74();
    data_020b86c0.mUnk_9a = a1 & 0xff;
}

void func_02044060(UnkStruct_020422a4 *a0, s32 a1, s32 a2) {
    func_02043c74(3, 0);
    a0->vfunc_74();
    data_020b86c0.mUnk_9a = (a2 & 0xff) | (u16) ((u16) (a1 << 8) & 0xff00);
}

void func_020440b4(UnkStruct_020422a4 *a0, s32 a1) {
    if (a0->func_02043d00(a0->vfunc_74()) != 1) {
        return;
    }
    func_020440f0(a0, a1);
}

void func_020440f0(UnkStruct_020422a4 *a0, s32 a1) {
    s32 v1 = a0->vfunc_74();
    struct Unk020b8838 *v2 = &data_020b874c.mUnk_ec[v1];

    v2->mUnk_00 = (v2->mUnk_00 & -0xff000001) | 0x9000000;
    v2->mUnk_0c = a1;
    data_020b87c0.mUnk_60 = a1;
}

s32 func_02044134(s32 a0, s32 a1, s32 a2) {
    return 1;
}

void func_0204413c(UnkStruct_020422a4 *a0, u16 a1) {
    u32 v1 = data_020b7cc0.mUnk_a8c.mUnk_ec[0].mUnk_00;
    u32 v2 = (v1 & 0xffffff) + (u8) a1 * 0x3c;
    u32 v3 = v2 & 0xffffff;

    data_020b7cc0.mUnk_a8c.mUnk_ec[0].mUnk_00 = v3 | (v1 & 0xff000000);
}

void func_0204416c(UnkStruct_020422a4 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a1 * 0x3c + a2 * 0xe10;
    data_020b8cc0.mUnk_a18 = v1;
    data_020b7cc0.mUnk_a8c.mUnk_ec[0].mUnk_00 =
        (v1 & -0xff000001) | (data_020b7cc0.mUnk_a8c.mUnk_ec[0].mUnk_00 & 0xff000000);
}

s32 UnkStruct_020422a4::func_020441a8() {
    return data_020b7cc0.mUnk_a8c.mUnk_ec[0].mUnk_00 & -0xff000001;
}

static inline s32 bit441bc(s32 v, s32 i) {
    return (v & (1 << i)) != 0;
}
static inline s32 has441bc(s32 i) {
    return (data_020b7cc0.mUnk_a8c.mUnk_cc & (1 << i)) != 0;
}
s32 func_020441bc(struct Unk020441bcZ *a0, s32 a1) {
    s32 v2;
    s32 v3;
    struct Unk020441bcY *v5;
    s32 v6;

    v2 = 0;
    v3 = -1;
    if (a0->mUnk_1d4 == 0) {
        data_020b8cc0.mUnk_ab0 = v2;
        return v3;
    }
    v5 = (struct Unk020441bcY *) func_0204b8b8(a0->mUnk_1d4, data_020b7cc0.mUnk_a8c.mUnk_20);
    for (v6 = 0; v6 < data_020b7cc0.mUnk_a8c.mUnk_18; v6++) {
        if (has441bc(v6)) {
            if (v5->mUnk_16 == 0 ||
                v5->mUnk_16 ==
                    (u16) ((((struct Unk020441bcT *) data_020b911c)[v6 / 3].mUnk_04[v6 % 3].mUnk_00 >> 0xe) & 3)) {
                if (a1 == 0 || a1 == data_020b9110[v6 / 3].mUnk_00[v6 % 3]) {
                    if (func_02044758(a0, v6) == 0) {
                        v3 = v6;
                    }
                    v2++;
                }
            }
        }
    }
    data_020b8cc0.mUnk_ab0 = v2;
    return v3;
}

struct Unk020b8780 data_020b8780[4];
u8 data_020b93c8[68];
struct Unk020b8838 data_020b8838[4];
u8 data_020b911c[684];
s32 data_020b8824[5];
