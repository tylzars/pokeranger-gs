#include "main/code_02003060.h"
#include "main/code_020023ac.h"
#include "fixed_arctangent.h"
#include "main/code_02023f64.h"

struct Unk0201025c_m {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
};

const s32 data_02096714[256] = {0xad, 0x5b, 0x72, 0x43, 0xf2, 0x15, 0x58, 0x5a, 0xda, 0x82, 0xfe, 0x3a, 0x7b, 0xae, 0x7a, 0x2e, 0xce, 4, 0x98, 0xd5, 0x6b, 0x19, 0x62, 0x73, 0xcd, 0xc5, 0xe1, 0x83, 0xb2, 0xf9, 5, 0x27, 0xe2, 0xf7, 0x5e, 0xfb, 0xa2, 0xbe, 0x7e, 0xf6, 0x95, 1, 0x5f, 0x8c, 0x87, 0x49, 0x56, 0xe6, 0x9e, 0x26, 0x29, 0x52, 0xa8, 0xcf, 0x74, 0xb3, 0xfd, 0x6c, 0xdb, 0xc6, 0xaf, 0x23, 0xac, 0x57, 0xef, 0x80, 0x37, 0x3d, 0x88, 0xd9, 0x1c, 0x60, 0x1a, 0xcc, 0x2b, 0xbf, 0x31, 0xbd, 0xea, 0x10, 0x6a, 0xb1, 0xb6, 0x76, 0xf, 0x4c, 0x9f, 0xec, 0x35, 0xb8, 0x3e, 0x41, 0xc7, 0x6e, 0x25, 0x77, 0x42, 0x8f, 0x51, 0x55, 0x2d, 0x44, 0x64, 0xe, 0xf0, 0xb4, 0xb7, 0x16, 0x2f, 0xc0, 0x39, 0x5c, 0xca, 0x78, 0xf1, 7, 0x3c, 0x50, 0xd6, 0x90, 0x59, 0xdd, 0x85, 0x8a, 0x48, 0xab, 0x33, 0xa6, 0xa7, 0x86, 0xa, 0x9c, 0x4a, 0x4f, 0x75, 0xeb, 0x18, 0xcb, 0xd0, 0x96, 0x94, 0x1f, 0x70, 0xba, 0xbb, 0x36, 0x13, 0xbc, 0x89, 0x38, 0xc1, 0xc3, 0x9a, 0x22, 0xc8, 0x4b, 0x84, 0xf3, 0xc2, 0x6f, 0xc, 0xa5, 0xfa, 0x81, 0xb9, 0xaa, 0x17, 0xe8, 0x24, 0x21, 2, 0x6d, 0xe5, 0xe0, 0xb0, 0x30, 0xd1, 0x1b, 0x61, 0x28, 0xf5, 0x3f, 0x45, 0xa0, 0xdf, 0x7c, 0xe3, 0, 0x20, 0x4e, 0x7f, 0x7d, 0x2a, 0xf4, 0xa4, 0x5d, 0x9b, 0x4d, 0xb, 0x8b, 0xee, 0x40, 0xd, 0x67, 0x8e, 0x97, 0xdc, 0xa1, 0xde, 0xe9, 0xc4, 0xf8, 0xd8, 0x47, 0xd3, 8, 0x53, 0x1e, 0x14, 0x12, 0x11, 9, 0xe4, 0x79, 0x65, 0xed, 0xa9, 0x9d, 0x63, 0xc9, 0x66, 0x8d, 0xb5, 0x54, 0x71, 0x92, 0xe7, 0x3b, 0xd4, 0x32, 0xa3, 0x34, 0x91, 0x1d, 0xff, 0xd7, 0x69, 6, 0xfc, 3, 0xd2, 0x99, 0x93, 0x68, 0x46, 0x2c};

void *func_02003060(s32 *a0, s32 a1) {
    struct Unk0201025c_m *v1;

    v1 = *(struct Unk0201025c_m **) a0;
    if (!v1) {
        return 0;
    }
    return (u8 *) v1 +
           (v1->mUnk_08 + *(s32 *) ((u8 *) v1 + (a1 * func_02003040((struct Unk02003040B **) a0) + v1->mUnk_04)));
}

struct Unk0201025c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u32 mUnk_0c;
};

s32 func_02003094(struct Unk0201025c **a0, s32 a1) {
    struct Unk0201025c *v1;

    v1 = *a0;
    if (!v1) {
        return 0;
    }
    return *(s32 *) (v1->mUnk_04 + a1 * ((s32(*)(...)) func_02003040)(a0) + ((u8 *) v1 + 4));
}

