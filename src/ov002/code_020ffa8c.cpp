#include "ov002/code_020ffa8c.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02020bd4.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204f230.h"
#include "unk_virtuals.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200fbcc.h"
#include "main/code_02000b98.h"

extern "C" s32 _ZN18UnkStruct_020f885419func_ov002_020f88acEPK11Unk020031acS2_iiPS0_PiS3_i(...);

void func_ov002_020ffa8c(struct Unkov002_020ffa8cY *a0, s32 a1) {
    ((UnkVirtuals *) a0)->func_v48(9);
    func_02010968(a0, a1);
    a0->mUnk_bb4 = a1;
    a0->mUnk_bac = 0;
    a0->mUnk_bb0 = 0;
}

struct Unkov002_020ffae4_8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_020ffbe0 *mUnk_04;
};

extern u8 data_ov002_02124364[];

struct Unkov002_020ffae4_8 *func_ov002_020ffae4(struct Unkov002_020ffae4_8 *a0) {
    a0->mUnk_00 = data_ov002_02124364;
    func_ov002_020ffbe0(a0);
    return a0;
}

struct Unk02009064_67 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_67 *mUnk_28;
    /* 2c */ struct Unk02009064_67 *mUnk_2c;
};

struct Unkov002_020ffae4_8 *func_ov002_020ffb04(struct Unkov002_020ffae4_8 *a0) {
    a0->mUnk_00 = ((u8 *) &data_ov002_02124364);
    func_ov002_020ffbe0(a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020ffb2c_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov002_020ffb2cB *mUnk_04;
};

struct Unkov002_020ffb2cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x18];
};

void func_ov002_020ffb2c(struct Unkov002_020ffb2c_2 *a0) {
    struct Unkov002_020ffb2cB *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1) {
        ((s32(*)(...)) __cxa_vec_delete)(v1, 0x1c, 8, func_ov002_020ffbb0);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_04 = ((struct Unkov002_020ffb2cB * (*) (...)) func_02094f20)(0x14, 0x1c, 8, func_ov002_020ffbc8,
                                                                          func_ov002_020ffbb0);
    v2 = 0;
    do {
        a0->mUnk_04[v2].mUnk_00 = 0;
        v2++;
    } while (v2 < 0x14);
}

s32 func_ov002_020ffbb0(s32 a0) {
    func_020216b8((void *) (a0 + 4));
    return a0;
}

s32 func_ov002_020ffbc8(s32 a0) {
    func_02021698((void **) (a0 + 4));
    return a0;
}

struct Unkov002_020ffbe0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
    /* 18 */ s32 mUnk_18;
};

s32 func_ov002_020ffbe0(struct Unkov002_020ffae4_8 *a0) {
    s32 v1;
    struct Unkov002_020ffbe0 *v2;
    s32 v3;
    struct Unkov002_020ffbe0 *v4;
    s32 v5;
    struct Unkov002_020ffbe0 *v6;

    if (a0->mUnk_04) {
        for (v1 = 0; v1 < 0x14; v1++) {
            v2 = a0->mUnk_04;
            if (v2[v1].mUnk_00 != 0) {
                v2[v1].mUnk_00 = 0;
                v3 = 1;
                v4 = &a0->mUnk_04[v1];
                v5 = v4->mUnk_18;
                if (v5 != 5 && v5 != 0) {
                    v3 = 0;
                }
                if (v3 != 0) {
                    func_02002150((struct Unk02002150Z *) v4->mUnk_04);
                }
            }
        }
        v6 = a0->mUnk_04;
        if (v6) {
            ((s32(*)(...)) __cxa_vec_delete)(v6, 0x1c, 8, func_ov002_020ffbb0);
            a0->mUnk_04 = 0;
        }
    }
    return 1;
}

// non-matching: size: 16 bytes larger (0xc8 vs 0xb8); 25 words differ (first +0x8)
void func_ov002_020ffc84(s32 a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(s32 *) ((u8 *) a0 + 4);
    s32 v2 = v1 + a1 * 0x1c;
    if (*(s32 *) ((u8 *) v1 + a1 * 0x1c) != 0) {
        v3 = *(s32 *) ((u8 *) v2 + 0x18);
        v4 = 1;
        if (v3 != 5 && v3 != 0) {
            v4 = 0;
        }
        if (v4 == 0) {
            return;
        }
        func_02002150((struct Unk02002150Z *) (v2 + 4));
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 4) + a1 * 0x1c) = 0;
    }
    v5 = *(s32 *) ((u8 *) &data_020aa2d4);
    if (((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v5)))(v5, *(s32 *) ((u8 *) a0 + 4) + a1 * 0x1c + 4, a2, 0,
                                                                0) == 0) {
        return;
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 4) + a1 * 0x1c) = 1;
}

