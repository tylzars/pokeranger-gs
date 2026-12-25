#include "ov002/code_02107bb0.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "main/code_02009e6c.h"
#include "main/code_02016000.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02019e94.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_02106254.h"
#include "main/code_0205b768.h"
#include "main/code_02009000.h"
#include "main/code_02016d6c.h"
#include "unk_virtuals.h"

struct Unkov002_02107bb0Z {
    /* 00 */ s32 mUnk_00[7];
};

extern u8 data_ov002_0211fb30[];
extern u8 data_ov002_0211fb4c[];

s32 data_ov002_021247f4[124] = {0, 0, 0, 0, 0, 0, 0, 0, 0x25, 0x60, 0x23, 0x5d, 0x27, 0x5e, 0x2c, 0x53, 0x24, 0x53, 0x24, 0x4f, 0x32, 0x56, 0x2f, 0x5b, 0x2f, 0x5b, 0x37, 0x53, 0x37, 0x52, 0x37, 0x4f, 0x31, 0x4f, 0x2a, 0x4d, 0x31, 0x4b, 0x38, 0x48, 0x3e, 0x49, 0x44, 0x48, 0x48, 0x42, 0x46, 0x3f, 0x4f, 0x3f, 0x48, 0x45, 0x54, 0x41, 0x52, 0x46, 0x59, 0x4b, 0x59, 0x4b, 0x4c, 0x23, 0x4c, 0x1e, 0x46, 0x22, 0x48, 0x16, 0x3a, 0x1a, 0x3e, 0x24, 0x3d, 0x21, 0x3d, 0x21, 0x61, 0x5a, 0x1c, 0x30, 0x1b, 0x20, 0xb, 0x4c, 0xb, 0x4c, 0x2c, 0x5c, 0x61, 0x18, 0x61, 0x18, 0x38, 0x35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void func_ov002_02107bb0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 sp0[28];
    u8 sp1c[28];

    v1 = (s32) sp1c;
    *(struct Unkov002_02107bb0Z *) ((u8 *) v1) = *(struct Unkov002_02107bb0Z *) ((u8 *) data_ov002_0211fb30);
    *(struct Unkov002_02107bb0Z *) ((u8 *) sp0) = *(struct Unkov002_02107bb0Z *) ((u8 *) data_ov002_0211fb4c);
    v2 = *(s32 *) ((u8 *) a0 + 0x22d8);
    v3 = ((s32(*)(...)) func_0201a5f8)(v2, *(s32 *) ((u8 *) v1 + ((s32) a1 << 2)));
    v4 = ((s32(*)(...)) func_0201a5f8)(v2, *(s32 *) ((u8 *) sp0 + ((s32) a1 << 2)));
    if (a2 < 0) {
        *(s32 *) ((u8 *) v3 + 4) = 0;
        *(s32 *) ((u8 *) v4 + 4) = 0;
    } else {
        *(s32 *) ((u8 *) v4 + 4) = 1;
        *(s32 *) ((u8 *) v3 + 4) = 1;
        ((s32(*)(...)) func_0201a96c)(v3, a2);
    }
    if (a3 == 0) {
        return;
    }
    v5 = ((s32(*)(...)) func_0201a5f8)(v2, 0x2c);
    *(s32 *) ((u8 *) v5 + 4) = 1;
    v6 = *(s32 *) ((u8 *) v4 + 0x18);
    *(s32 *) ((u8 *) v5 + 0x14) = *(s32 *) ((u8 *) v4 + 0x14);
    *(s32 *) ((u8 *) v5 + 0x18) = v6;
}

void UnkStruct_02106cc4::func_ov002_02107c98() {
    struct Unk0201a6e0 *v1;

    v1 = mUnk_22d8;
    func_0201a6e0(v1, 0);
    if (data_020bd32c.func_0205c3a4(1) == 0) {
        return;
    }
    func_0201a6e0(v1, 9);
}

struct Unkov002_02107cd8Z {
    /* 00 */ s32 pad_00[31];
    /* 7c */ s32 (*mUnk_7c)(...);
};

s32 func_ov002_02107ebc(...);

