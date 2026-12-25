#include "ov028/code_020d9310.h"
#include "registers.h"
#include "code_020744a4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d8888.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "code_02074110.h"
#include "code_02073958.h"
#include "code_02073708.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d1b80_ov028.h"
#include "main/code_02022580.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"

s32 func_ov028_020d9e38(...);
s32 func_ov028_020d2924(...);

void UnkStruct_020d9224::func_v1(struct Unkov028_020d98e8B *a1, s32 a2) {
    switch (mUnk_04) {
        case 1:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_668 = 0;
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (func_ov028_020d2b2c(a1) == 1) {
                mUnk_04 = 9;
            } else if (func_ov028_020dbc7c(&mUnk_0c) == 1) {
                mUnk_08 = 0;
                if (a1->mUnk_660 == 4 && mUnk_0c.mUnk_28c == 1) {
                    mUnk_04 = 5;
                } else {
                    mUnk_2e0 = 1;
                    mUnk_04 = 9;
                }
            }
            break;
        case 5:
            if (++mUnk_08 >= 10) {
                data_020b61b0.func_02022538(0, 8, 1);
                data_020b61b0.func_02022538(1, 8, 1);
                mUnk_04 = 6;
            }
            break;
        case 6:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_ov028_020dba64(&mUnk_0c);
                func_0201c65c(&data_020b4da4, 3, 0, 1);
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
                data_020b4da4.func_0201cccc(0x10000e8, 0x14, 0, 1, 0, 1, 1, 0);
                mUnk_2dc = 1;
                data_020b61b0.func_020224f0(0, 8, 0);
                data_020b61b0.func_020224f0(1, 8, 0);
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                UnkStruct_020b4da4 *v1 = &data_020b4da4;
                if (v1->func_0201ceac() == 0 && v1->func_0201cfa4() == 0) {
                    if (v1->func_0201d5ac() == 1) {
                        mUnk_2e0 = 1;
                        mUnk_04 = 9;
                    } else {
                        data_020b61b0.func_02022538(0, 8, 1);
                        data_020b61b0.func_02022538(1, 8, 1);
                        mUnk_04 = 8;
                    }
                }
            }
            break;
        case 8:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_0201da34((s32) &data_020b4da4);
                mUnk_2dc = 0;
                func_ov028_020db9e4(&mUnk_0c);
                mUnk_0c.mUnk_00 |= 1;
                mUnk_0c.mUnk_28c = 1;
                mUnk_0c.func_ov028_020dbef0();
                data_020b61b0.func_020224f0(0, 8, 0);
                data_020b61b0.func_020224f0(1, 8, 0);
                mUnk_04 = 1;
            }
            break;
        case 9:
            a1->mUnk_1c8 &= ~0x10;
            a1->mUnk_1c8 &= ~0x20;
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_04 = 0;
            break;
        case 0:
            if (data_020b61b0.func_02022664(0) == 0) {
                if (mUnk_2e0 == 1) {
                    switch (mUnk_0c.mUnk_28c) {
                        case 0:
                            if (a1->mUnk_1d0 < 0) {
                                a1->mUnk_1d0 = 1;
                            }
                            func_0205eb48(&data_020bd32c);
                            break;
                        case 1:
                            func_0205bd10(&data_020bd32c);
                            func_02021814((struct Unk02021814Z *) &data_020b617c);
                            if (a1->mUnk_1d0 < 0) {
                                a1->mUnk_1d0 = 0x1c;
                            }
                            func_0205eb48(&data_020bd32c);
                            break;
                        case 2:
                            if (a1->mUnk_1d0 < 0) {
                                a1->mUnk_1d0 = 0x2b;
                            }
                            break;
                    }
                } else {
                    a1->mUnk_16c &= ~3;
                    a1->mUnk_16c &= ~4;
                    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
                    mUnk_2dc = 0;
                    func_ov028_020d97d0(this, (struct Unkov028_020d8fd8Z *) a1);
                    mUnk_08 = 0;
                    mUnk_04 = 3;
                }
            }
            break;
        case 3:
            if (++mUnk_08 > 1) {
                a1->mUnk_1c4 = 2;
            }
            break;
    }
    if (mUnk_2dc != 0) {
        data_020b4da4.func_0201d5b4();
    }
    mUnk_0c.func_ov028_020dbaa8(a2);
}

void UnkStruct_020d9224::func_v5(struct Unkov028_020d8fd8Z *a1) {
    func_ov028_020d97d0(this, a1);
}

void UnkStruct_020d9224::func_v3() {
    if (mUnk_2dc != 0) {
        func_0201dd18((struct Unk0201d6b4 *) &data_020b4da4);
    }
    mUnk_0c.func_ov028_020dbaf0();
}

void func_ov028_020d97a4(UnkStruct_020d9224 *a0) {
    if (a0->mUnk_2dc != 0) {
        func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
    }
    a0->mUnk_0c.func_ov028_020dbb7c();
}