struct Unk02021700B *func_ov002_020ffd3c(struct Unkov002_020ffd3c *a0, s32 a1) {
    struct Unkov002_020ffd3cB *v1;
    struct Unkov002_020ffd3cB *v2;

    v1 = a0->mUnk_04;
    v2 = &v1[a1 - 0x411];
    if (v1[a1 - 0x411].mUnk_00 == 0) {
        return 0;
    }
    return func_02021700(v2->mUnk_04);
}

struct Unkov002_020f77c0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020f77c0C **mUnk_08;
};

struct Unkov002_020f77c0C {
    /* 000 */ struct Unkov002_020f77c0D *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x7d4];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ u8 pad_7e0[0x428];
    /* c08 */ struct Unkov002_020ffd74B *mUnk_c08;
};

struct Unkov002_020ffd74B {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 (*mUnk_30)(...);
};

s32 func_ov002_020f77c0(...);

void func_ov002_020ffd74(struct Unkov002_020f77c0 *a0) {
    u32 v1;
    struct Unkov002_020f77c0C *v2;
    struct Unkov002_020ffd74B **v3;

    func_ov002_020f77c0(a0);
    if (!a0->mUnk_08) {
        return;
    }
    v1 = 0;
    for (; v1 < a0->mUnk_04; v1++) {
        v2 = a0->mUnk_08[v1];
        if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v3 = &v2->mUnk_c08;
            ((UnkVirtuals *) v3)->func_v12();
        }
    }
}

struct Unkov002_02100188Z_j {
    /* 00 */ s32 pad_00[15];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov002_02100188Y_j {
    /* 000 */ struct Unkov002_02100188Z_j *mUnk_00;
    /* 004 */ s32 pad_04[78];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[38];
    /* 1d8 */ u8 mUnk_1d8[0x61c];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[13];
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 pad_830[6];
    /* 848 */ s32 mUnk_848;
};

struct Unkov002_020fffb4_j {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xc];
    /* 01c */ s32 *mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x5b8];
    /* 5e0 */ u8 mUnk_5e0[0x1c];
    /* 5fc */ struct Unk02010668_5 *mUnk_5fc;
    /* 600 */ u8 pad_600[0x208];
    /* 808 */ u8 mUnk_808[0x1c];
    /* 824 */ struct Unk02010668_5 *mUnk_824;
    /* 828 */ u8 pad_828[0x8];
    /* 830 */ s32 mUnk_830;
    /* 834 */ u8 pad_834[0x8];
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0x43];
    /* 880 */ s32 mUnk_880;
};

static inline s32 func_ov002_020fffb4_inline_j(s32 a) {
    return !a;
}

struct Unkov002_02100188Y;
void func_ov002_02100188(struct Unkov002_02100188Y *a0, s32 a1);

void func_ov002_020fffb4(struct Unkov002_020fffb4_j *a0, s32 a1) {
    s32 v1;
    UnkStruct_02040e30 *v2;

    func_ov002_02100188((struct Unkov002_02100188Y *) a0, a1);
    v1 = *a0->mUnk_1c;
    if (v1 == 0x6a1 || v1 == 0x6ac) {
        if (a0->mUnk_0c == 1) {
            a0->mUnk_830 += a1;
            if (a0->mUnk_830 >= 0x1e0) {
                ((UnkVirtuals *) a0)->func_v5(8, 0);
                a0->mUnk_830 = 0;
            }
        } else if (a0->mUnk_0c == 8 && func_ov002_020fffb4_inline_j(a0->mUnk_24)) {
            ((UnkVirtuals *) a0)->func_v5(1, 0);
        } else {
            a0->mUnk_830 = 0;
        }
    }
    if (data_ov002_021260e0->mUnk_1f14 == 1) {
        func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0,
                            (struct Unkov002_020ec880Z *) a0->mUnk_808, 1);
    }
    if (a0->mUnk_880 > 0) {
        a0->mUnk_880 -= a1;
    }
    if (a0->mUnk_83c != 2) {
        return;
    }
    v2 = (UnkStruct_02040e30 *) func_0203fdd8((struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74, 8);
    if (!v2) {
        return;
    }
    if (func_02040d1c(v2, func_02040df8(v2, (struct Unk02040860 *) ((UnkVirtuals *) a0)->func_v11())) == 2) {
        if (a0->mUnk_5fc != a0->mUnk_824) {
            func_02010668((struct Unk02010668B *) a0->mUnk_5e0, a0->mUnk_824, 0);
            ((UnkVirtuals *) a0->mUnk_5e0)->func_v5(1, 1);
        }
    } else {
        if (a0->mUnk_5fc != data_ov002_021260f0.mUnk_38) {
            func_02010668((struct Unk02010668B *) a0->mUnk_5e0, (struct Unk02010668_5 *) data_ov002_021260f0.mUnk_38,
                          0);
            ((UnkVirtuals *) a0->mUnk_5e0)->func_v5(1, 1);
        }
    }
}

