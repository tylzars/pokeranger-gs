#include "ov002/code_020daeac_ov002.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_0205167c.h"
#include "main/code_02051c24.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_020d5920.h"
#include "ov002/code_02104334.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"

u8 data_ov002_02120ea4[16] = "sRideMukuhalk";

UnkStruct_02120cb4::~UnkStruct_02120cb4() {}

UnkStruct_020db248::UnkStruct_020db248() {
    mUnk_14 = 0;
    mUnk_1c = 0;
    mUnk_18 = 0;
    mUnk_20 = 0;
}

void UnkStruct_020daedc::func_v3(s32 a1) {
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    s32 v5;

    v1 = mUnk_14;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_14 = 0;
    }
    v2 = mUnk_1c;
    if (v2 != 0) {
        func_02001124(v2);
        mUnk_1c = 0;
    }
    v3 = mUnk_18;
    if (v3 != 0) {
        func_02001124(v3);
        mUnk_18 = 0;
    }
    v4 = mUnk_20;
    if (v4 != 0) {
        func_02001124(v4);
        mUnk_20 = 0;
    }
    UnkStruct_02012764::func_v3(a1);
    v5 = (u32) (a1 + 0x1f) >> 5;
    mUnk_14 = (s32 *) func_020010ec(v5, 4);
    mUnk_1c = (s32 *) func_020010ec(v5, 4);
    mUnk_18 = (s32 *) func_020010ec(v5, 4);
    mUnk_20 = (s32 *) func_020010ec(v5, 4);
}

struct Unkov002_020dafd4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

s32 func_02012868(...);

void func_ov002_020dafd4(struct Unkov002_020dafd4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_02012868(a0);
    v1 = a0->mUnk_14;
    if (v1 != 0) {
        func_02001124((void *) v1);
        a0->mUnk_14 = 0;
    }
    v2 = a0->mUnk_1c;
    if (v2 != 0) {
        func_02001124((void *) v2);
        a0->mUnk_1c = 0;
    }
    v3 = a0->mUnk_18;
    if (v3 != 0) {
        func_02001124((void *) v3);
        a0->mUnk_18 = 0;
    }
    v4 = a0->mUnk_20;
    if (v4 == 0) {
        return;
    }
    func_02001124((void *) v4);
    a0->mUnk_20 = 0;
}

