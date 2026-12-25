#include "main/code_020179ac.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02019218.h"
#include "main/code_02019e94.h"
#include "main/code_0201ab68.h"
#include "main/code_0201b7f8.h"
#include "main/code_0201c47c.h"
#include "main/code_0200ab40.h"

void func_020179ac(struct Unk02016c84Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk02017f7cZ *v1;

    if (a5 <= 0) {
        a5 = 1;
    }
    if (a6 < 0) {
        a6 = 0;
    }
    v1 = &(&((struct Unk02017f7cY *) a0)->mUnk_27c)[a1];
    v1->mUnk_fe4[a2].mUnk_00 = 1;
    v1->mUnk_fe4[a2].mUnk_04 = a3 << 12;
    v1->mUnk_fe4[a2].mUnk_08 = a4 << 12;
    v1->mUnk_fe4[a2].mUnk_1c = a5;
    v1->mUnk_fe4[a2].mUnk_20 = a6;
    v1->mUnk_fe4[a2].mUnk_14 = (v1->mUnk_fe4[a2].mUnk_04 - v1->mUnk_fe4[a2].mUnk_0c) / v1->mUnk_fe4[a2].mUnk_1c;
    v1->mUnk_fe4[a2].mUnk_18 = (v1->mUnk_fe4[a2].mUnk_08 - v1->mUnk_fe4[a2].mUnk_10) / v1->mUnk_fe4[a2].mUnk_1c;
}

struct Unk0200b8f8_5 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_4 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_4 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_4 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_5 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unk0201adb4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x2c];
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ struct Unk0201adb4B *mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

// non-matching: regs, order: 7 words differ (first +0x4c)
s32 func_02017a6c(s32 a0, s32 a1) {
    s32 v3;
    u32 v5;
    s32 v4;
    u32 v6;
    s32 v7;
    s32 v8;
    struct Unk0201a5f8_4 *v9;
    s32 v10;
    struct Unk0201adb4 *v11;

    s32 v2 = (a0 + 0x27c + a1 * 0x1074);
    v3 = 0;
    do {
        if (*(s32 *) ((u8 *) v2 + 0xfe4) != 0) {
            return 1;
        }
        v3++;
        v2 += 0x24;
    } while (v3 < 4);
    v4 = *(s32 *) ((u8 *) (a0 + 0x27c + a1 * 0x1074) + 0xfe0);
    if (v4 == 0) {
        return 0;
    }
    v5 = *(s32 *) ((u8 *) v4 + 0x5c);
    v6 = 0;
    if (v5 > 0) {
        v7 = a0 + a1 * 0x1074 + 0x1258;
        do {
            v8 = ((s32(*)(...)) func_0201a644)(v4, v6);
            v9 = ((struct Unk0201a5f8_4 * (*) (...)) func_0201a5f8)(v4, v8);
            if (v9) {
                v10 = *(s32 *) ((u8 *) v9 + 0xc);
                if (v10 == 1) {
                    if (*(s32 *) ((u8 *) v9 + 0xc0) != 0) {
                        return 1;
                    }
                } else if (v10 == 2) {
                    v11 = ((struct Unk0201adb4 * (*) (...)) func_0201a694)(*(s32 *) ((u8 *) *(s32 *) ((u8 *) v7)), v8);
                    if (*(s32 *) ((u8 *) v11 + 0x40) == 1 && *(s32 *) ((u8 *) v11 + 0x48) != 0) {
                        return 1;
                    }
                } else if (v10 == 3 && *(s32 *) ((u8 *) v9 + 0xbc) != 0) {
                    return 1;
                }
            }
            v6++;
        } while (v6 < v5);
    }
    return 0;
}