UnkStruct_021243b8::~UnkStruct_021243b8() {}

extern u8 data_ov002_02120d90[];
extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_02124414[];
extern u8 data_ov002_02124484[];
extern u8 data_ov002_021244b0[];
s32 func_ov002_020f63c8(...);

// non-matching: size: 4 bytes smaller (0xcc vs 0xd0); 16 words differ (first +0x4c)
void func_ov002_020ffe14(s32 a0) {
    s32 v1;

    func_ov002_020f63c8(a0);
    *(s32 *) ((u8 *) a0 + 0x7f0) = (s32) data_ov002_02120e2c;
    *(s32 *) ((u8 *) a0) = (s32) data_ov002_02124414;
    *(s32 *) ((u8 *) a0 + 0x1d4) = (s32) data_ov002_02124484;
    *(s32 *) ((u8 *) a0 + 0x7f0) = (s32) data_ov002_021244b0;
    *(s32 *) ((u8 *) a0 + 0x7f4) = 0;
    *(s32 *) ((u8 *) a0 + 0x7f8) = 0x1ccc;
    *(s32 *) ((u8 *) a0 + 0x7fc) = 0x1ccc;
    *(s32 *) ((u8 *) a0 + 0x800) = 0x7000;
    *(s32 *) ((u8 *) a0 + 0x804) = 0x14000;
    *(s32 *) ((u8 *) a0 + 0x808) = (s32) data_ov002_02120d90;
    *(s32 *) ((u8 *) a0 + 0x80c) = 0;
    *(s32 *) ((u8 *) a0 + 0x810) = 0;
    *(s32 *) ((u8 *) a0 + 0x814) = 0;
    *(s32 *) ((u8 *) a0 + 0x818) = 0;
    *(s32 *) ((u8 *) a0 + 0x828) = 0;
    *(s32 *) ((u8 *) a0 + 0x830) = 0;
    *(s8 *) ((u8 *) a0 + 0x83c) = -1;
    v1 = a0;
    *(s32 *) ((u8 *) a0 + 0x840) = 0;
    if (a0 != 0) {
        v1 = (s32) a0 + 0x7f0;
    }
    *(s32 *) ((u8 *) a0 + 0x80c) = v1;
    *(s32 *) ((u8 *) a0 + 0x814) = 0x8000;
    *(s32 *) ((u8 *) a0 + 0x7dc) |= 0x81;
    *(s32 *) ((u8 *) a0 + 0x82c) = 0;
    *(s32 *) ((u8 *) a0 + 0x880) = 0;
    *(s32 *) ((u8 *) a0 + 0x824) = 0;
}

void func_ov002_02100188(struct Unkov002_02100188Y *a0, s32 a1);

struct Unkov002_020fffb4 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xc];
    /* 01c */ s32 *mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x5b8];
    /* 5e0 */ u8 mUnk_5e0[0x1c];
    /* 5fc */ struct Unk02010668_5 *mUnk_5fc;
    /* 600 */ u8 pad_600[0x208];
    /* 808 */ u8 mUnk_808[0x1c];
    /* 824 */ struct Unk02010668_5 *mUnk_824;
    /* 828 */ u8 pad_828[0x8];
    /* 830 */ s32 mUnk_830;
    /* 834 */ u8 pad_834[0x8];
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0x43];
    /* 880 */ s32 mUnk_880;
};

static inline s32 func_ov002_020fffb4_inline(s32 a) {
    return !a;
}