void UnkStruct_020daedc::func_v6(s32 a1) {
    u32 v1;
    s32 v2;
    struct Unkov002_020db044Y *v3;
    s32 v4;
    s32 v5;
    u32 v6;

    if (!mUnk_08) {
        return;
    }
    v1 = (*(s32 *) ((u8 *) this + 0x4));
    for (v2 = 0; (u32) v2 < v1; v2++) {
        v3 = (struct Unkov002_020db044Y *) mUnk_08[v2];
        v4 = v2 / 0x20;
        v5 = v2 % 0x20;
        if (v3 && (u32) (v3->mUnk_04 << 0x1f) >> 0x1f != 0 && ((mUnk_14[v4] | mUnk_1c[v4]) & (1 << v5)) != 0) {
            v3->mUnk_00->mUnk_08(v3, 1);
        }
        v1 = (*(s32 *) ((u8 *) this + 0x4));
    }
    v6 = 0;
    if ((u32) (v1 + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mUnk_1c[v6] = 0;
        v6++;
    } while (v6 < (u32) ((u32) ((*(s32 *) ((u8 *) this + 0x4)) + 0x1f) >> 5));
}

void UnkStruct_020daedc::func_v3() {
    u32 v1;
    s32 v2;
    struct Unkov002_020db114Y *v3;
    s32 v4;
    s32 v5;
    u32 v6;

    if (!mUnk_08) {
        return;
    }
    v1 = (*(s32 *) ((u8 *) this + 0x4));
    for (v2 = 0; (u32) v2 < v1; v2++) {
        v3 = (struct Unkov002_020db114Y *) mUnk_08[v2];
        v4 = v2 / 0x20;
        v5 = v2 % 0x20;
        if (v3 && (u32) (v3->mUnk_04 << 0x1f) >> 0x1f != 0 && ((mUnk_18[v4] | mUnk_20[v4]) & (1 << v5)) != 0) {
            v3->mUnk_00->mUnk_0c(v3);
        }
        v1 = (*(s32 *) ((u8 *) this + 0x4));
    }
    v6 = 0;
    if ((u32) (v1 + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mUnk_20[v6] = 0;
        v6++;
    } while (v6 < (u32) ((u32) ((*(s32 *) ((u8 *) this + 0x4)) + 0x1f) >> 5));
}

UnkStruct_02051784 *UnkStruct_020daedc::func_v9(s32 a1) {
    UnkStruct_02051784 *v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 *v6;

    v1 = UnkStruct_020522c0::func_v9(a1);
    v2 = func_02012e70((struct Unk02012e70_6 *) this, (struct Unk02051784Z *) v1);
    if (v2 >= 0) {
        v3 = mUnk_14;
        v4 = v2 / 0x20;
        v5 = v2 % 0x20;
        v3[v4] = v3[v4] | (1 << v5);
        v6 = mUnk_18;
        v6[v4] = v6[v4] | (1 << v5);
    }
    return v1;
}

struct Unk02012e70_13 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
};

void func_ov002_020db248(struct Unk02012e70_13 *a0, UnkStruct_02051784 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = func_02012e70((struct Unk02012e70_6 *) a0, (struct Unk02051784Z *) a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = a0->mUnk_14;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

void func_ov002_020db2ac(struct Unk02012e70_13 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = func_02012e70((struct Unk02012e70_6 *) a0, (struct Unk02051784Z *) a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = a0->mUnk_1c;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

void func_ov002_020db310(struct Unk02012e70_13 *a0, UnkStruct_02051784 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = func_02012e70((struct Unk02012e70_6 *) a0, (struct Unk02051784Z *) a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = a0->mUnk_18;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

void func_ov002_020db374(struct Unk02012e70_13 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = func_02012e70((struct Unk02012e70_6 *) a0, (struct Unk02051784Z *) a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = a0->mUnk_20;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

extern u8 data_ov002_02120e8c[];

void func_ov002_020db3f4(void **a0) {
    *a0 = data_ov002_02120e8c;
}

void UnkStruct_020db3f4::func_v0(Unkov002_020dfaa8Y *a1) {
    UnkStruct_020d3fe4 *v1;
    struct Unk020daeacA *v2;
    UnkStruct_020ffee4 *v3;

    v1 = (UnkStruct_020d3fe4 *) a1;
    if (mUnk_04) {
        v3 = v1->func_v11(-1);
        v2 = (struct Unk020daeacA *) mUnk_04;
        v2->mUnk_34 = 0;
        v2->mUnk_40 = 0;
        v2->mUnk_08 = v3;
        v2->mUnk_0c = &v1->mUnk_b0;
        v2->mUnk_70 = 0;
    }
    data_020b617c.func_02022028();
    v1->mUnk_2184->func_ov002_02116a40_inline();
    v1->mUnk_10c = 0;
}

void UnkStruct_020db3f4::func_v5(s32 a1) {
    s32 v1;

    v1 = (*(s32 *) ((u8 *) this + 0x4));
    if (v1 == 0) {
        return;
    }
    func_ov002_02101680(v1);
    func_ov002_02101b8c((*(s32 *) ((u8 *) this + 0x4)), a1);
}

struct Unkov002_020db4bcZ {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_020db4bcY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov002_020db4bcZ **mUnk_04;
};

struct Unkov002_020db4bcX {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020db4bcW {
    /* 0000 */ s32 pad_00[1413];
    /* 1614 */ s32 mUnk_1614;
    /* 1618 */ s32 mUnk_1618;
};

struct Unkov002_020db4bcV {
    /* 0000 */ struct Unkov002_020db4bcX *mUnk_00;
    /* 0004 */ s32 pad_04[48];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 pad_c8[7];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ s32 pad_e8[2087];
    /* 2184 */ struct Unkov002_020db4bcW *mUnk_2184;
};

struct Unkov002_020db4bcU {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[3];
    /* 3c */ s32 (*mUnk_3c)(...);
};

struct Unkov002_020db4bcT {
    /* 000 */ s32 pad_00[509];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[17];
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0x3];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 pad_844[1];
    /* 848 */ s32 mUnk_848;
};

void func_ov002_020db4bc(struct Unkov002_020db4bcY *a0, struct Unkov002_020db4bcV *a1) {
    struct Unkov002_020db4bcZ **v1;
    struct Unkov002_020db4bcU **v2;
    struct Unkov002_020db4bcT *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov002_020db4bcW *v8;
    s32 v9;

    v1 = a0->mUnk_04;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v9(a1);
    }
    v2 = (*(struct Unkov002_020db4bcU ***) &data_ov002_021260e0);
    v3 = (Unkov002_020db4bcT *) (((UnkVirtuals *) v2)->func_v11(-1));
    v4 = v3->mUnk_848 != 0;
    if (v4 == 0 && ((v5 = v3->mUnk_83c) != 2 || v3->mUnk_840 == 0)) {
        if (v5 != -1 || (v6 = v3->mUnk_7f4) != 6) {
            v7 = ((UnkVirtuals *) v2)->func_v15();
            if (v7 != 0) {
                func_ov002_020d5d8c((struct Unkov002_020d5d8cZ *) v2, v7);
            }
        }
    }
    a1->mUnk_c4 = ((UnkVirtuals *) a1)->func_v11(-1);
    a1->mUnk_e4 = 0;
    v8 = a1->mUnk_2184;
    v9 = v8->mUnk_1614;
    if (v9 == 1) {
        return;
    }
    if (v9 != 2) {
        return;
    }
    v8->mUnk_1618 = 0;
    func_0205a3a4((struct Unk0205a3a4Z *) v8, 4);
}

void UnkStruct_020db3f4::func_v4(UnkStruct_020d3fe4 *a1) {
    struct Unkov002_020db5b4Z *v1;

    if (((struct Unkov002_020db5b4Y *) a1)->mUnk_1f18 != 0x11) {
        v1 = ((struct Unkov002_020db5b4Y *) a1)->mUnk_2184;
        if (func_0205ae88((struct Unk020b617c_33 *) v1) == 0) {
            v1->mUnk_1618 = 0;
            func_0205a3a4((struct Unk0205a3a4Z *) v1, 5);
            v1->mUnk_161c = 0;
        }
    }
    ((struct Unkov002_020db5b4Y *) a1)->mUnk_10c = 0;
    func_ov002_020da430((struct Unkov002_020da430V *) a1);
}

UnkStruct_02120d90::~UnkStruct_02120d90() {}

UnkStruct_02120d80::~UnkStruct_02120d80() {}

extern u8 data_ov002_02120d80[];
extern u8 data_ov002_02120d90[];
extern u8 data_ov002_02120df4[];
extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_02120e6c[];
extern u8 data_ov002_02124524[];
extern u8 data_ov002_02124554[];

// non-matching: size: 4 bytes smaller (0xe8 vs 0xec); 11 words differ (first +0xc0)
UnkStruct_ov002_020db624::UnkStruct_ov002_020db624() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    ((s32(*)(...)) func_ov002_020db3f4)((s32) this);
    *(s32 *) ((u8 *) this) = (s32) data_ov002_02120e6c;
    *(s32 *) ((u8 *) this + 8) = (s32) data_ov002_02120e2c;
    v1 = (s32) this + 8;
    *(s32 *) ((u8 *) v1 + 4) = (s32) data_ov002_02120df4;
    *(s32 *) ((u8 *) this + 8) = (s32) data_ov002_02124524;
    *(s32 *) ((u8 *) v1 + 4) = (s32) data_ov002_02124554;
    *(s32 *) ((u8 *) v1 + 8) = 0;
    *(s32 *) ((u8 *) v1 + 0x10) = (s32) data_ov002_02120d90;
    *(s32 *) ((u8 *) v1 + 0x14) = 0;
    *(s32 *) ((u8 *) v1 + 0x18) = 0;
    *(s32 *) ((u8 *) v1 + 0x1c) = 0;
    *(s32 *) ((u8 *) v1 + 0x20) = 0;
    *(s32 *) ((u8 *) v1 + 0x24) = (s32) data_ov002_02120d80;
    *(s32 *) ((u8 *) v1 + 0x28) = 0;
    *(s32 *) ((u8 *) v1 + 0x2c) = 0;
    *(s32 *) ((u8 *) v1 + 0x30) = 0;
    *(s32 *) ((u8 *) v1 + 0x34) = 0;
    *(s32 *) ((u8 *) v1 + 0x40) = 0;
    *(s32 *) ((u8 *) v1 + 0x4c) = 0;
    *(s32 *) ((u8 *) v1 + 0x50) = 0;
    *(s32 *) ((u8 *) v1 + 0x5c) = 0;
    *(s32 *) ((u8 *) v1 + 0x60) = 0;
    *(s32 *) ((u8 *) v1 + 0x64) = 0;
    *(s32 *) ((u8 *) v1 + 0x68) = 0;
    *(s32 *) ((u8 *) v1 + 0x70) = 0;
    *(s32 *) ((u8 *) v1 + 0x74) = 0;
    *(s32 *) ((u8 *) v1 + 0x78) = 0;
    *(s32 *) ((u8 *) v1 + 0x7c) = 0;
    *(s32 *) ((u8 *) v1 + 0x1c) = 0x80000000;
    *(s32 *) ((u8 *) v1 + 0x14) = v1;
    *(s32 *) ((u8 *) v1 + 0x20) = 1;
    v2 = v1;
    *(s32 *) ((u8 *) v1 + 0x30) = 0x80000000;
    if (v1 != 0) {
        v2 = v1 + 4;
    }
    *(s32 *) ((u8 *) v1 + 0x28) = v2;
    *(s32 *) ((u8 *) this + 4) = (s32) this + 8;
}

void UnkStruct_020db624::func_v0(UnkStruct_020d3fe4 *a1) {
    UnkStruct_020db3f4::func_v0(a1);
    *(s32 *) ((u8 *) ((s32) a1) + 0x1f64) = 0xffefcfff;
    *(s32 *) ((u8 *) ((s32) a1) + 0x21bc) = 2;
    func_02001854((struct Unk02001854 *) ((s32) &data_020aa19c), 8);
    *(u8 *) ((u8 *) &data_020b6468 + 0x7ec) = 1;
}

void func_ov002_020db75c(s32 a0, s32 a1) {
    ((s32(*)(...)) func_ov002_020db4bc)(a0, a1);
}

struct Unk0200d140_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0210173cB_2 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ u8 mUnk_18[0x16c];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x130];
    /* 2b8 */ u16 mUnk_2b8;
    /* 2ba */ u8 pad_2ba[0x7a];
    /* 334 */ s32 mUnk_334;
};

struct Unkov002_020da430_2 {
    /* 0000 */ struct Unkov002_020da430B *mUnk_00;
    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ struct Unk0200d140_3 mUnk_b0;
    /* 00b8 */ u8 pad_b8[0x54];
    /* 010c */ s32 mUnk_10c;
    /* 0110 */ u8 pad_110[0x1c];
    /* 012c */ struct Unkov002_020db768 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1de4];
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ u8 pad_1f1c[0x8];
    /* 1f24 */ s32 mUnk_1f24;
    /* 1f28 */ u8 pad_1f28[0x10];
    /* 1f38 */ struct Unk020c15a8 *mUnk_1f38;
    /* 1f3c */ struct Unk020c15a8 *mUnk_1f3c;
    /* 1f40 */ u8 pad_1f40[0x4];
    /* 1f44 */ struct Unk020c15a8 *mUnk_1f44;
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0xb4];
    /* 2000 */ struct Unkov002_0210173cB_2 mUnk_2000;
};

struct Unk02012ae0_23 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_22 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_43 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02029a00_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_23 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_23 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_22 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_22 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_23 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_23 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_22 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_43 mUnk_260;
    /* 298 */ struct Unk02012ae0_23 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_10 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_23 mUnk_400;
};

struct Unk020b6468_10 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_10 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unkov002_020db768 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x7fc];
    /* 804 */ s32 mUnk_804;
    /* 808 */ u8 pad_808[0x54];
    /* 85c */ u16 mUnk_85c;
};


