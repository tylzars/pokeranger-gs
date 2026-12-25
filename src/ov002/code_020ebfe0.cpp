#include "ov002/code_020ebfe0.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02001000.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020e457c.h"

// non-matching: size, frame: 36 bytes larger (0x2f8 vs 0x2d4); 140 words differ (first +0x0)
void func_ov002_020ebfe0(void *a0, struct Unkov002_020ebfe0Z *a1, struct Unkov002_020ebfe0Y *a2,
                         struct Unkov002_020ebfe0X *a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v8;
    u32 v9;
    s32 v10;
    s64 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v17;
    s32 v18;
    s32 v19;
    s64 v20;
    u32 v21;
    s32 v22;
    s64 v23;
    s32 v24;
    s64 v25;
    u32 v26;
    s64 v27;
    s32 v28;
    s64 v29;
    u32 v30;
    s32 v31;
    s32 v32;
    s64 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s64 v37;
    u32 v38;
    s64 v39;
    struct Unkov002_020ebfe0W b8;
    struct Unkov002_020ebfe0W b0;

    func_ov002_020ec3c4(a0, a1, a2, &b8);
    v1 = b8.mUnk_00 - a1->mUnk_00;
    v2 = b8.mUnk_04 - a1->mUnk_04;
    v3 = func_02003108(v1, v2);
    if (a6 == 1 && v3 < a5) {
        v4 = b8.mUnk_04;
        b0.mUnk_00 = b8.mUnk_00;
        b0.mUnk_04 = v4;
        func_ov002_020ec3c4(a0, &b0, a2, &b8);
        v1 = b8.mUnk_00 - a1->mUnk_00;
        v2 = b8.mUnk_04 - a1->mUnk_04;
        v3 = func_02003108(v1, v2);
    }
    if (v3 > a5) {
        v5 = FX_Atan2Idx(v2, v1) >> 4 << 1;
        v6 = data_0209cb44[v5];
        v7 = data_0209cb44[v5 + 1];
        v8 = (s64) v6 * a5;
        v9 = (s32) v8 + 0x800;
        v10 = (s32) ((v8 + 0x800) >> 32);
        v11 = (s64) v7 * a5;
        v12 = (v9 >> 0xc) | (v10 << 0x14);
        v13 = (u32) ((s32) v11 + 0x800) >> 0xc | (s32) ((v11 + 0x800) >> 32) << 0x14;
        if (v13 == 0 && v1 != 0) {
            v13 = v1;
        }
        if (v12 == 0 && v2 != 0) {
            v12 = v2;
        }
        v14 = a1->mUnk_04 + v12;
        b8.mUnk_00 = a1->mUnk_00 + v13;
        b8.mUnk_04 = v14;
    }
    if (a6 == 1 && func_02003108(b8.mUnk_00 - a2->mUnk_00, b8.mUnk_04 - a2->mUnk_04) < a4) {
        v15 = FX_Atan2Idx(b8.mUnk_04 - a1->mUnk_04, b8.mUnk_00 - a1->mUnk_00);
        v17 = a2->mUnk_00 - a1->mUnk_00;
        v18 = data_0209cb44[((u16) -v15 >> 4 << 1) + 1];
        v19 = a2->mUnk_04 - a1->mUnk_04;
        v20 = (s64) (data_0209cb44[(u16) -v15 >> 4 << 1]) * v17;
        v21 = (s32) v20 + 0x800;
        v22 = (s32) ((v20 + 0x800) >> 32);
        v23 = (s64) v18 * v19;
        v24 = ((v21 >> 0xc) | (v22 << 0x14)) + ((u32) ((s32) v23 + 0x800) >> 0xc | (s32) ((v23 + 0x800) >> 32) << 0x14);
        v25 = (s64) a4 * a4;
        v26 = (s32) v25 + 0x800;
        v27 = (s64) v24 * v24;
        v28 = FX_Sqrt(((v26 >> 0xc) | (s32) ((v25 + 0x800) >> 32) << 0x14) -
                      ((u32) ((s32) v27 + 0x800) >> 0xc | (s32) ((v27 + 0x800) >> 32) << 0x14));
        v29 = (s64) v18 * v17;
        v30 = (s32) v29 + 0x800;
        v31 = (s32) ((v29 + 0x800) >> 32);
        v32 = (v15 >> 4 << 1) + 1;
        v33 = (s64) (data_0209cb44[(u16) -v15 >> 4 << 1]) * v19;
        v34 = ((v30 >> 0xc) | (v31 << 0x14)) -
              ((u32) ((s32) v33 + 0x800) >> 0xc | (s32) ((v33 + 0x800) >> 32) << 0x14) - v28;
        v35 = data_0209cb44[v32];
        v36 = data_0209cb44[v15 >> 4 << 1];
        v37 = (s64) v34 * v35;
        v38 = (s32) v37 + 0x800;
        v39 = (s64) v34 * v36;
        b8.mUnk_00 = a1->mUnk_00 + ((v38 >> 0xc) | (s32) ((v37 + 0x800) >> 32) << 0x14);
        b8.mUnk_04 = a1->mUnk_04 + ((u32) ((s32) v39 + 0x800) >> 0xc | (s32) ((v39 + 0x800) >> 32) << 0x14);
    }
    a3->mUnk_00 = b8.mUnk_00;
    a3->mUnk_04 = b8.mUnk_04;
}