s32 func_020030c4(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = *(s32 *) ((u8 *) a0);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(s32 *) ((u8 *) v1 + 0x10) & 1;
    v3 = v1 + ((s32) a1 * func_02003040((struct Unk02003040B **) a0) + *(s32 *) ((u8 *) v1 + 4));
    if (v2 == 0 || (v3 = *(s32 *) ((u8 *) v3 + 8)) == 0) {
        v3 = 0;
    }
    return v3;
}

s32 func_02003108(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s64 v3;
    s32 v4;

    v1 = a0;
    if (v1 < 0) {
        v1 = -v1;
    }
    v2 = v1;
    if (a1 < 0) {
        a1 = -a1;
    }
    if (v2 < a1) {
        v1 = a1;
        a1 = v2;
    }
    v3 = (s64) a1 * a1;
    v4 = (s32) ((v3 / (s64) v1));
    return v1 + (s32) ((((s64) v4 * 0x6dd) + 0x800) >> 12);
}

s32 func_0200316c(struct Unk0200316cB *a0, struct Unk0200316cB *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00;
    v2 = a1->mUnk_00;
    v3 = a0->mUnk_04;
    v4 = a1->mUnk_04;
    return (s32) (((s64) v1 * v2 + 0x800) >> 12) + (s32) (((s64) v3 * v4 + 0x800) >> 12);
}

s32 func_020031ac(struct Unk020031ac *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_00;
    return (s32) (((s64) v2 * v2 + 0x800) >> 12) + (s32) (((s64) v1 * v1 + 0x800) >> 12);
}

struct Unk020031e4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_020031e4(struct Unk020031e4Z *a0) {
    s32 v1;

    v1 = FX_Atan2Idx(a0->mUnk_04, a0->mUnk_00) >> 4 << 1;
    a0->mUnk_00 = data_0209cb44[v1 + 1];
    a0->mUnk_04 = data_0209cb44[v1];
    return data_0209cb44[v1];
}

s32 func_02003228(s32 a0) {
    if (a0 < 0) {
        a0 = -a0;
    }
    return a0;
}

s32 func_02003234(s32 a0) {
    u16 v1;
    u32 v2;
    s32 v3;

    v2 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v2;
    v1 = a0;
    v3 = (u16) (v1 != 0 ? (v2 >> 0x10) * v1 >> 0x10 : v2 >> 0x10);
    return v3;
}

s32 func_0200326c(s32 a0) {
    return data_02096714[a0];
}

struct Unk0200327c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0200327cB_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0200327cC_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200327cD_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: size: 8 bytes larger (0x23c vs 0x234); 105 words differ (first +0x4)
s32 func_0200327c(struct Unk0200327c *a0, struct Unk0200327cB_3 *a1, struct Unk0200327cC_2 *a2,
                  struct Unk0200327cD_2 *a3) {
    s32 v1 __attribute__((aligned(4)));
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;

    v1 = a1->mUnk_00;
    v2 = a0->mUnk_00;
    v3 = 0;
    v4 = 0;
    if (v2 < v1) {
        v5 = v2 - v1;
        if (-v5 > a0->mUnk_08) {
            return v3;
        }
        v3 = (s32) (((s64) v5 * v5 + 0x800) >> 12);
    } else {
        v6 = v1 + a1->mUnk_08;
        if (v2 > v6) {
            v7 = v2 - v6;
            if (v7 > a0->mUnk_08) {
                return v3;
            }
            v3 = (s32) (((s64) v7 * v7 + 0x800) >> 12);
        }
    }
    v8 = a1->mUnk_04;
    v9 = a0->mUnk_04;
    if (v9 < v8) {
        v10 = v9 - v8;
        if (-v10 > a0->mUnk_08) {
            return 0;
        }
        v4 = (s32) (((s64) v10 * v10 + 0x800) >> 12);
    } else {
        v11 = v8 + a1->mUnk_0c;
        if (v9 > v11) {
            v12 = v9 - v11;
            if (v12 > a0->mUnk_08) {
                return 0;
            }
            v4 = (s32) (((s64) v12 * v12 + 0x800) >> 12);
        }
    }
    v13 = a0->mUnk_08;
    if (v3 + v4 > (s32) (((s64) v13 * v13 + 0x800) >> 12)) {
        return 0;
    }
    if (a2 || a3) {
        if (v3 == 0 && v4 == 0) {
            v14 = a1->mUnk_08;
            v15 = v1 + (v14 >> 1);
            if (v2 > v15) {
                v15 = v1 + v14;
            } else {
                v4 = v2 - v1;
            }
            v16 = a1->mUnk_0c;
            if (v2 > v15) {
                v4 = v15 - v2;
            }
            v3 = v9 <= v8 + (v16 >> 1) ? v9 - v8 : v8 + v16 - v9;
        }
        if (v3 >= v4) {
            v24 = a1->mUnk_08;
            v19 = 0x1000;
            if (v2 < v1 + (v24 >> 1)) {
                v2 = v1 - v13;
                v19 = -v19;
            } else {
                v2 = v13 + (v1 + v24);
            }
            v18 = 0;
        } else if (v3 < v4) {
            v17 = a1->mUnk_0c;
            if (v9 >= v8 + (v17 >> 1)) {
                v9 = v13 + (v8 + v17);
                v18 = 0x1000;
            } else {
                v9 = v8 - v13;
                v18 = -0x1000;
            }
            v19 = 0;
        } else {
            v20 = a1->mUnk_08;
            v21 = a1->mUnk_0c;
            v22 = v1 + (v20 >> 1);
            v19 = 0xb50;
            v2 = v2 < v22 ? v1 - v13 : v13 + (v1 + v20);
            v23 = v8 + (v21 >> 1);
            if (v2 < v22) {
                v19 = -v19;
            }
            if (v9 >= v23) {
                v9 = v13 + (v8 + v21);
                v18 = 0xb50;
            } else {
                v9 = v8 - v13;
                v18 = -0xb50;
            }
        }
        if (a2) {
            a2->mUnk_00 = v2;
            a2->mUnk_04 = v9;
        }
        if (a3) {
            a3->mUnk_00 = v19;
            a3->mUnk_04 = v18;
        }
    }
    return 1;
}

