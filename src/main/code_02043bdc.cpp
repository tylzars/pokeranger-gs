#include "main/code_02043bdc.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_0204ac88.h"
#include "unk_virtuals.h"

s32 UnkStruct_02044d90::func_v17() {
    return 0;
}

void UnkStruct_02042108::func_v30(s32 a1, s32 a2) {}

struct Unk02043be8 {
    /* 00 */ struct Unk02043be8B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c[1];
};

struct Unk020b87b0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x7];
    /* 0c */ u8 mUnk_0c[4];
    /* 10 */ u16 mUnk_10[4];
};

struct Unk020b8784 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
};

struct Unk020b8786 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
};

struct Unk02043be8B {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 (*mUnk_74)(...);
};

extern struct Unk020b8784 data_020b8784[];
extern struct Unk020b8786 data_020b8786[];
extern struct Unk020b87b0 data_020b87b0[];

// non-matching: size: 8 bytes larger (0x94 vs 0x8c); 18 words differ (first +0x4)
void func_02043be8(struct Unk02043be8 *a0, s32 a1, s32 a2, s32 a3) {
    data_020b87b0[a0->mUnk_00->mUnk_74()].mUnk_0c[a1] = a2;
    data_020b87b0[((UnkVirtuals *) a0)->func_v29()].mUnk_10[a1] = a3;
    a0->mUnk_0c[a1] = 1;
    data_020b8784[a1].mUnk_00 = a2;
    data_020b8786[a1].mUnk_00 = a3;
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

// non-matching: sched: 3 words differ (first +0x0)
s32 func_02043e98(s32 a0, s32 a1) {
    return (data_020b93c8[a1 / 4] >> (a1 % 4 << 1)) & 3;
}

// non-matching: frame, regs: 8 words differ (first +0x0)
s32 UnkStruct_020422a4::func_02043ec8(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a1 % 4 << 1;
    v2 = a1 + ((u32) (a1 >> 1) >> 0x1e);
    data_020b93c8[v2 >> 2] = (a2 << v1) & 0xff | (~(3 << v1) & 0xff & data_020b93c8[v2 >> 2]);
    return v2;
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
    data_020b8782[a0].mUnk_00 = a1;
}

void func_02043f8c(void) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        data_020b874c.mUnk_24[v1] = 0;
    }
}

s32 UnkStruct_02042108::func_v18(s32 a1) {
    if (a1 == func_v29()) {
        return 1;
    }
    return UnkStruct_02044d90::func_v18(a1);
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

// non-matching: sched: 2 words differ (first +0x18)
void func_0204413c(UnkStruct_020422a4 *a0, u16 a1) {
    s32 v1;

    v1 = data_020b7cc0.mUnk_a8c.mUnk_ec[0].mUnk_00;
    data_020b7cc0.mUnk_a8c.mUnk_ec[0].mUnk_00 =
        (a1 & 0xff) * 0x3c + (v1 & -0xff000001) & -0xff000001 | (v1 & 0xff000000);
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

// non-matching: size: 96 bytes larger (0x1ac vs 0x14c); 62 words differ (first +0xc)
s32 func_020441bc(struct Unk020441bcZ *a0, s32 a1) {
    struct Unk0202272c *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020441bcY *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a0->mUnk_1d4;
    v2 = 0;
    v3 = v2 - 1;
    if (v1 == 0) {
        v4 = v3;
        data_020b8cc0.mUnk_ab0 = v2;
        return v4;
    }
    v5 = (struct Unk020441bcY *) func_0204b8b8(v1, data_020b7cc0.mUnk_a8c.mUnk_20);
    for (v6 = 0; v6 < data_020b7cc0.mUnk_a8c.mUnk_18; v6++) {
        v7 = (data_020b7cc0.mUnk_a8c.mUnk_cc & (1 << v6)) != 0;
        if (v7 != 0) {
            v8 = v5->mUnk_16;
            if (v8 != 0) {
                if (v8 ==
                    (u16) ((((struct Unk020441bcT *) data_020b911c)[v6 / 3].mUnk_04[v6 % 3].mUnk_00 >> 0xe) & 3)) {
                    if (a1 != 0) {
                        if (a1 == data_020b9110[v6 / 3].mUnk_00[v6 % 3]) {
                            if (func_02044758(a0, v6) == 0) {
                                v3 = v6;
                            }
                            v2++;
                        }
                    } else {
                        if (func_02044758(a0, v6) == 0) {
                            v3 = v6;
                        }
                        v2++;
                    }
                }
            } else if (a1 != 0) {
                if (a1 == data_020b9110[v6 / 3].mUnk_00[v6 % 3]) {
                    if (func_02044758(a0, v6) == 0) {
                        v3 = v6;
                    }
                    v2++;
                }
            } else {
                if (func_02044758(a0, v6) == 0) {
                    v3 = v6;
                }
                v2++;
            }
        }
    }
    v9 = v3;
    data_020b8cc0.mUnk_ab0 = v2;
    return v9;
}