struct Unkov002_02100188Z {
    /* 00 */ s32 pad_00[15];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov002_02100188Y {
    /* 000 */ struct Unkov002_02100188Z *mUnk_00;
    /* 004 */ s32 pad_04[78];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[38];
    /* 1d8 */ u8 mUnk_1d8[0x61c];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[13];
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 pad_830[6];
    /* 848 */ s32 mUnk_848;
};

s32 func_ov002_020f6de4(...);

void func_ov002_02100188(struct Unkov002_02100188Y *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_7f4 == 3) {
        v1 = a0->mUnk_82c - a1;
        a0->mUnk_82c = v1;
        if (v1 <= 0) {
            func_ov002_021005e0(a0);
            ((s32(*)(...)) func_0204f508)(a0->mUnk_1d8);
            a0->mUnk_82c = 0;
            ((UnkVirtuals *) a0)->func_v16();
        } else if ((v1 & 4) != 0) {
            ((UnkVirtuals *) a0)->func_v15(0x1f);
        } else {
            ((UnkVirtuals *) a0)->func_v16();
        }
    }
    v2 = a0->mUnk_848;
    if (v2 > 0) {
        v3 = v2 - a1;
        a0->mUnk_848 = v3;
        if (v3 <= 0) {
            a0->mUnk_848 = 0;
        }
        v4 = a0->mUnk_848;
        if (v4 > 0 && a0->mUnk_7f4 != 3) {
            if ((v4 & 4) != 0) {
                a0->mUnk_13c = 0x10;
            } else {
                a0->mUnk_13c = 0x1f;
            }
        } else {
            a0->mUnk_13c = 0x1f;
        }
    }
    func_ov002_020f6de4(a0, a1);
}

// non-matching: size, frame: 24 bytes larger (0x38c vs 0x374); 113 words differ (first +0x4)
void func_ov002_0210026c(struct Unkov002_0210026cY *a0, s32 a1, struct Unkov002_0210026cX *a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    struct Unkov002_0210026cW *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s64 v8;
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
    s32 v25;
    s32 v26;
    struct Unkov002_0210026cV *v27;
    s32 v28;
    s32 v29;
    struct Unkov002_0210026cU b28;
    struct Unkov002_0210026cT b40;
    struct Unkov002_0210026cT b48;

    v1 = 0;
    v2 = (struct Unkov002_0210026cW *) a0->mUnk_00->mUnk_2c();
    v3 = a2->mUnk_00 - v2->mUnk_00;
    v4 = a2->mUnk_04 - v2->mUnk_04;
    b28.mUnk_04 = v3;
    b28.mUnk_08 = v4;
    v5 = FX_Atan2Idx(v4, v3);
    v6 = a0->mUnk_7f8 * a4;
    v7 = (s64) v6 * data_0209cb44[(v5 >> 4 << 1) + 1];
    v8 = (s64) v6 * data_0209cb44[v5 >> 4 << 1];
    b40.mUnk_00 = v2->mUnk_00 + ((u32) ((s32) v7 + 0x800) >> 0xc | (s32) ((v7 + 0x800) >> 32) << 0x14);
    v9 = v2->mUnk_04;
    b40.mUnk_04 = v9 + ((u32) ((s32) v8 + 0x800) >> 0xc | (s32) ((v8 + 0x800) >> 32) << 0x14);
    v9 = a0->mUnk_828 != 0 ? 0xe000 : 0x7000;
    v10 = 0;
    if (func_ov002_020f83c4((struct Unkov002_020f83c4D **) (&data_ov002_02129914), (struct Unkov002_020f83c4B *) v2, v9,
                            (struct Unkov002_020f83c4C *) (&b48)) != 0) {
        v11 = b48.mUnk_00 - v2->mUnk_00;
        v12 = v2->mUnk_04;
        b28.mUnk_04 = v11;
        v13 = b48.mUnk_04 - v12;
        b28.mUnk_08 = v13;
        v14 = v11;
        v15 = v13;
        v16 = func_02003108(v11, v13);
        if (v16 > 0x1000) {
            v17 = (s32) ((((s64) b28.mUnk_04 << 0xc) / (s64) v16));
            v18 = (u32) ((v17 << 0xc) + 0x800) >> 0xc |
                  (s32) ((((s64) ((v17 >> 0x1f << 0xc) | (u32) v17 >> 0x14) << 32 | (u32) 0x800) +
                          (u64) (u32) (v17 << 0xc)) >>
                         32)
                      << 0x14;
            v19 = (s32) ((((s64) b28.mUnk_08 << 0xc) / (s64) v16));
            v20 = (u32) ((v19 << 0xc) + 0x800) >> 0xc |
                  (s32) ((((s64) ((v19 >> 0x1f << 0xc) | (u32) v19 >> 0x14) << 32 | (u32) 0x800) +
                          (u64) (u32) (v19 << 0xc)) >>
                         32)
                      << 0x14;
            v21 = v2->mUnk_04 + v20;
            v22 = v2->mUnk_00 + v18;
            b28.mUnk_04 = v18;
            b28.mUnk_08 = v20;
            b48.mUnk_00 = v22;
            b48.mUnk_04 = v21;
        }
        b40.mUnk_00 = b48.mUnk_00;
        b40.mUnk_04 = b48.mUnk_04;
        v10 = 1;
    }
    if (v10 != 0) {
        v23 = b40.mUnk_04 - v2->mUnk_04;
        b28.mUnk_04 = b40.mUnk_00 - v2->mUnk_00;
        b28.mUnk_08 = v23;
    } else {
        if (a1 != 0) {
            if (_ZN18UnkStruct_020f885419func_ov002_020f88acEPK11Unk020031acS2_iiPS0_PiS3_i(
                    a1, v2, &b40, a0->mUnk_828 != 0 ? 0xe000 : 0x7000, 2, &b48, &b28, 0, 2) != 0) {
                b40.mUnk_00 = b48.mUnk_00;
                b40.mUnk_04 = b48.mUnk_04;
                v1 = 1;
            }
        }
        if (v1 != 0) {
            v24 = b40.mUnk_04 - v2->mUnk_04;
            b28.mUnk_04 = b40.mUnk_00 - v2->mUnk_00;
            b28.mUnk_08 = v24;
        }
    }
    if (a3 != 0) {
        ((UnkStruct_020103f4 *) a0)->func_v5(a3, 0);
    }
    if (a3 == 2) {
        a0->mUnk_7f4 = 1;
    }
    v25 = b28.mUnk_04;
    if (v25 < 0) {
        v25 = -v25;
    }
    if (v25 < 0xcc) {
        v26 = b28.mUnk_08;
        if (v26 < 0) {
            v26 = -v26;
        }
        if (v26 < 0xcc) {
            if (a5 != 0) {
                func_02010968(a0, v5);
            }
            v27 = (struct Unkov002_0210026cV *) ((UnkStruct_020103f4 *) a0)->func_v11();
            v28 = v27->mUnk_00;
            v29 = v27->mUnk_04;
            a0->mUnk_b0 = 1;
            a0->mUnk_c4 = v28;
            a0->mUnk_c8 = v29;
            return;
        }
    }
    if (a0->mUnk_7f4 != 3) {
        if (a5 != 0) {
            func_02010968(a0, v5);
        }
    }
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = b40.mUnk_00;
    a0->mUnk_c8 = b40.mUnk_04;
}