struct Unk020034b0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020034b0Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020034b0X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020034b0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_020034b0(struct Unk020034b0Z *a0, struct Unk020034b0Y *a1, struct Unk020034b0X *a2, struct Unk020034b0W *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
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
    s32 v21;
    s32 v22;
    s32 t5;

    v1 = a0->mUnk_00 - (a1->mUnk_00 + (a1->mUnk_08 >> 1));
    v2 = a0->mUnk_04 - (a1->mUnk_04 + (a1->mUnk_0c >> 1));
    v3 = FX_Atan2Idx(v2, v1) >> 4 << 1;
    v4 = a1->mUnk_08;
    v5 = a1->mUnk_0c;
    v6 = v4 / 2;
    v7 = data_0209cb44[v3 + 1];
    v8 = v5 / 2;
    v9 = data_0209cb44[v3];
    v10 = (s64)v8 * v9;
    v11 = (s32)(((s64)v6 * v7 + 0x800) >> 12);
    v12 = (s32)((v10 + 0x800) >> 12);
    v13 = func_02003108(v1, v2);
    t5 = func_02003108(v11, v12);
    v15 = t5 + (v14 = a0->mUnk_08);
    v16 = v14;
    if (v13 <= v15) {
        if (a2 || a3) {
            v17 = v13 >> 0x1f;
            v18 = v17;
            v19 = (s32)((((s64)v1 * 0x1000) / (s64)v13));
            v20 = (s32)((((s64)v2 * 0x1000) / (s64)v13));
            if (a2) {
                v21 = v16;
                a2->mUnk_00 = v11 + (a1->mUnk_00 + (a1->mUnk_08 >> 1)) + (s32)(((s64)v21 * v19 + 0x800) >> 12);
                v22 = a0->mUnk_08;
                a2->mUnk_04 = v12 + (a1->mUnk_04 + (a1->mUnk_0c >> 1)) + (s32)(((s64)v22 * v20 + 0x800) >> 12);
            }
            if (a3) {
                a3->mUnk_00 = v19;
                a3->mUnk_04 = v20;
            }
        }
        return 1;
    }
    return 0;
}