void func_ov002_02107cd8(s32 a0) {
    void *v1;
    s32 v3;
    s32 v4;

    v1 = &data_020aa770;
    struct Unkov002_02107cd8Z **v2 = (*(struct Unkov002_02107cd8Z ***) &data_ov002_021260e0);
    if (!v2) {
        return;
    }
    v3 = *(u16 *) ((u8 *) ((UnkVirtuals *) v2)->func_v31() + 0x76);
    v4 = *(u16 *) ((u8 *) ((UnkVirtuals *) v2)->func_v31() + 0x78);
    func_02016878((struct Unk02016750 *) (a0 + 8), 1, 0, 0);
    func_02016878((struct Unk02016750 *) (a0 + 8), 1, 1, 0);
    if (v3 != 0 && v3 >= 0) {
        func_02016750((struct Unk02016750 *) (a0 + 8), 1, 0,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x100010a, v3), 0x38, 0, 7, 1,
                      0);
    }
    if (v4 != 0 && v4 >= 0) {
        func_02016750((struct Unk02016750 *) (a0 + 8), 1, 1,
                      (void *) ((s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x100010a, v4 + 0xd)), 0x38, 0,
                      1, 1, 0);
    }
    func_ov002_02107ebc(a0);
}

void UnkStruct_02106cc4::func_ov002_02107e00(s32 a1) {
    struct Unk0201a6e0 *v1;
    s32 v2;

    v1 = mUnk_22d8;
    v2 = -1;
    switch (a1) {
        case 0:
        case 0xd:
            return;
        case 1:
            v2 = 7;
            break;
        case 2:
            func_0201a6e0(v1, 0xa);
            v2 = 5;
            break;
        case 3:
            v2 = 4;
            break;
        case 5:
            v2 = 1;
            break;
        case 4:
            v2 = 3;
            break;
        case 7:
            v2 = 0xb;
            break;
        case 6:
            v2 = 2;
            break;
        case 0xc:
            v2 = 6;
            break;
    }
    if (v2 == -1) {
        return;
    }
    func_0201a6e0(v1, v2);
}

struct Unkov002_02107ebcZ {
    /* 0000 */ s32 pad_00[2230];
    /* 22d8 */ s32 mUnk_22d8;
};

struct Unkov002_02107ebcY {
    /* 00 */ s32 pad_00[31];
    /* 7c */ s32 (*mUnk_7c)(...);
};