void func_ov002_020db768(s32 a0, struct Unkov002_020da430_2 *a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov002_020db768 *v2;

    v1 = (a1->mUnk_1f24 & 2) ? 0 : 1;
    if (v1 == 0 && a1->mUnk_1f18 != 0x16) {
        func_ov002_021048f4((UnkStruct_0210132c *) (a0 + 8));
    }
    ((UnkStruct_020db3f4 *) a0)->UnkStruct_020db3f4::func_v4((UnkStruct_020d3fe4 *) a1);
    (*(struct Unk020b6468_10 *) &data_020b6468).mUnk_7ec = 0;
    v2 = a1->mUnk_12c;
    if (!v2) {
        return;
    }
    if ((u32) (v2->mUnk_04 << 0x1f) >> 0x1f && v2->mUnk_85c != 0x6b && v2->mUnk_804 != 0) {
        func_ov002_020ea140((struct Unkov002_020ea140 *) v2->mUnk_804);
    }
}

struct Unkov003_02115bac_15 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_14 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_15 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unk020bd32c_9 {
    /* 00 */ struct Unkov026_020df464_5 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_020d4140E_4 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140F_5 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_5 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_5 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_5 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140E_4 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140F_5 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_5 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_5 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_5 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_4 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_5 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_5 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_5 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_5 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

struct Unkov002_020db7fcZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[10];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov002_020db7fcY {
    /* 0000 */ struct Unkov002_020db7fcZ *mUnk_00;
    /* 0004 */ s32 pad_04[1989];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 mUnk_1f20;
    /* 1f24 */ s32 pad_1f24[259];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
};

extern u8 data_ov002_02120ea4[];

void func_ov002_020db7fc(s32 a0, struct Unkov002_020db7fcY *a1) {
    struct Unkov002_020db7fcY *v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov002_020db7fcY *v3;
    struct Unkov002_020db7fcY *v4;
    struct Unkov002_020db7fcY *v5;
    struct Unkov002_020db7fcY *v6;
    struct Unkov002_020db7fcY *v7;
    s32 v8;
    struct Unkov002_020db7fcY *v9;
    s32 v10;
    struct Unkov002_020db7fcY *v11;
    struct Unkov002_020db7fcY *v12;
    struct Unkov002_020db7fcY *v13;

    if (a1->mUnk_1f18 == 0) {
        if (((UnkVirtuals *) a1)->func_v22(-1) != 0) {
            if (*(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f4) != 0) {
                if (*(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f4) == 1) {
                    goto l29;
                }
            } else {
            l29:;
                v1 = a1;
                v2 = v1->mUnk_2334;
                if (v2 << 0x1e >> 0x1f != 0) {
                    v13 = a1;
                    v13->mUnk_1f18 = 0xd;
                    v13->mUnk_1f1c = 0;
                } else if (v2 << 0x1c >> 0x1f != 0) {
                    v12 = a1;
                    v12->mUnk_1f18 = 8;
                    v12->mUnk_1f1c = 0;
                } else if (v2 << 0x1d >> 0x1f != 0) {
                    v11 = a1;
                    v11->mUnk_1f18 = 6;
                    v11->mUnk_1f1c = 0;
                } else if (v2 << 0x1b >> 0x1f != 0) {
                    v9 = a1;
                    v10 = v1->mUnk_2338;
                    v9->mUnk_1f18 = 0x11;
                    v9->mUnk_1f1c = v10;
                } else if (v2 << 0x1a >> 0x1f != 0) {
                    v7 = a1;
                    v8 = v1->mUnk_233c;
                    v7->mUnk_1f18 = 0x12;
                    v7->mUnk_1f1c = v8;
                } else if (v2 << 0x19 >> 0x1f != 0) {
                    func_ov002_020d8568((struct Unkov002_020d8568Z *) a1, (u8 *) data_ov002_02120ea4, 0, 1);
                    v5 = a1;
                    v5->mUnk_1f18 = 7;
                    v5->mUnk_1f1c = 0;
                    v6 = a1;
                    v6->mUnk_2330 = v6->mUnk_2340;
                } else if (v2 << 0x18 >> 0x1f != 0) {
                    v4 = a1;
                    v4->mUnk_1f20 = v1->mUnk_2344;
                    v4->mUnk_1f18 = 2;
                    v4->mUnk_1f1c = 0;
                } else if (v2 << 0x1f >> 0x1f != 0 &&
                           (u32) ((*(struct Unk020bd32c_9 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04]
                                  << 0x16) >>
                                   0x1f ==
                               0 &&
                           (*(struct Unk020c15a8_14 *) &data_ov002_0212981c).mUnk_0c != 0) {
                    v3 = a1;
                    v3->mUnk_1f18 = 0x15;
                    v3->mUnk_1f1c = 0;
                }
            }
        }
    }
    a1->mUnk_2334 &= ~1;
    a1->mUnk_2334 &= ~2;
    a1->mUnk_2334 &= ~4;
    a1->mUnk_2334 &= ~8;
    a1->mUnk_2334 &= ~0x10;
    a1->mUnk_2338 = 0;
    a1->mUnk_2334 &= ~0x20;
    a1->mUnk_233c = 0;
    a1->mUnk_2334 &= ~0x40;
    a1->mUnk_2340 = 0;
    a1->mUnk_2334 &= ~0x80;
    a1->mUnk_2344 = 0;
}

void UnkStruct_020db3f4::func_v3() {}

u16 UnkStruct_02120df4::func_v4(UnkStruct_020d3fe4 *a1, u16 a2) {
    return 0;
}

u16 UnkStruct_02120df4::func_v3(UnkStruct_020d3fe4 *a1, u16 a2) {
    return 0;
}

u16 UnkStruct_02120df4::func_v2(UnkStruct_020d3fe4 *a1, u16 a2) {
    return 0;
}

u16 UnkStruct_02120df4::func_v1(UnkStruct_020d3fe4 *a1, u16 a2) {
    return 0;
}

s32 UnkStruct_02120e2c::func_v3(UnkStruct_020d3fe4 *a1) {
    return 0;
}

s32 UnkStruct_02120e2c::func_v2(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
    return 0;
}

s32 UnkStruct_02120e2c::func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
    return 0;
}

UnkStruct_ov002_020db624::~UnkStruct_ov002_020db624() {}