void func_02017b80(struct Unk02017b80 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                   s32 a10, s32 a11, s32 a12) {
    struct Unk0201b7f8Y *v1;

    v1 = (struct Unk0201b7f8Y *) func_02001164(0x100);
    if (v1) {
        v1 = func_0201b614(v1);
    }
    a0->mUnk_2364 = v1;
    func_0201b624(a0->mUnk_2364, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}

void func_02017c1c(struct Unk02017c1cZ *a0, s32 a1) {
    func_0201b7f8(a0->mUnk_2364, a1);
}

void func_02017c30(struct Unk02017c30Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_0201b9b8(a0->mUnk_2364, a1, a2, a3, a4, a5, a6);
}

void func_02017c64(struct Unk02017c64Y *a0, s32 a1) {
    func_02017c94((s32 *) a0);
    a0->mUnk_2364->mUnk_74 = a1;
}

s32 UnkStruct_020d40f0::func_02017c84() {
    return (*(struct Unk0201b7f8Y **) ((u8 *) this + 0x2364))->mUnk_74;
}

void func_02017c94(s32 *a0) {
    *a0 = -1;
}

void *func_02017ca0(struct Unk02017ca0Z *a0) {
    struct Unk0201b7f8Y *v1;

    v1 = a0->mUnk_2364;
    if (v1 == 0) {
        return 0;
    }
    return func_0201c428(v1);
}

s32 func_02017cc0(struct Unk02017cc0 *a0) {
    struct Unk0201b7f8Y *v1;

    v1 = a0->mUnk_2364;
    if (v1 == 0) {
        return -1;
    }
    return func_0201c458(v1);
}

s32 UnkStruct_ov015_020d00c0::func_02017ce0() {
    struct Unk0201b7f8Y *v1;

    v1 = *(struct Unk0201b7f8Y **) ((u8 *) this + 0x2364);
    if (v1 == 0) {
        return -1;
    }
    return func_0201c468(v1);
}

void func_02017d00(struct Unk02017c30Z *a0, s32 a1, s32 a2) {
    struct Unk0201b7f8Y *v1;

    v1 = a0->mUnk_2364;
    if (v1 == 0) {
        return;
    }
    func_0201c47c(v1, a1, a2);
}

s32 func_02017d1c(struct Unk02017d1c *a0) {
    struct Unk0201b7f8Y *v1;

    v1 = a0->mUnk_2364;
    if (v1 == 0) {
        return 0;
    }
    return func_0201c510(v1);
}

s32 func_02017d3c(struct Unk02017d3c *a0) {
    struct Unk0201b7f8Y *v1;

    v1 = a0->mUnk_2364;
    if (v1 == 0) {
        return 0;
    }
    return func_0201c518(v1);
}

struct Unk02017d5cZ_2 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unk02017d5cY_2 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unk02017d5cX {
    /* 00 */ s32 pad_00[30];
};

struct Unk02017d5cW {
    /* 00 */ s32 pad_00[30];
};

struct Unk02017d5cV_2 {
    /* 000 */ struct Unk02017d5cZ_2 **mUnk_00[1];
    /* 004 */ struct Unk02017d5cY_2 **mUnk_04;
    /* 008 */ struct Unk02017d5cX mUnk_08;
    /* 080 */ s32 pad_80[210];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cW mUnk_3d8;
    /* 450 */ s32 pad_450[738];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ s32 pad_fe4[36];
};

struct Unk02017d5cU_2 {
    /* 0000 */ s32 pad_00[158];
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5cV_2 mUnk_27c;
    /* 12f0 */ s32 pad_12f0[1053];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
};

// non-matching: regs: 38 words differ (first +0x8)
void func_02017d5c(struct Unk02017d5cU_2 *a0) {
    struct Unk02017d5cV_2 *v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v6;
    struct Unk02017d5cX *v7;
    u32 v8;
    struct Unk02017d5cW *v9;
    struct Unk02017d5cZ_2 **v11;
    struct Unk02017d5cY_2 **v12;
    s32 v13;

    v1 = &a0->mUnk_27c;
    for (v2 = 0; v2 < 2; v2++) {
        if (v1->mUnk_fdc) {
            for (v3 = 0; v3 < v1->mUnk_fd8; v3++) {
                v4 = v1->mUnk_fdc[v3];
                if (v4 != 0) {
                    if (v4 != 0) {
                        ((s32(*)(...)) func_02019b88)(v4);
                        ((s32(*)(...)) func_0200119c)(v4);
                    }
                    v1->mUnk_fdc[v3] = 0;
                }
            }
            if (v1->mUnk_fdc) {
                ((s32(*)(...)) func_020011b4)(v1->mUnk_fdc);
                v1->mUnk_fdc = 0;
            }
        }
        v6 = 0;
        v1->mUnk_fe0 = v6;
        v1->mUnk_fd8 = v6;
        v7 = &v1->mUnk_08;
        do {
            ((s32(*)(...)) func_0200abb8)(v7);
            v6++;
            v7++;
        } while (v6 < 8);
        v9 = &v1->mUnk_3d8;
        for (v8 = 0; v8 < 0x18; v8++) {
            ((s32(*)(...)) func_0200abb8)(v9);
            ((s32 *) ((u8 *) v1->mUnk_00 + 0xf18))[v8] = 0;
            ((s32 *) ((u8 *) v1->mUnk_00 + 0xf78))[v8] = 0;
            v9++;
        }
        v1->mUnk_3c8 = 0;
        v1->mUnk_3cc = 0;
        v1->mUnk_3d0 = 0x20;
        v1->mUnk_3d4 = 0;
        v11 = v1->mUnk_00[0];
        if (v11) {
            if (v11) {
                (*v11)->mUnk_04(v11);
            }
            v1->mUnk_00[0] = 0;
        }
        v12 = v1->mUnk_04;
        if (v12) {
            if (v12) {
                (*v12)->mUnk_04(v12);
            }
            v1->mUnk_04 = 0;
        }
        v1++;
    }
    ((s32(*)(...)) MIi_CpuClearFast)(0, a0->mUnk_2368, 0x20);
    v13 = a0->mUnk_2364;
    if (v13 != 0) {
        if (v13 != 0) {
            ((s32(*)(...)) func_0201b620)(v13);
            ((s32(*)(...)) func_0200119c)(v13);
        }
        a0->mUnk_2364 = 0;
    }
    ((s32(*)(...)) func_0200bb40)(((u8 *) &data_020aa7d4));
    ((s32(*)(...)) func_0200bb40)(((u8 *) &data_020aabec));
    if (a0->mUnk_278 != 0) {
        return;
    }
    *(volatile s32 *) 0x4000010 = 0;
    *(volatile s32 *) 0x4000014 = 0;
    *(volatile s32 *) 0x4000018 = 0;
    *(volatile s32 *) 0x400001c = 0;
    *(volatile s32 *) 0x4001010 = 0;
    *(volatile s32 *) 0x4001014 = 0;
    *(volatile s32 *) 0x4001018 = 0;
    *(volatile s32 *) 0x400101c = 0;
}

void func_02017f4c(struct Unk02017f7cY *a0, s32 a1) {
    struct Unk0201b7f8Y *v1;

    v1 = a0->mUnk_2364;
    if (v1 != 0) {
        func_0201ba20(v1);
    }
    func_02017f7c(a0, a1);
}

void func_02017f7c(struct Unk02017f7cY *a0, s32 a1) {
    s32 v2;
    struct Unk02019d1c *v3;
    struct Unk02017f7cZ *v1;

    v1 = &a0->mUnk_27c;
    for (v2 = 0; v2 < 2; v2++) {
        v3 = v1->mUnk_fe0;
        if (v3 != 0) {
            func_02019d1c(v3, a1);
        }
        v1++;
    }
    if (data_020aa19c.func_02001d9c()->mUnk_0e == 1) {
        a0->mUnk_00 = -1;
    }
    func_0201803c((s32) a0);
}

void func_02017fe0(struct Unk02017fe0Y *a0) {
    s32 v2;
    struct Unk02019d7c *v3;
    struct Unk02017fe0Z *v1;

    v1 = &a0->mUnk_27c;
    for (v2 = 0; v2 < 2; v2++) {
        v3 = v1->mUnk_fe0;
        if (v3 != 0) {
            func_02019d7c(v3);
        }
        v1++;
    }
    if (data_020aa19c.func_02001d9c()->mUnk_0e == 1) {
        a0->mUnk_00 = -1;
    }
    func_02018248((s32) a0);
}

// non-matching: size: 8 bytes larger (0x214 vs 0x20c); 22 words differ (first +0x8)
void func_0201803c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = 0;
    v2 = 0;
    v3 = a0 + 0x27c;
    do {
        v4 = 0;
        v5 = v3;
        do {
            if (*(s32 *) ((u8 *) v5 + 0xfe4) == 1) {
                v6 = *(s32 *) ((u8 *) v5 + 0x1004);
                if (v6 > 0) {
                    *(s32 *) ((u8 *) v5 + 0x1004) = v6 - 1;
                } else {
                    *(s32 *) ((u8 *) v5 + 0xff0) += *(s32 *) ((u8 *) v5 + 0xff8);
                    *(s32 *) ((u8 *) v5 + 0xff4) += *(s32 *) ((u8 *) v5 + 0xffc);
                    v7 = *(s32 *) ((u8 *) v5 + 0x1000);
                    if (v7 != 0) {
                        *(s32 *) ((u8 *) v5 + 0x1000) = v7 - 1;
                    }
                    if (*(s32 *) ((u8 *) v5 + 0x1000) == 0) {
                        *(s32 *) ((u8 *) v5 + 0xfe4) = 0;
                        *(s32 *) ((u8 *) v5 + 0xff0) = *(s32 *) ((u8 *) v5 + 0xfe8);
                        *(s32 *) ((u8 *) v5 + 0xff4) = *(s32 *) ((u8 *) v5 + 0xfec);
                    }
                    v8 = v4 + v1;
                    v9 = *(s32 *) ((u8 *) v5 + 0xff0);
                    v10 = *(s32 *) ((u8 *) v5 + 0xff4) >> 0xc;
                    switch (v8) {
                        case 0:
                            *(volatile s32 *) 0x4000010 = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 1:
                            *(volatile s32 *) 0x4000014 = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 2:
                            *(volatile s32 *) 0x4000018 = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 3:
                            *(volatile s32 *) 0x400001c = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 4:
                            *(volatile s32 *) 0x4001010 = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 5:
                            *(volatile s32 *) 0x4001014 = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 6:
                            *(volatile s32 *) 0x4001018 = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 7:
                            *(volatile s32 *) 0x400101c = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                    }
                }
            }
            v5 += 0x24;
            v4++;
        } while (v4 < 4);
        v1 += 4;
        v11 = v2 + 1;
        v2 = v11;
        v3 += 0x1074;
    } while (v11 < 2);
}