struct Unk02003908X_m {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_02003908(struct Unk0200327c *a0, struct Unk02003908X_m a1, struct Unk02003908Z *a2, struct Unk02003908Y *a3);

s32 func_02003670(void *a0_, void *a1_, void *a2_, void *a3_) {
    struct Unk0200327c *a0 = (struct Unk0200327c *) a0_;
    struct Unk0200327cB_3 *a1 = (struct Unk0200327cB_3 *) a1_;
    struct Unk0200327cC_2 *a2 = (struct Unk0200327cC_2 *) a2_;
    struct Unk0200327cD_2 *a3 = (struct Unk0200327cD_2 *) a3_;

    if (func_02003228(a1->mUnk_08 - a1->mUnk_0c) < 0x2000) {
        struct Unk02003908X_m v1 = {a1->mUnk_00 + (a1->mUnk_08 >> 1), a1->mUnk_04 + (a1->mUnk_0c >> 1),
                                    a1->mUnk_08 >= a1->mUnk_0c ? a1->mUnk_08 / 2 : a1->mUnk_0c / 2};

        return func_02003908(a0, v1, (struct Unk02003908Z *) a2, (struct Unk02003908Y *) a3);
    }
    if (a1->mUnk_08 > a1->mUnk_0c) {
        s32 v3 = (a1->mUnk_08 - a1->mUnk_0c) / 2;
        s32 v2 = a1->mUnk_00 + (a1->mUnk_08 >> 1);
        s32 v4 = v2 - v3;
        s32 v5 = v2 + v3;
        if (a0->mUnk_00 < v4) {
            struct Unk02003908X_m v6;

            v6.mUnk_04 = a1->mUnk_04 + (a1->mUnk_0c >> 1);
            v6.mUnk_00 = v4;
            v6.mUnk_08 = a1->mUnk_0c / 2;
            return func_02003908(a0, v6, (struct Unk02003908Z *) a2, (struct Unk02003908Y *) a3);
        }
        if (a0->mUnk_00 > v5) {
            struct Unk02003908X_m v7;

            v7.mUnk_04 = a1->mUnk_04 + (a1->mUnk_0c >> 1);
            v7.mUnk_00 = v5;
            v7.mUnk_08 = a1->mUnk_0c / 2;
            return func_02003908(a0, v7, (struct Unk02003908Z *) a2, (struct Unk02003908Y *) a3);
        }
        return func_0200327c(a0, a1, a2, a3);
    } else {
        s32 v9 = (a1->mUnk_0c - a1->mUnk_08) / 2;
        s32 v8 = a1->mUnk_04 + (a1->mUnk_0c >> 1);
        s32 v10 = v8 - v9;
        s32 v11 = v8 + v9;
        if (a0->mUnk_04 < v10) {
            struct Unk02003908X_m v12;

            v12.mUnk_00 = a1->mUnk_00 + (a1->mUnk_08 >> 1);
            v12.mUnk_04 = v10;
            v12.mUnk_08 = a1->mUnk_08 / 2;
            return func_02003908(a0, v12, (struct Unk02003908Z *) a2, (struct Unk02003908Y *) a3);
        }
        if (a0->mUnk_04 > v11) {
            struct Unk02003908X_m v13;

            v13.mUnk_00 = a1->mUnk_00 + (a1->mUnk_08 >> 1);
            v13.mUnk_04 = v11;
            v13.mUnk_08 = a1->mUnk_08 / 2;
            return func_02003908(a0, v13, (struct Unk02003908Z *) a2, (struct Unk02003908Y *) a3);
        }
        return func_0200327c(a0, a1, a2, a3);
    }
}

struct Unk02003880Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02003880Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, order: 12 words differ (first +0x4)
s32 func_02003880(struct Unk02003880Z *a0, struct Unk02003880Y *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    v1 = a1->mUnk_00;
    v2 = a0->mUnk_00;
    v3 = a0->mUnk_08;
    s32 v4 = v2 + v3;
    v5 = a1->mUnk_08;
    v6 = v1;
    if (v2 < v1) {
        v6 = v2;
    }
    v7 = v1 + v5;
    if (v4 <= v7) {
        v4 = v7;
    }
    v8 = a1->mUnk_04;
    v9 = a0->mUnk_04;
    v10 = a1->mUnk_0c;
    v11 = a0->mUnk_0c;
    if (v9 < v8) {
        v12 = v9;
    } else {
        v12 = v8;
    }
    v13 = v8 + v10;
    v14 = v9 + v11;
    if (v4 - v6 < v3 + v5) {
        if (v14 <= v13) {
            v14 = v13;
        }
        if (v14 - v12 < v11 + v10) {
            return 1;
        }
    }
    return 0;
}

struct Unk02003908Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02003908Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline s32 func_02003908_inline(struct Unk02003908Z a0) {
    return func_02003108(a0.mUnk_00, a0.mUnk_04);
}

s32 func_02003108_j(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s64 v3;
    s32 v4;

    v1 = a0;
    if (v1 < 0) {
        v1 = -v1;
    }
    v2 = v1;
    if (a1 < 0) {
        a1 = -a1;
    }
    if (v2 < a1) {
        v1 = a1;
        a1 = v2;
    }
    v3 = (s64) a1 * a1;
    v4 = (s32) ((v3 / (s64) v1));
    return v1 + (s32) ((((s64) v4 * 0x6dd) + 0x800) >> 12);
}

struct Unk0200327c_j {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02003908Z_j {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02003908Y_j {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02003908X_j {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02003908Z_j *mUnk_0c;
    /* 10 */ struct Unk02003908Y_j *mUnk_10;
};

// non-matching: size, frame: 40 bytes smaller (0x160 vs 0x188); 69 words differ (first +0x4)
s32 func_02003908(struct Unk0200327c_j *a0, struct Unk02003908X_j a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk02003908Z_j *v8;
    struct Unk02003908Y_j *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    v1 = a1.mUnk_04;
    v2 = a0->mUnk_04 - v1;
    v3 = v2;
    v4 = a0->mUnk_00 - a1.mUnk_00;
    v5 = v4;
    v6 = v4;
    v7 = v2;
    v8 = a1.mUnk_0c;
    v9 = a1.mUnk_10;
    v10 = func_02003108_j(v4, v2);
    v11 = a0->mUnk_08 + a1.mUnk_08;
    if (v10 < v11) {
        if (v10 != 0) {
            if (v8) {
                v12 = v5;
                v13 = (s32) (((s64) v12 * v11 + 0x800) >> 12);
                v14 = v3;
                v8->mUnk_00 = a1.mUnk_00 + (s32) ((((s64) v13 << 0xc) / (s64) v10));
                v15 = (s32) (((s64) v14 * v11 + 0x800) >> 12);
                v8->mUnk_04 = v1 + (s32) ((((s64) v15 << 0xc) / (s64) v10));
            }
            if (v9) {
                v16 = v5;
                v17 = v3;
                v9->mUnk_00 = (s32) ((((s64) v16 << 0xc) / (s64) v10));
                v9->mUnk_04 = (s32) ((((s64) v17 << 0xc) / (s64) v10));
            }
        } else {
            if (v8) {
                v8->mUnk_00 = a1.mUnk_00;
                v8->mUnk_04 = v1;
            }
            if (v9) {
                v9->mUnk_00 = 0;
                v9->mUnk_04 = 0;
            }
        }
        return 1;
    }
    return 0;
}

void func_02003a90(struct Unk02003a90 *a0, struct Unk02003a90B *a1, struct Vec3 *a2) {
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

    v1 = a1->mUnk_00;
    v2 = a1->mUnk_08;
    v3 = a1->mUnk_04;
    v4 = v2 - v1;
    v5 = a1->mUnk_0c - v3;
    v6 = a2->x - v1;
    v7 = a2->y - v3;
    v8 = (s32) (((s64) v4 * v6 + 0x800) >> 12) + (s32) (((s64) v5 * v7 + 0x800) >> 12);
    if ((0) >= ((s64) v8)) {
        a0->mUnk_00 = v1;
        a0->mUnk_04 = a1->mUnk_04;
        return;
    }
    v9 = (s32) (((s64) v4 * v4 + 0x800) >> 12) + (s32) (((s64) v5 * v5 + 0x800) >> 12);
    if (((s64) v9) < ((s64) v8)) {
        a0->mUnk_00 = v2;
        a0->mUnk_04 = a1->mUnk_0c;
        return;
    }
    v10 = (s32) ((((s64) v8 << 0xc) / (s64) v9));
    a0->mUnk_00 = v1 + (s32) (((s64) v4 * v10 + 0x800) >> 12);
    a0->mUnk_04 = a1->mUnk_04 + (s32) (((s64) v5 * v10 + 0x800) >> 12);
}

struct Unk02003a90_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02003be4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02003be4(void *a0, struct Unk02003a90_2 *a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02003be4Z sp0;
    s32 result __attribute__((aligned(4)));

    ((s32(*)(...)) func_02003a90)(&sp0, a0, a1);
    v2 = a1->mUnk_00 - sp0.mUnk_00;
    v3 = a1->mUnk_04 - sp0.mUnk_04;
    s32 v1 = a1->mUnk_08;
    if (v1 >= ((s32(*)(...)) func_02003228)(v2) && v1 >= ((s32(*)(...)) func_02003228)(v3)) {
        v4 = a1->mUnk_08;
        result = 1;
        if ((s32) (((s64) v4 * v4 + 0x800) >> 12) <
            (s32) (((s64) v2 * v3 + 0x800) >> 12) + (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
            result = 0;
        }
    } else {
        return 0;
    }
    return 0;
}