struct Unkov002_02107ebcX {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern s32 data_ov002_021247f4[];

// non-matching: order: 5 words differ (first +0x64)
void func_ov002_02107ebc(struct Unkov002_02107ebcZ *a0) {
    struct Unkov002_02107ebcY **v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov002_02107ebcX *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (*(struct Unkov002_02107ebcY ***) &data_ov002_021260e0);
    if (!v1) {
        return;
    }
    v2 = *(u16 *) ((u8 *) (*v1)->mUnk_7c(v1) + 0x78);
    v3 = ((struct Unkov002_02107ebcX * (*) (...)) func_0201a5f8)(a0->mUnk_22d8, 9);
    v4 = 1;
    if (v2 == 0 || v2 == 2 || v2 == 3) {
        v4 = 0;
    }
    if (v4 != 0 && v2 >= 0 && (u32) v2 < 0x3e) {
        v3->mUnk_04 = 1;
        v5 = data_ov002_021247f4[v2 * 0x2];
        v6 = data_ov002_021247f4[(v2 << 1) + 1];
        v3->mUnk_14 = v5;
        v3->mUnk_18 = v6;
        return;
    }
    v3->mUnk_04 = 0;
}

struct Unkov002_02107f5cZ {
    /* 00 */ s32 mUnk_00[8];
};

typedef s32 (*FN)(...);
extern u8 data_ov002_0211fb68[];

// non-matching: regs, order: 110 words differ (first +0x8)
void func_ov002_02107f5c(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u8 sp10[32];

    v1 = (s32) sp10;
    *(struct Unkov002_02107f5cZ *) ((u8 *) v1) = *(struct Unkov002_02107f5cZ *) ((u8 *) data_ov002_0211fb68);
    v2 = *(s32 *) ((u8 *) a0 + 0x22d8);
    if (v2 == 0) {
        return;
    }
    v3 = ((s32(*)(...)) func_0201a5f8)(v2, 0xa);
    v1 = v3 != 0 ? *(s32 *) ((u8 *) ((u8 *) &data_ov002_021260e0)) : 0;
    if (v1 == 0) {
        return;
    }
    v4 = *(s32 *) ((u8 *) v1 + 0x1f44);
    v5 = v4;
    if (v4 == 0) {
        return;
    }
    v6 = *(s32 *) ((u8 *) v5 + 0xc);
    v7 = ((s32(*)(...)) func_ov002_02108184)(a0);
    v8 = v1;
    v9 = ((UnkVirtuals *) v8)->func_v11(-1);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v9) + 0x2c))(v9);
    v10 = 0;
    for (v11 = 0; v11 < v6; v11++) {
        v12 = ((s32(*)(...)) func_02012dd0)(v5, v11);
        if (v12 != 0 && (u32) (*(s32 *) ((u8 *) v12 + 4) << 0x1f) >> 0x1f != 0) {
            v13 = *(s32 *) ((u8 *) v12 + 0x58c);
            switch (v13) {
                case 7:
                    v14 = 1;
                    break;
                case 8:
                    v14 = 2;
                    break;
                default:
                    continue;
            }
            v15 = ((s32(*)(...)) func_0201a5f8)(v2, *(s32 *) ((u8 *) sp10 + (v10 << 2)));
            v16 = *(s32 *) ((u8 *) ((UnkVirtuals *) v12)->func_v11());
            v17 = (v16 >> 0xc) / v7 + 8 - *(s32 *) ((u8 *) a0 + 0x23ec) + *(s32 *) ((u8 *) v3 + 0x14);
            v18 = (*(s32 *) ((u8 *) ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v12) + 0x2c))(v12) + 4) >> 0xc) / v7 + 8 -
                  *(s32 *) ((u8 *) a0 + 0x23f0) + *(s32 *) ((u8 *) v3 + 0x18);
            if (v17 >= 0x69 && v18 >= 4 && v17 <= 0xfd && v18 <= 0x8d) {
                *(s32 *) ((u8 *) v15 + 4) = 1;
                ((s32(*)(...)) func_0201a96c)(v15, v14);
                *(s32 *) ((u8 *) v15 + 0xb4) = 2;
                *(s32 *) ((u8 *) v15 + 0x14) = v17;
                v10++;
                *(s32 *) ((u8 *) v15 + 0x18) = v18;
                if (v10 >= 8) {
                    return;
                }
            }
        }
    }
    if (v10 >= 8) {
        return;
    }
    v19 = (s32) sp10;
    do {
        v20 = ((s32(*)(...)) func_0201a5f8)(v2, *(s32 *) ((u8 *) v19 + (v10 << 2)));
        v10++;
        *(s32 *) ((u8 *) v20 + 4) = 0;
    } while (v10 < 8);
}

s32 func_ov002_02108184(UnkStruct_02106cc4 *a0) {
    UnkStruct_020d3fe4 *v1;

    v1 = (UnkStruct_020d3fe4 *) data_ov002_021260e0;
    if (v1 == 0) {
        return 0;
    }
    return v1->func_v31()->mUnk_7a != 0 ? 8 : 4;
}

void UnkStruct_02124a90::func_v11() {}

s32 func_ov002_021081c4(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_ov002_021081d8(void) {}

UnkStruct_02124a90::~UnkStruct_02124a90() {}

struct Unkov002_021081e0Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x4];
};

extern u8 data_ov002_02124a90[];
extern u8 data_ov002_02124b48[];

struct Unkov002_021081e0Z *func_ov002_021081e0(struct Unkov002_021081e0Z *a0) {
    a0->mUnk_00 = data_ov002_02124a90;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = data_ov002_02124b48;
    func_02016094((s32) a0->mUnk_08);
    return a0;
}

s32 func_ov002_02108218(s32 a0) {
    func_020161dc(a0 + 8);
    return a0;
}