void func_02018248(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = a0 + 0x27c;
    do {
        v3 = 0;
        v4 = v2;
        do {
            if (*(s32 *) ((u8 *) v4 + 0xfe4) == 1) {
                *(s32 *) ((u8 *) v4 + 0xff0) += *(s32 *) ((u8 *) v4 + 0xff8);
                *(s32 *) ((u8 *) v4 + 0xff4) += *(s32 *) ((u8 *) v4 + 0xffc);
                v5 = *(s32 *) ((u8 *) v4 + 0x1000);
                if (v5 != 0) {
                    *(s32 *) ((u8 *) v4 + 0x1000) = v5 - 1;
                }
                if (*(s32 *) ((u8 *) v4 + 0x1000) == 0) {
                    *(s32 *) ((u8 *) v4 + 0xff0) = *(s32 *) ((u8 *) v4 + 0xfe8);
                    *(s32 *) ((u8 *) v4 + 0xff4) = *(s32 *) ((u8 *) v4 + 0xfec);
                }
            }
            v3++;
            v4 += 0x24;
        } while (v3 < 4);
        v2 += 0x1074;
        v1++;
    } while (v1 < 2);
}

s32 func_020182e8(u8 *a0) {
    s32 v2;
    s32 v3;
    s32 v4;

    s32 v1 = (s32) a0 + 0x27c;
    v2 = 0;
    do {
        v3 = *(s32 *) ((u8 *) v1 + 0xfe0);
        if (v3 != 0) {
            func_02019dd4((struct Unk02019dd4 *) v3);
        }
        v4 = v1 + 0x74;
        v2++;
        v1 = v4 + 0x1000;
    } while (v2 < 2);
    return v4;
}