void func_ov028_020d97d0(UnkStruct_020d9224 *a0, struct Unkov028_020d8fd8Z *a1) {
    func_0200e978(&a1->mUnk_17c);
    func_ov028_020d59fc(&a1->mUnk_1b4);
    func_ov028_020d42a8(a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
    func_ov028_020dba64(&a0->mUnk_0c);
    func_0201da34((s32) &data_020b4da4);
}

Unkov028_020d9224::~Unkov028_020d9224() {
    func_ov028_020db990(&((UnkStruct_020d9224 *) this)->mUnk_0c);
}

extern u8 data_ov028_020dd4b4[];

UnkStruct_ov028_020d982c::UnkStruct_ov028_020d982c() {
    *(void **) this = data_ov028_020dd4b4;
}

struct Unkov028_020d983c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020d983cB {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x158];
    /* 168 */ u8 mUnk_168[0x10];
    /* 178 */ struct Unkov028_020da4c4 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
};

struct Unkov028_020da8f4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c4];
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020db270_2 {
    /* 000 */ struct Unkov028_020db290 *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov028_020dae4c {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
};

struct Unkov028_020da4c4 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da8f4 mUnk_04;
    /* 08f0 */ struct Unkov028_020dae4c mUnk_8f0;
    /* 0944 */ u8 pad_944[0x107c];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ u8 pad_19c4[0x4];
    /* 19c8 */ struct Unkov028_020db270_2 mUnk_19c8;
};

void func_ov028_020d983c(struct Unkov028_020d983c *a0, struct Unkov028_020d983cB *a1) {
    struct Unkov028_020da4c4 *v1;

    a1->mUnk_1dc = 0x3f;
    a1->mUnk_08 = 0x80000;
    a1->mUnk_0c = 0x60000;
    func_ov028_020d5ac4(a1->mUnk_168);
    v1 = a1->mUnk_178;
    v1->mUnk_00 = v1->mUnk_00 | 8;
    func_ov028_020da4c4((s32 *) a1->mUnk_178);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    data_020b617c.func_02021968(0x32);
    data_020b617c.func_02021b1c(0x31, 0);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x20;
    a0->mUnk_04 = 0;
}

void UnkStruct_020d982c::func_v1(struct Unkov028_020d98e8B *a1) {
    s32 v2;
    s32 v1;

    if (mUnk_04 != 0) {
        return;
    }
    if (func_ov028_020d795c(&a1->mUnk_1e0) != 2) {
        return;
    }
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x20;
    func_ov028_020d9950(this, a1);
    v1 = a1->mUnk_1d4;
    v2 = a1->mUnk_1d0;
    if (v1 < 0) {
        v1 = 0x25;
    }
    if (v2 < 0) {
        a1->mUnk_1d0 = v1;
    }
}

void UnkStruct_020d982c::func_v5() {}

void UnkStruct_020d982c::func_v3() {}

void UnkStruct_020d982c::func_v4() {}

void func_ov028_020d9950(UnkStruct_020d982c *a0, struct Unkov028_020d98e8B *a1) {}

UnkStruct_ov028_020d982c::~UnkStruct_ov028_020d982c() {}

extern u8 data_ov028_020dd4f8[];

UnkStruct_ov028_020d9958::UnkStruct_ov028_020d9958() {
    *(void **) this = data_ov028_020dd4f8;
}

struct Unkov028_020d2c7c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x16];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

struct Unkov028_020d9968 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov028_020d9968B_2 {
    /* 000 */ u8 pad_00[0x120];
    /* 120 */ struct Unkov028_020d2c7c_2 mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x58];
    /* 1c8 */ s32 mUnk_1c8;
};