s32 func_ov002_02108230(s32 a0) {
    func_020161dc(a0 + 8);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_021081e0::func_v2() {}

void UnkStruct_021081e0::func_v3() {
    struct Unk02009e34 b28;
    struct Unk02009e6c b0;

    func_02009e34(&b28);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64(&b28, 7);
    b0.mUnk_08 = 0xc;
    b0.mUnk_14 = 0;
    b0.mUnk_18 = 0;
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0xc;
    b0.mUnk_0c = 0;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    func_02009e60((u8 *) &b28);
}

void UnkStruct_021081e0::func_v4() {
    mUnk_2390 = 0;
    mUnk_2394 = data_020bd32c.func_0205c418(0);
    mUnk_2398 = data_020bd32c.func_0205c418(1) - 1;
    mUnk_239c = 0;
    if (mUnk_2394 >= 0xf) {
        mUnk_2394 = 1;
    }
}

s32 UnkStruct_021081e0::func_v5() {
    u32 v2;
    s32 v3;

    switch (mUnk_2390) {
        case 0:
            mUnk_08.func_0201620c(1, 0);
            mUnk_08.func_02018354(1, mUnk_2394 + 0x135c, 0, 0, 0, 1, 0);
            mUnk_2390 = 1;
            return 0;
        case 1:
            if (mUnk_08.func_0201849c() != 0) {
                if (mUnk_2394 == 6) {
                    mUnk_23a0 = 0;
                    v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
                    if (v2 == 0x21) {
                        mUnk_08.func_02016d6c(1, 0, 1);
                        mUnk_08.func_02016d6c(1, 1, 1);
                        mUnk_08.func_02016d6c(1, 2, 1);
                        mUnk_08.func_02016d6c(1, 3, 1);
                        mUnk_08.func_02016d6c(1, 4, 1);
                        if (data_020bd32c.func_0205c3c8(0) == 1) {
                            mUnk_08.func_02016c84(1, 0, 2);
                            mUnk_23a0 |= 1;
                        }
                        if (data_020bd32c.func_0205c3c8(1) == 1) {
                            mUnk_08.func_02016c84(1, 1, 2);
                            mUnk_23a0 |= 2;
                        }
                        if (data_020bd32c.func_0205c3c8(2) == 1) {
                            mUnk_08.func_02016c84(1, 2, 2);
                            mUnk_23a0 |= 4;
                        }
                        if (data_020bd32c.func_0205c3c8(4) == 1) {
                            mUnk_08.func_02016c84(1, 3, 2);
                            mUnk_23a0 |= 8;
                        }
                        if (data_020bd32c.func_0205c3c8(5) == 5) {
                            mUnk_08.func_02016c84(1, 4, 2);
                            mUnk_23a0 |= 0x10;
                        }
                        v3 = mUnk_23a0;
                        if ((v3 & 0x1f) == 0x1f) {
                            mUnk_08.func_02016c84(1, 5, 6);
                        } else if ((v3 & 0xf) == 0xf) {
                            mUnk_08.func_02016c84(1, 5, 5);
                        } else if ((v3 & 7) == 7) {
                            mUnk_08.func_02016c84(1, 5, 4);
                        } else {
                            if ((v3 & 3) == 3) {
                                mUnk_08.func_02016c84(1, 5, 3);
                            } else {
                                mUnk_08.func_02016d6c(1, 5, 0);
                            }
                        }
                    } else if (v2 > 0x21) {
                        mUnk_08.func_02016c84(1, 0, 2);
                        mUnk_08.func_02016c84(1, 1, 2);
                        mUnk_08.func_02016c84(1, 2, 2);
                        mUnk_08.func_02016c84(1, 3, 2);
                        mUnk_08.func_02016c84(1, 4, 2);
                        mUnk_08.func_02016c84(1, 5, 6);
                    }
                }
                mUnk_2390 = 2;
                return 1;
            }
            break;
        case 2:
            return 1;
    }
    return 0;
}

void UnkStruct_021081e0::func_v6() {
    func_02017d5c((struct Unk02017d5cU *) &mUnk_08);
}