void func_0201831c(s32 a0) {}

struct Unk02018320B_2 {
    /* 000 */ u8 pad_00[0xfe0];
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk02018320_2 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02018320B_2 mUnk_27c;
};

s32 func_02019e3c(...);

void func_02018320(struct Unk02018320_2 *a0) {
    s32 v2;
    s32 v3;

    struct Unk02018320B_2 *v1 = &a0->mUnk_27c;
    v2 = 0;
    for (; v2 < 2; v2++) {
        v3 = v1->mUnk_fe0;
        if (v3 != 0) {
            func_02019e3c(v3);
        }
        v1++;
    }
}

struct Unk02018354Z_2 {
    /* 00 */ s32 pad_00[1];
};

struct Unk02018354Y_2 {
    /* 000 */ struct Unk02018354Z_2 mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[24];
    /* 068 */ s32 mUnk_68;
    /* 06c */ s32 pad_6c[120];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 pad_270[2];
    /* 278 */ s32 mUnk_278;
};

struct Unk02018354X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

s32 func_02019e94(...);

// non-matching: regs, sched: 7 words differ (first +0x44)
void func_02018354(struct Unk02018354Y_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    struct Unk02018354Z_2 *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    a0->mUnk_254 = a1;
    a0->mUnk_258 = a2;
    a0->mUnk_25c = a3;
    a0->mUnk_260 = a4;
    a0->mUnk_268 = a5;
    a0->mUnk_26c = a6;
    v1 = 0;
    a0->mUnk_264 = a7;
    a0->mUnk_04 = v1;
    do {
        v1++;
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 8) = -1;
    } while (v1 < 8);
    v3 = 0;
    a0->mUnk_68 = v3;
    do {
        v4 = &a0->mUnk_00[v3];
        *(s32 *) ((u8 *) v4 + 0x6c) = -1;
        *(s32 *) ((u8 *) v4 + 0x18c) = -1;
        v3++;
        *(s32 *) ((u8 *) v4 + 0x1ec) = 0;
    } while (v3 < 0x18);
    if (a0->mUnk_278 == 0) {
        if (a0->mUnk_254 == 0) {
            *(vu16 *) 0x4000050 = 0;
        } else {
            *(vu16 *) 0x4001050 = 0;
        }
    }
    v5 = a0->mUnk_254;
    if ((*(struct Unk02018354X **) &data_020aa2d4)->mUnk_08 == 0) {
        v6 = ((s32(*)(...)) func_02018574)(a0, v5, 0);
        a0->mUnk_24c = v6;
        func_02019e94(v6, a0->mUnk_258);
        ((s32(*)(...)) func_0201643c)(a0, a0->mUnk_254, a0->mUnk_25c);
        ((s32(*)(...)) func_02016468)(a0, a0->mUnk_254, a0->mUnk_260, a0->mUnk_268, a0->mUnk_26c, a0->mUnk_264);
        a0->mUnk_250 = 3;
        return;
    }
    v7 = ((s32(*)(...)) func_02018574)(a0, v5, 0);
    a0->mUnk_24c = v7;
    func_02019e94(v7, a0->mUnk_258);
    a0->mUnk_250 = 0;
}

