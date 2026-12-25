#include "main/code_0205dd9c.h"
#include "code_0208086c.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_020620e8.h"

s32 func_0205dd9c(Unk020bd32c *a0) {
    s32 v1;
    s32 v2;

    v1 = func_0205dd38((Unk020bd32c *) a0);
    v2 = 0;
    if (func_0205cbb4((void *) a0, v2) > 0) {
        do {
            if ((0xfff & ((u32) func_0205ccf0((void *) a0, v2, 0) >> 0x10)) == 0x800) {
                v1++;
            }
            v2++;
        } while (v2 < func_0205cbb4((void *) a0, 0));
    }
    return v1;
}

s32 func_0205de10(Unk020bd32c *a0, s32 a1) {
    s32 v1;
    s32 v3;
    s32 v2;
    u32 v4;

    v1 = func_0205bd10_inline()->mUnk_18c3;
    if (a1 < v1) {
        return func_0205dd58(a0, a1);
    }
    v2 = 0;
    v3 = a1 - v1;
    if (func_0205cbb4(a0, v2) > 0) {
        do {
            v4 = func_0205ccf0(a0, v2, 0);
            if ((0xfff & (v4 >> 0x10)) == 0x800) {
                if (v3 > 0) {
                    v3--;
                } else {
                    return (u16) v4 & 0xff;
                }
            }
            v2++;
        } while (v2 < func_0205cbb4(a0, 0));
    }
    return 0xff;
}

void func_0205dec4(Unk020bd32c *a0) {
    s32 v1;

    v1 = 0;
    do {
        ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_18bc[v1] = 0xff;
        v1++;
    } while (v1 < 7);
    ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_18c3 = 0;
}

void func_0205df18(Unk020bd32c *a0, s32 a1, s32 a2) {
    if (a2 != 0) {
        if (func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_0 != 0) {
            return;
        }
        func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_0 = 1;
        func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_4 = 1;
        func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_8 = 1;
        func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_12 = 1;
        return;
    }
    func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_0 = 0;
}

s32 func_0205dff8(Unk020bd32c *a0, s32 a1) {
    return func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_0 != 0;
}

void func_0205e02c(Unk020bd32c *a0, s32 a1, s32 a2) {
    func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_4 = (u8) a2;
}

s32 func_0205e068(void *a0, s32 a1) {
    return func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_4;
}

void func_0205e094(Unk020bd32c *a0, s32 a1, s32 a2) {
    func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_8 = (u8) a2;
}

s32 func_0205e0d0(void *a0, s32 a1) {
    return func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_8;
}

void func_0205e0fc(Unk020bd32c *a0, s32 a1, s32 a2) {
    func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_12 = (u8) a2;
}

s32 func_0205e138(Unk020bd32c *a0, s32 a1) {
    return func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_12;
}

void func_0205e164(Unk020bd32c *a0, s32 a1, s32 a2, s32 a3) {
    s32 v2;

    v2 = func_0205bd10_inline2()->mUnk_1ad0[a1];
    if ((v2 & 0xf) >= a2 && a3 == 0) {
        return;
    }
    func_0205bd10_inline2()->mUnk_1ad0[a1] = a2 & 0xff | (v2 & 0xf0);
}

s32 func_0205e1b0(Unk020bd32c *a0, s32 a1) {
    return func_0205bd10_inline()->mUnk_1ad0[a1] & 0xf;
}

void func_0205e1d8(Unk020bd32c *a0, s32 a1, s32 a2) {
    if (a2 != 0) {
        func_0205bd10_inline()->mUnk_1ad0[a1] |= 0x80;
        return;
    }
    func_0205bd10_inline()->mUnk_1ad0[a1] &= ~0x80;
}

s32 func_0205e234(Unk020bd32c *a0, s32 a1) {
    return (func_0205bd10_inline()->mUnk_1ad0[a1] & 0x40) != 0;
}