// non-matching: size: 4 bytes smaller (0x10c vs 0x110); 5 words differ (first +0xe4)
void func_ov002_020ec2b4(struct Unkov002_020ec2b4Y *a0, struct Unkov002_020ec2b4X *a1) {
    s32 v5;
    s32 v6;
    u32 v7 __attribute__((aligned(4)));
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v4;

    v1 = a0->mUnk_100;
    v2 = a1->mUnk_04 & ~0x7fff;
    v3 = a1->mUnk_00 & ~0x7fff;
    if (v1 != 0) {
        v4 = a0->mUnk_104 + v1;
        v5 = (v4 - 1) & 0x1f;
        if (v3 == (a0->mUnk_00[v5].mUnk_00 & ~0x7fff) && v2 == (a0->mUnk_00[v5].mUnk_04 & ~0x7fff)) {
            return;
        }
        v6 = 0;
        if (v1 > 0) {
            do {
                if (v3 == (a0->mUnk_00[v5].mUnk_00 & ~0x7fff) && v2 == (a0->mUnk_00[v5].mUnk_04 & ~0x7fff)) {
                    a0->mUnk_100 = a0->mUnk_100 - v6;
                    return;
                }
                v5 = (v5 - 1) & 0x1f;
                v6++;
            } while (v6 < v1);
        }
        if ((u32) v1 >= 0x20) {
            return;
        }
        v7 = v4 << 0x1b;
        *(s32 *) ((u8 *) a0 + (v7 >> 0x18)) = a1->mUnk_00;
        *(s32 *) ((u8 *) a0 + (v7 >> 0x18) + 4) = a1->mUnk_04;
        a0->mUnk_100 = a0->mUnk_100 + 1;
        return;
    }
    a0->mUnk_104 = 0;
    a0->mUnk_00[0].mUnk_00 = a1->mUnk_00;
    a0->mUnk_00[0].mUnk_04 = a1->mUnk_04;
    a0->mUnk_100 = a0->mUnk_100 + 1;
}