s32 func_0201849c(struct Unk0201849cZ *a0) {
    s32 v1;

    v1 = a0->mUnk_250;
    switch (v1) {
        case 0:
            if (func_02019f44(a0->mUnk_24c) != 0) {
                func_0201643c((struct Unk0201643cX *) a0, a0->mUnk_254, a0->mUnk_25c);
                a0->mUnk_250 = 1;
            }
            return 0;
        case 1:
            if (func_02016538((struct Unk02016538Z *) a0) != 0) {
                func_02016468((struct Unk02016468 *) a0, a0->mUnk_254, a0->mUnk_260, a0->mUnk_268, a0->mUnk_26c,
                              a0->mUnk_264);
                a0->mUnk_250 = 2;
            }
            return 0;
        case 2:
            if (func_02016660((struct Unk02016660Z *) a0) == 0) {
                return 0;
            }
            a0->mUnk_250 = 3;
            return 1;
        default:
            return 1;
    }
}

struct Unk02018574Z *func_02018574(struct Unk02018574X *a0, s32 a1, s32 a2) {
    struct Unk02018574Y *v1;
    struct Unk02018574Z **v2;
    struct Unk02018574Z *v3;
    struct Unk02018574Z *v4;

    v1 = &a0->mUnk_27c[a1];
    v2 = v1->mUnk_fdc;
    if (v2) {
        v3 = v2[a2];
        if (v3) {
            if (v3) {
                func_02019b88(v3);
                func_0200119c(v3);
            }
            v1->mUnk_fdc[a2] = 0;
        }
        v4 = (struct Unk02018574Z *) func_02001164(0x6c);
        if (v4) {
            v4 = (struct Unk02018574Z *) func_02019b54((struct Unk02019b54Z *) v4);
        }
        v1->mUnk_fdc[a2] = v4;
        v1->mUnk_fdc[a2]->mUnk_28 = a2;
        v1->mUnk_fdc[a2]->mUnk_2c = a1;
        v1->mUnk_fdc[a2]->mUnk_38 = a0;
    }
    v1->mUnk_fe0 = v1->mUnk_fdc[a2];
    return v1->mUnk_fdc[a2];
}

struct Unk02018624B *func_02018624(struct Unk02018624 *a0, s32 a1, s32 a2) {
    s32 (*v1)(...);
    struct Unk02018624B *v2;

    v1 = a0->mUnk_2368[a2];
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct Unk02018624B *) v1();
    v2->mUnk_08 = a1;
    return v2;
}