struct Unkov002_021005e0 {
    /* 000 */ u8 pad_00[0x7f4];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
};

s32 func_ov002_021005e0(void *a0) {
    UnkStruct_02040e30 *v1;
    s32 v2;
    s32 v3;

    ((struct Unkov002_021005e0 *) a0)->mUnk_7f4 = 0;
    v1 = (UnkStruct_02040e30 *) func_0203fdd8((struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74, 8);
    v2 = 1;
    if (v1) {
        v3 = func_02040d1c(v1, func_02040df8(v1, (struct Unk02040860 *) ((UnkVirtuals *) a0)->func_v11()));
        if (v3 == 0xe || v3 == 0x1f) {
            v2 = 0;
        }
    }
    if (v2) {
        ((UnkVirtuals *) a0)->func_v5(1, 0);
    }
    ((struct Unkov002_021005e0 *) a0)->mUnk_7f8 = 0;
    return 0;
}

void func_ov002_02100678(struct Unkov002_02100678Y *a0) {
    a0->mUnk_7f4 = 4;
    ((UnkStruct_020103f4 *) a0)->func_v5(1, 0);
}

struct Unkov002_0210069c {
    /* 000 */ struct Unkov002_0210069cB *mUnk_00;
    /* 004 */ u8 pad_04[0x7f0];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x50];
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
};

struct Unkov002_0210069cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_ov002_0210069c(struct Unkov002_0210069c *a0) {
    a0->mUnk_7f4 = 3;
    ((UnkVirtuals *) a0)->func_v5(0x10, 0);
    a0->mUnk_848 = 0;
    a0->mUnk_84c = 0x10;
}