struct Unkov002_020e98a4_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec5d8_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_9 {
    /* 000 */ struct Unkov002_020ec5d8_9 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c *mUnk_108;
    /* 10c */ struct Unk020b617c *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020ec3c4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020eaec8(...);

// non-matching: regs, order: 42 words differ (first +0x18)
void func_ov002_020ec3c4(struct Unkov002_020ec2b4_9 *a0, struct Unkov002_020e98a4_10 *a1, struct Unkov002_020ebfe0Y *a2,
                         struct Unkov002_020ebfe0W *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov002_020ec3c4Z sp10;
    u8 sp8[8];

    v1 = a0->mUnk_104;
    v2 = a0->mUnk_00[v1].mUnk_00;
    if ((v3 = a1->mUnk_00 >> 0xc) == v2 >> 0xc) {
        v4 = a0->mUnk_00[v1].mUnk_04;
    }
    if (v3 == v2 >> 0xc && a1->mUnk_04 >> 0xc == v4 >> 0xc && a0->mUnk_100 > 1) {
        a0->mUnk_104 = (v1 + 1) & 0x1f;
        a0->mUnk_100 = a0->mUnk_100 - 1;
    }
    a3->mUnk_00 = a0->mUnk_00[a0->mUnk_104].mUnk_00;
    a3->mUnk_04 = a0->mUnk_00[a0->mUnk_104].mUnk_04;
    v5 = a0->mUnk_104;
    s32 v6 = a0->mUnk_00[v5].mUnk_00 - a1->mUnk_00;
    s32 v7 = a0->mUnk_00[v5].mUnk_04 - a1->mUnk_04;
    v8 = FX_Atan2Idx(a2->mUnk_04 - a1->mUnk_04, a2->mUnk_00 - a1->mUnk_00) << 0x10;
    v9 = (s16) ((v8 >> 0x10) - (s16) FX_Atan2Idx(v7, v6));
    if (v9 < 0) {
        v9 = -v9;
    }
    if (v9 <= 0x4000) {
        return;
    }
    v10 = a0->mUnk_100;
    v11 = (a0->mUnk_104 + v10 - 1) & 0x1f;
    v12 = 1;
    for (; v12 < a0->mUnk_100; v12++) {
        v13 = (s16) ((v8 >> 0x10) - (s16) FX_Atan2Idx(v7, v6));
        if (v13 < 0) {
            v13 = -v13;
        }
        if (v13 > 0x4000) {
            v14 = a0->mUnk_00[v11].mUnk_04;
            sp10.mUnk_00 = a0->mUnk_00[v11].mUnk_00;
            sp10.mUnk_04 = v14;
            if (func_ov002_020eaec8(&data_ov002_0212981c, a1, &sp10, 0x7000, sp8, 1) == 0) {
                a0->mUnk_100 = a0->mUnk_100 - ((v11 - a0->mUnk_104 + 0x20) & 0x1f);
                a0->mUnk_104 = v11;
                a3->mUnk_00 = a0->mUnk_00[v11].mUnk_00;
                a3->mUnk_04 = a0->mUnk_00[a0->mUnk_104].mUnk_04;
                return;
            }
        }
        v11 = (v11 - 1) & 0x1f;
    }
}

struct Unkov002_020ec5a4Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020ec5a4Y {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020ec5a4X {
    /* 00 */ struct Unkov002_020ec5a4Z *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 pad_0c[42];
    /* b4 */ struct Unkov002_020ec5a4Y mUnk_b4;
};

struct Unkov002_020ec5a4Y *func_ov002_020ec5a4(s32 a0, struct Unkov002_020ec5a4X *a1) {
    switch (((a1->mUnk_08 >> 0x1c) & 0xf)) {
        case 1:
            return &a1->mUnk_b4;
    }
    return (Unkov002_020ec5a4Y *) (((UnkVirtuals *) a1)->func_v11());
}

static inline Unk020031acB func_ov002_020ec5d8_inline(const Unk020031ac *a, const Unk020031ac *b) {
    return Unk020031acB(a->mUnk_00 - b->mUnk_00, a->mUnk_04 - b->mUnk_04);
}

// non-matching: regs, order: ldm r0, {r1, r3} at +0x74 vs ldr r2, [r0, #4] and ldr r3, [r0]
s32 func_ov002_020ec5d8(struct Unkov002_020ec5d8Z *a0, struct Unkov002_020ec5a4X *a1, s32 a2) {
    Unk020031ac v1 = *(Unk020031ac *) func_ov002_020ec5a4((s32) a0, a0->mUnk_108);
    Unk020031ac v2 = *(Unk020031ac *) func_ov002_020ec5a4((s32) a0, a0->mUnk_10c);
    Unk020031ac v3;
    v3.mUnk_00 = v1.mUnk_00 + a0->mUnk_110.mUnk_00;
    v3.mUnk_04 = v1.mUnk_04 + a0->mUnk_110.mUnk_04;
    Unk020031ac *p = (Unk020031ac *) func_ov002_020ec5a4((s32) a0, a1);
    Unk020031ac v4;
    Unk020031acB v5 = func_ov002_020ec5d8_inline(&v3, p);
    v4 = *p;
    if (v5.mUnk_00 == 0 && v5.mUnk_04 == 0) {
        a0->mUnk_100 = 0;
        return 1;
    }
    if (v3.mUnk_00 != a0->mUnk_00[a0->mUnk_104].mUnk_00 || v3.mUnk_04 != a0->mUnk_00[a0->mUnk_104].mUnk_04) {
        if (func_ov002_020eaec8((s32) &data_ov002_0212981c, (struct Unkov002_020eaec8Z *) &v4,
                                (struct Unkov002_020eaec8Y *) &v3, 0x7000, 0, 1) == 0) {
            a0->mUnk_100 = 0;
            func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0, (struct Unkov002_020ec2b4X *) &v3);
        } else {
            func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0, (struct Unkov002_020ec2b4X *) &v2);
            func_ov002_020ec3c4(a0, &v4, (struct Unkov002_020ebfe0Y *) &v2, (struct Unkov002_020ebfe0W *) &v3);
            if (v4.mUnk_00 == v3.mUnk_00 && v4.mUnk_04 == v3.mUnk_04) {
                v3 = Unk020031acB(v1.mUnk_00 + a0->mUnk_110.mUnk_00, v1.mUnk_04 + a0->mUnk_110.mUnk_04);
                a0->mUnk_100 = 0;
                func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) a0, (struct Unkov002_020ec2b4X *) &v3);
            }
        }
    }
    ((UnkVirtuals *) a1)->func_v12(&v3, a2);
    return 0;
}