void func_0205e264(Unk020bd32c *a0, s32 a1, s32 a2) {
    if (a2 != 0) {
        func_0205bd10_inline()->mUnk_1ad0[a1] |= 0x40;
        return;
    }
    func_0205bd10_inline()->mUnk_1ad0[a1] &= ~0x40;
}

s32 func_0205e2c0(Unk020bd32c *a0, s32 a1) {
    return (func_0205bd10_inline()->mUnk_1ad0[a1] & 0x80) != 0;
}

void func_0205e2f0(Unk020bd32c *a0, s32 a1) {
    s32 v1;

    func_0205cb44(a0, 3);
    func_0205bd10_inline()->mUnk_18cf = a1;
    for (v1 = 0; v1 < func_0205cbb4(a0, 0); v1++) {
        if (func_0205ccf0(a0, v1, 0) == 0x58010fff) {
            if (func_0205cc5c(a0, v1, 0) != func_02062810(a1)) {
                func_0205ca38(a0, 0x58010fff);
            }
            return;
        }
    }
}

s32 func_0205e3b0(Unk020bd32c *a0) {
    return func_02062810(func_0205bd10_inline()->mUnk_18cf);
}

s32 func_0205e3d8(Unk020bd32c *a0) {
    return func_0205bd10_inline()->mUnk_18cf;
}

s32 func_0205e3f8(Unk020bd32c *a0) {
    s32 v1;

    v1 = (s8) func_0205bd10_inline()->mUnk_2e;
    if (v1 < 0) {
        return 0;
    }
    if (v1 > 3) {
        return 0;
    }
    return func_0205bd10_inline()->mUnk_30 >= 0x3e8;
}

void func_0205e43c(Unk020bd32c *a0, struct Vec3 *a1, struct Unk0205e8b0Y *a2) {
    struct Vec3 b36;
    struct Unk0205e8b0Y b20;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 i;
    s32 v8;
    s32 v9;
    s32 v7;

    if (a0->mUnk_08 << 0x1d >> 0x1f == 0) {
        return;
    }
    if (a0->mUnk_18 == 0 || a0->mUnk_14 == 0) {
        return;
    }
    if (!a1) {
        func_02080988((RTCTime *) &b36);
        a1 = &b36;
    }
    if (!a2) {
        func_020808dc((RTCDate *) &b20);
        a2 = &b20;
    }
    if (func_0205bd10_inline()->mUnk_18ce == 0) {
        v7 = a0->mUnk_10;
        v8 = a0->mUnk_14;
        v1 = a2->mUnk_00 - v7;
        v2 = a2->mUnk_04 - v8;
        v3 = a2->mUnk_08 - a0->mUnk_18;
        v4 = a1->x - a0->mUnk_20;
        v5 = a1->y - a0->mUnk_24;
        v6 = a1->z - a0->mUnk_28;
        while (v1 < 0) {
            v1 += 100;
        }
        while (v6 < 0) {
            v5--;
            v6 += 60;
        }
        while (v6 >= 60) {
            v5++;
            v6 -= 60;
        }
        while (v5 < 0) {
            v4--;
            v5 += 60;
        }
        if (v5 >= 60) {
            v4++;
            v5 -= 60;
        }
        if (v1 > 0) {
            v2 += v1 * 12;
        }
        if (v2 > 0) {
            for (i = 0; i < v2; i++) {
                v9 = (u32) (v8 - 1 + i) % 12 + 1;
                switch (v9) {
                    case 1:
                    case 3:
                    case 5:
                    case 7:
                    case 8:
                    case 10:
                    case 12:
                        v3 += 31;
                        break;
                    case 4:
                    case 6:
                    case 9:
                    case 11:
                        v3 += 30;
                        break;
                    case 2:
                        if (v7 % 400 == 0) {
                            v3 += 29;
                        } else if (v7 % 100 == 0) {
                            v3 += 28;
                        } else if (v7 % 4 == 0) {
                            v3 += 29;
                        } else {
                            v3 += 28;
                        }
                        break;
                }
                if (v9 == 12) {
                    v7++;
                }
            }
        }
        v4 += v3 * 24;
        if (v4 >= 0) {
            func_0205bd10_inline()->mUnk_18c8 += v4;
            func_0205bd10_inline()->mUnk_18cc += v5;
            func_0205bd10_inline()->mUnk_18cd += v6;
            while (func_0205bd10_inline()->mUnk_18cd >= 60) {
                func_0205bd10_inline()->mUnk_18cc++;
                func_0205bd10_inline()->mUnk_18cd -= 60;
            }
            while (func_0205bd10_inline()->mUnk_18cc >= 60) {
                func_0205bd10_inline()->mUnk_18c8++;
                func_0205bd10_inline()->mUnk_18cc -= 60;
            }
            if (func_0205bd10_inline()->mUnk_18c8 >= 1000) {
                func_0205bd10_inline()->mUnk_18ce = 1;
                func_0205bd10_inline()->mUnk_18c8 = 999;
                func_0205bd10_inline()->mUnk_18cc = 59;
                func_0205bd10_inline()->mUnk_18cd = 59;
            }
        }
    } else {
        func_0205bd10_inline()->mUnk_18c8 = 999;
        func_0205bd10_inline()->mUnk_18cc = 59;
        func_0205bd10_inline()->mUnk_18cd = 59;
    }
    a0->mUnk_20 = a1->x;
    a0->mUnk_24 = a1->y;
    a0->mUnk_28 = a1->z;
    a0->mUnk_10 = a2->mUnk_00;
    a0->mUnk_14 = a2->mUnk_04;
    a0->mUnk_18 = a2->mUnk_08;
    a0->mUnk_1c = a2->mUnk_0c;
}