void func_ov028_020d9968(struct Unkov028_020d9968 *a0, struct Unkov028_020d9968B_2 *a1) {
    struct Unkov028_020d2c7c_2 *v1;

    func_02074180();
    GX_SetBankForTex(1);
    func_02074124();
    func_02073708(2);
    v1 = &a1->mUnk_120;
    v1->mUnk_44 = v1->mUnk_2c = 0;
    func_ov028_020d2c7c((struct Unkov028_020d2c7c *) v1, 0, 0, 0, 0x10000);
    func_0201c65c(&data_020b4da4, 3, 0, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
    a1->mUnk_16c = (a1->mUnk_16c | 2) & ~5;
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x30;
    data_020b61b0.func_020224f0(0, 8, 0);
    data_020b61b0.func_020224f0(1, 8, 0);
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 1;
    a0->mUnk_04 = 0;
}

void UnkStruct_020d9958::func_v5(struct Unkov028_020d8fd8Z *a1) {
    func_ov028_020d9e38(a1);
}

void UnkStruct_020d9958::func_v3() {
    if (mUnk_10 == 0) {
        return;
    }
    func_0201dd18((struct Unk0201d6b4 *) &data_020b4da4);
}

struct Unkov028_020d9d98 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unkov028_020dd700_2 {
    /* 00 */ struct Unkov028_020d233c_2 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ void *mUnk_10;
};

struct Unkov003_0211e4dc_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov028_020d2924 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_2 mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ struct Unkov003_0211e4dc_3 mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unkov028_020d9a4c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

void func_ov028_020d9a4c(struct Unkov028_020d9a4c *a0, struct Unkov028_020d2924 *a1) {
    s32 v1 __attribute__((aligned(4)));
    void *v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = &data_020b4da4;
    switch (v1) {
        case 0:
            if (func_02022664((struct Unk02022610 *) &data_020b61b0, 0) == 0) {
                func_0201cccc((void *) v2, (struct Unk02026704Y *) 0x10000e8, 0xb, 0, 1, 0, 1, 1, 0);
                a0->mUnk_04 = 1;
            }
            break;
        case 1:
            if (func_0201ceac((struct Unk0201ceacY *) v2) == 0) {
                a0->mUnk_04 = 2;
            }
            break;
        case 2:
            if (func_0201cfa4((UnkStruct_020b4da4 *) v2) == 0) {
                if (func_0201d5ac((UnkStruct_020b4da4 *) v2) == 1) {
                    a0->mUnk_08 = a0->mUnk_08 | 3;
                    func_0201cccc((void *) v2, (struct Unk02026704Y *) 0x10000e8, 0x13, 0, 1, 0, 1, 1, 0);
                    a0->mUnk_04 = 9;
                } else {
                    func_0201cccc((void *) v2, (struct Unk02026704Y *) 0x10000e8, 0xc, 0, 1, 0, 1, 1, 0);
                    a0->mUnk_04 = 3;
                }
            }
            break;
        case 9:
            if (func_0201ceac((struct Unk0201ceacY *) v2) == 0) {
                a0->mUnk_04 = 7;
            }
            break;
        case 3:
            if (func_0201ceac((struct Unk0201ceacY *) v2) == 0 && func_0201cfa4((UnkStruct_020b4da4 *) v2) == 0) {
                if (func_0201d5ac((UnkStruct_020b4da4 *) v2) == 1) {
                    a0->mUnk_08 = a0->mUnk_08 | 1;
                    a1->mUnk_660 = 1;
                    a0->mUnk_04 = 7;
                } else {
                    func_0201cccc((void *) v2, (struct Unk02026704Y *) 0x10000e8, 0xb, 0, 1, 0, 1, 1, 0);
                    a0->mUnk_04 = 1;
                }
            }
            break;
        case 7:
            a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x10 & ~0x20;
            func_02022538((s32) &data_020b61b0, (s32) 0, (s32) 0x1e, (s32) 1);
            func_02022538((s32) &data_020b61b0, (s32) 1, (s32) 0x1e, (s32) 1);
            a0->mUnk_04 = 8;
            break;
        case 8:
            if (func_02022664((struct Unk02022610 *) &data_020b61b0, 0) == 0) {
                if ((a0->mUnk_08 & 1) != 0) {
                    ((s32(*)(...)) func_ov028_020d2924)(a1, 1, 1, 1);
                }
                a1->mUnk_16c = a1->mUnk_16c & ~3 & ~4;
                *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x1f00;
                ((UnkStruct_020d9958 *) a0)->func_ov028_020d9e38((struct Unkov028_020d8fd8Z *) a1);
                a0->mUnk_0c = 0;
                a0->mUnk_04 = 6;
            }
            break;
        case 6:
            a0->mUnk_0c = a0->mUnk_0c + 1;
            v3 = (a1->mUnk_1c8 & 8) != 0;
            if (v3 == 0 && a0->mUnk_0c > 1) {
                if ((a0->mUnk_08 & 2) != 0) {
                    if (a1->mUnk_664 != 0) {
                        a1->mUnk_1c4 = 9;
                    } else if (a1->mUnk_1d0 < 0) {
                        a1->mUnk_1d0 = 0x36;
                    }
                } else {
                    a1->mUnk_1c4 = 2;
                }
            }
            break;
    }
    func_0201d5b4((u8 *) &data_020b4da4);
}

void func_ov028_020d9d98(struct Unkov028_020d9d98 *a0) {
    u32 v1;
    u32 v2;

    if (a0->mUnk_10 == 0) {
        return;
    }
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
    *(volatile s32 *) 0x4000018 = 0x100;
    *(volatile s32 *) 0x400001c = 0;
    if (data_ov028_020dd700.mUnk_00->mUnk_65c != 0) {
        v1 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (v1 & ~0x18 | 4) << 8;
        return;
    }
    v2 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (v2 & ~4 | 0x18) << 8;
}

void UnkStruct_020d9958::func_ov028_020d9e38(struct Unkov028_020d8fd8Z *a1) {
    func_0200e978(&a1->mUnk_17c);
    func_ov028_020d59fc(&a1->mUnk_1b4);
    func_ov028_020d42a8(a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
    func_0201da34((s32) &data_020b4da4);
    mUnk_10 = 0;
}

UnkStruct_ov028_020d9958::~UnkStruct_ov028_020d9958() {}

extern u8 data_ov028_020dd538[];

UnkStruct_ov028_020d9e80::UnkStruct_ov028_020d9e80() {
    *(void **) this = data_ov028_020dd538;
}