s32 func_ov002_020ec788(struct Unkov002_020ec788Y *a0) {
    struct Unkov002_020ec788Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_108;
    v2 = 1;
    v3 = v1->mUnk_134;
    if (v3 == 0) {
        v4 = v1->mUnk_138;
        if (v4 == 0) {
            v2 = 0;
        }
    }
    return v2;
}

void func_ov002_020ec7a8(struct Unkov002_020ec7a8 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
}

void func_ov002_020ec7cc(void) {}

void func_ov002_020ec7d0(struct Unkov002_020ec7d0 *a0, s32 a1) {
    void *v1;

    v1 = a0->mUnk_00;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_00 = 0;
    }
    a0->mUnk_04 = a1;
    if (a1 != 0) {
        a0->mUnk_00 = func_02001180(a1 << 2);
        a0->mUnk_08 = 0;
        a0->mUnk_0c = a1 - 1;
    }
    a0->mUnk_10 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_1c = 0;
}

void func_ov002_020ec834(s32 *a0) {
    void *v1;

    v1 = (void *) (*a0);
    if (v1 == 0) {
        return;
    }
    func_020011b4(v1);
    *a0 = 0;
}

void func_ov002_020ec858(struct Unkov002_020ec858 *a0) {
    a0->mUnk_08 = 0;
    a0->mUnk_0c = a0->mUnk_04 - 1;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
}

s32 func_ov002_020ec880(struct Unkov002_020ec880Y *a0, struct Unkov002_020ec880Z *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020ec880Z *v4;
    struct Unkov002_020ec880Z *v5;

    v1 = 0;
    if (a2 != 0) {
        v2 = a0->mUnk_08;
        if (v2 <= a0->mUnk_0c) {
            a0->mUnk_08 = v2 + 1;
            v1 = 1;
            a0->mUnk_00[v2] = a1;
        }
    } else {
        v3 = a0->mUnk_0c;
        if (v3 >= a0->mUnk_08) {
            a0->mUnk_0c = v3 - 1;
            v1 = 1;
            a0->mUnk_00[v3] = a1;
        }
    }
    if (v1 != 0) {
        v4 = a0->mUnk_10;
        v5 = 0;
        for (; v4; v4 = (struct Unkov002_020ec880Z *) v4->mUnk_08) {
            if (v4->mUnk_0c <= a1->mUnk_0c) {
                break;
            }
            v5 = v4;
        }
        a1->mUnk_08 = v4;
        if (!v5) {
            a0->mUnk_10 = a1;
        } else {
            v5->mUnk_08 = a1;
        }
    }
    return 0;
}