void func_0205e8b0(Unk020bd32c *a0) {
    struct Vec3 b16;
    struct Unk0205e8b0Y b0;

    func_02080988((RTCTime *) &b16);
    func_020808dc((RTCDate *) &b0);
    if (a0->mUnk_08 << 0x1d >> 0x1f == 0) {
        a0->mUnk_08 |= 4;
        a0->mUnk_20 = b16.x;
        a0->mUnk_24 = b16.y;
        a0->mUnk_28 = b16.z;
        a0->mUnk_10 = b0.mUnk_00;
        a0->mUnk_14 = b0.mUnk_04;
        a0->mUnk_18 = b0.mUnk_08;
        a0->mUnk_1c = b0.mUnk_0c;
        return;
    }
    func_0205e43c(a0, &b16, &b0);
}

void func_0205e93c(Unk020bd32c *a0) {
    if (a0->mUnk_08 << 0x1d >> 0x1f == 0) {
        return;
    }
    func_0205e43c(a0, 0, 0);
    a0->mUnk_08 = a0->mUnk_08 & ~4;
}

static inline struct Unk020bd320A *func_0205e970_inline(void) {
    return (struct Unk020bd320A *) ((u8 *) data_020bd320.mUnk_0c + data_020bd320.mUnk_10 * 4);
}

s32 func_0205e970(Unk020bd32c *a0) {
    s32 v3;
    u32 v4;
    s32 v5;

    for (v3 = 0; v3 < 0xa; v3++) {
        v4 = func_0205bd10_inline()->mUnk_bc[0][v3];
        if (v4 != 0 && func_0205bd10_inline()->mUnk_6a[0][v3] >= 0 &&
            ((v5 = 0xfff & (v4 >> 0x10)) == 0x801 || v5 == 0x803)) {
            return func_0205e970_inline()->mUnk_bc[0][v3];
        }
    }
    return 0;
}

struct Unk020628b4 *func_0205e9f4(Unk020bd32c *a0) {
    return &data_020bd52c;
}

void func_0205ea00(s32 a0, s32 a1) {
    func_0205bd10_inline()->mUnk_1db8 = func_02003234(-1);
    func_0205bd10_inline()->mUnk_1af8 = a1 ^ func_0205bd10_inline()->mUnk_1db8;
}