struct Unkov002_020ec92cZ {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_020ec92cY_2 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov002_020ec92cZ **mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020ec92cX_2 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ struct Unkov002_020ec92cY_2 *mUnk_10;
    /* 14 */ struct Unkov002_020ec92cY_2 *mUnk_14;
    /* 18 */ struct Unkov002_020ec92cY_2 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020ec92cW {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 pad_0f[0x7];
    /* 16 */ u8 mUnk_16;
};

struct Unkov002_020ec92cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec92cW *func_02001d9c(...);
s32 func_0200d114(...);

// non-matching: size, frame: 4 bytes larger (0x308 vs 0x304); 40 words differ (first +0x0)
void func_ov002_020ec92c(struct Unkov002_020ec92cX_2 *a0, s32 a1) {
    struct Unkov002_020ec92cW *v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov002_020ec92cY_2 *v10;
    s32 v11;
    s32 v12;
    struct Unkov002_020ec92cZ **v13;
    s32 v14;
    struct Unkov002_020ec92cY_2 *v16;
    struct Unkov002_020ec92cY_2 *v17;
    struct Unkov002_020ec92cZ **v18;
    s32 v19;
    s32 v20;
    struct Unkov002_020ec92cY_2 *v22;
    struct Unkov002_020ec92cZ **v23;
    struct Unkov002_020ec92cZ **v24;
    struct Unkov002_020ec92cV spc;
    struct Unkov002_020ec92cV sp4;

    v1 = func_02001d9c(data_020aa19c);
    v2 = v1->mUnk_0c;
    v3 = 0;
    if (v2 == 0) {
        if (v2 != 0 || v1->mUnk_0d != 0) {
            a0->mUnk_1c = 1;
        } else if (a0->mUnk_1c != 0) {
            a0->mUnk_1c = v3;
            v3 = 1;
        }
    }
    v5 = v1->mUnk_0c;
    if (v5 == 0) {
        v6 = v1->mUnk_0d;
        if (v6 == 0) {
            v7 = v1->mUnk_0e;
            if (v7 == 0) {
                v8 = 1;
            }
        }
    }
    if (v5 != 0 || v6 != 0 || v7 != 0 || v8 != 0) {
        v9 = v1->mUnk_06 << 0xc;
        spc.mUnk_00 = v1->mUnk_04 << 0xc;
        spc.mUnk_04 = v9;
        func_0200d114(a1 + 0xb0, &spc, &sp4);
        v10 = a0->mUnk_14;
        v11 = sp4.mUnk_00;
        v12 = sp4.mUnk_04;
        if (v10) {
            v13 = v10->mUnk_04;
            if (v13) {
                if (v1->mUnk_0c != 0) {
                    ((UnkVirtuals *) v13)->func_v1(a1, v11, v12);
                } else if (v1->mUnk_0d != 0) {
                    ((UnkVirtuals *) v13)->func_v2(a1, v11, v12);
                } else {
                    v14 = v1->mUnk_0e;
                    if (v14 == 0) {
                        if (v14 != 0 || 1 != 0) {
                            ((UnkVirtuals *) v13)->func_v3(a1, v11, v12);
                        }
                    }
                }
            }
            a0->mUnk_18 = a0->mUnk_14;
        } else {
            v16 = a0->mUnk_10;
            v17 = 0;
            while (v16) {
                v18 = v16->mUnk_04;
                if (v18) {
                    if (((UnkVirtuals *) v18)->func_v0(v11, v12) != 0) {
                        v19 = 0;
                        if (v18) {
                            if (v1->mUnk_0c != 0 && (u32) (v1->mUnk_16 << 0x1e) >> 0x1f == 0) {
                                v19 = ((UnkVirtuals *) v18)->func_v1(a1, v11, v12);
                            } else if (v1->mUnk_0d != 0 &&
                                       ((u32) (v1->mUnk_16 << 0x1e) >> 0x1f == 0 || v16->mUnk_10 != 0)) {
                                v19 = ((UnkVirtuals *) v18)->func_v2(a1, v11, v12);
                                if (!0 || v19 != 0) {
                                    v17 = v16;
                                }
                            } else {
                                v20 = v1->mUnk_0e;
                                if (v20 == 0) {
                                    if ((v20 != 0 || 1 != 0) && (u32) (v1->mUnk_16 << 0x1e) >> 0x1f == 0) {
                                        v19 = ((UnkVirtuals *) v18)->func_v3(a1, v11, v12);
                                        if (v16 == a0->mUnk_18) {
                                            a0->mUnk_18 = 0;
                                        }
                                    }
                                }
                            }
                        }
                        if (v19 != 0) {
                            break;
                        }
                    }
                }
                v16 = (Unkov002_020ec92cY_2 *) (v16->mUnk_08);
            }
            v22 = a0->mUnk_18;
            if (v17 != v22) {
                if (v22) {
                    v23 = v22->mUnk_04;
                    ((UnkVirtuals *) v23)->func_v5(a1, v11, v12);
                }
                a0->mUnk_18 = v17;
                if (v17) {
                    v24 = v17->mUnk_04;
                    ((UnkVirtuals *) v24)->func_v4(a1, v11, v12);
                }
            }
        }
    }
    a0->mUnk_08 = 0;
    a0->mUnk_10 = 0;
}

void func_ov002_020ecc30(struct Unkov002_020ecc30Z *a0, s32 a1) {
    a0->mUnk_14 = a1;
}

void func_ov002_020ecc38(struct Unkov002_020ecc38 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
}

void func_ov002_020ecc54(void) {}

void func_ov002_020ecc58(struct Unkov002_020ecc58 *a0, s32 a1) {
    void *v1;

    v1 = a0->mUnk_00;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_00 = 0;
    }
    a0->mUnk_04 = a1;
    if (a1 != 0) {
        a0->mUnk_00 = func_02001180(a1 << 2);
        a0->mUnk_08 = 0;
        a0->mUnk_0c = a1 - 1;
    }
    a0->mUnk_10 = 0;
}
