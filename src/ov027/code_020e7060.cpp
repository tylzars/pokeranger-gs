#include "ov027/code_020e7060.h"
#include "ov027/code_020dafac.h"
#include "ov027/code_020db13c.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e57a4.h"

struct Unkov027_020e4984_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020e3ac0 **mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u32 mUnk_14;
};

struct Unkov027_020e3a00_3 {
    /* 00 */ struct Unk02062598 *mUnk_00;
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unkov027_020e4984_4 mUnk_24;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

struct Unkov027_020e7060Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov027_020e3a00_3 mUnk_0c;
};

void func_ov027_020e7060(struct Unkov027_020e7060Z *a0, s32 a1, s32 a2) {
    struct Unkov027_020e3a00_3 *v1;
    struct Unkov027_020e3a00_3 *v2;
    s32 v3;
    s32 v4;
    struct Unkov027_020e3a00_3 *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    if (a1 != 0xd9) {
        v1 = (struct Unkov027_020e3a00_3 *) func_ov027_020e57d8((s32) a0, (s32) a1);
    }
    v2 = (struct Unkov027_020e3a00_3 *) func_ov027_020e57d8((s32) a0, (s32) 0xdb);
    if (a2 != 0) {
        func_ov027_020e3f00(v2, 0, 0xa);
    }
    func_ov027_020e3e24(v2);
    if (a1 != 0xd9) {
        func_ov027_020e3ff8(v2, 0);
    }
    if (v1) {
        func_ov027_020e3f80((struct Unkov027_020e7710Z *) v1);
        func_ov027_020e3e6c(v1, 0xa);
        func_ov027_020e3f00(v1, 0xc, 0xa);
        func_ov027_020e3e24(v1);
        func_ov027_020e3ff8(v1, a1 + 7);
    }
    v3 = 0;
    v4 = 0;
    v5 = &a0->mUnk_0c;
    do {
        if (v5 != v2 && v5 != v1) {
            func_ov027_020e3f70(v5);
            v6 = func_ov027_020e3bec((struct Unkov027_020e3becZ *) v5);
            if ((v6 >= 0x7b && v6 <= 0x7d) || v6 == 0x81) {
                v7 = ((s32(*)(...)) func_ov027_020e3c40)(v5);
                v8 = v3 != 0 ? 0 : 4;
                v3 = v3 == 0;
                func_ov027_020e3f00(v5, v7 - 8 + v8, 0xa);
            }
            func_ov027_020e3e24(v5);
        }
        v4++;
        v5++;
    } while (v4 < 4);
}

void func_ov027_020e71a0(struct Unkov027_020e71a0Y *a0, s32 a1, s32 *a2) {
    s32 *v1;
    struct Unkov027_020e71a0Z *v2;
    s32 v3;
    s32 v4;
    struct Unkov027_020e71a0Z *v5;
    s32 v9;
    s32 v7;
    s32 v8;
    s32 v11;
    struct Unkov027_020e71a0Z *v12;
    s32 v13;
    struct Unkov027_020e71a0Z *b4[3];

    v1 = a2;
    v2 = (struct Unkov027_020e71a0Z *) func_ov027_020e57d8((s32) a0, 0xdb);
    v3 = 0;
    v4 = 0;
    v5 = &a0->mUnk_0c;
    do {
        v4++;
        if (v5 != v2) {
            b4[v3] = v5;
            v3++;
        }
        v5++;
    } while (v4 < 4);
    func_ov027_020e3eb8(v2, 4);
    func_ov027_020e3f00(v2, 8, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3ff8(v2, 0x77);
    v7 = 0;
    v8 = 0;
    v9 = 9;
    do {
        v11 = v1[v8];
        v12 = b4[v8];
        func_ov027_020e3eb8(v12, 0xd);
        func_ov027_020e3f70(v12);
        if (v11 != -1) {
            v13 = a0->mUnk_00->func_ov027_020db1e8(v11) != 0 ? 4 : 3;
            func_ov027_020e3de0(v12, v11 + 0x1a, v11 + 0x7b, v13);
            func_ov027_020e3e6c(v12, v7);
            func_ov027_020e3f00(v12, v9, 0xa);
            func_ov027_020e3e24(v12);
            if (v11 == (a1 - 0x94)) {
                func_ov027_020e3f90(v12);
            }
            v9++;
            v7 += 5;
        } else {
            func_ov027_020e3de0(v12, 1, v8 + 0xda, 0);
            func_ov027_020e3e24(v12);
        }
        v8++;
    } while (v8 < 3);
}

void func_ov027_020e72f4(s32 *a0) {
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    void *v10;
    s32 v11;
    struct Unkov027_020e72f4Z b0;

    v1 = func_ov027_020e57d8((s32) a0, 0xd9);
    v2 = func_ov027_020e57d8((s32) a0, 0x75);
    v3 = func_ov027_020e57d8((s32) a0, 0x79);
    v4 = func_ov027_020e57d8((s32) a0, 0xda);
    func_ov027_020e3f00(v1, 0, 0xa);
    func_ov027_020e3f70(v1);
    func_ov027_020e3e24(v1);
    if (((UnkStruct_020dae58 *) (*a0))->func_ov027_020daff4() != 0) {
        func_ov027_020e3f70(v2);
        func_ov027_020e3f00(v2, 5, 0xa);
    }
    func_ov027_020e3e24(v2);
    func_ov027_020e3de0(v3, 1, 0xdb, 0);
    func_ov027_020e3f80((struct Unkov027_020e7710Z *) v3);
    func_ov027_020e3e6c(v3, 0xa);
    func_ov027_020e3f00(v3, 8, 0xa);
    func_ov027_020e3fa0((struct Unkov027_020e6e70Z *) v3);
    func_ov027_020e3e24(v3);
    func_ov027_020e3e24(v4);
    func_ov027_020e3e24(v3);
    func_ov027_020e3ff8(v3, 0);
    b0.mUnk_04 = v2;
    v5 = 0;
    b0.mUnk_00[0] = v1;
    b0.mUnk_08 = v4;
    v6 = 9;
    v7 = 0;
    v8 = 0;
    do {
        v10 = (&b0)->mUnk_00[v8];
        func_ov027_020e3eb8(v10, 0xd);
        v11 = ((UnkStruct_020dae58 *) (*a0))->func_ov027_020db1e8(v8 + 3) != 0 ? 4 : 3;
        func_ov027_020e3de0(v10, v8 + 0x1d, v8 + 0x7e, v11);
        if (((UnkStruct_020dae58 *) (*a0))->func_ov027_020db0a8(v8 + 3) != 0) {
            func_ov027_020e3e6c(v10, v7);
            func_ov027_020e3f00(v10, v6, 0xa);
            if (v5 == 0) {
                func_ov027_020e3f90(v10);
                v5 = 1;
            }
            v6++;
            v7 += 5;
        }
        func_ov027_020e3e24(v10);
        v8++;
    } while (v8 < 3);
}

void func_ov027_020e74b4(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    struct Unkov027_020e6e70Z *v6;
    void *v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = ((UnkStruct_020dae58 *) (*a0))->func_ov027_020daff4();
    v2 = ((UnkStruct_020dae58 *) (*a0))->func_ov027_020db0a8(3);
    v3 = ((UnkStruct_020dae58 *) (*a0))->func_ov027_020db0a8(4);
    v4 = ((UnkStruct_020dae58 *) (*a0))->func_ov027_020db0a8(5);
    v5 = func_ov027_020e57d8((s32) a0, 0xdb);
    v6 = (struct Unkov027_020e6e70Z *) func_ov027_020e57d8((s32) a0, 0x7e);
    v7 = func_ov027_020e57d8((s32) a0, 0x7f);
    v8 = func_ov027_020e57d8((s32) a0, 0x80);
    func_ov027_020e3e6c(v5, 0xa);
    func_ov027_020e3f70(v5);
    v9 = v1 != 0 ? 0xa : 9;
    func_ov027_020e3f00(v5, v9, 0xa);
    func_ov027_020e3e24(v5);
    if (v2 != 0) {
        func_ov027_020e3f70(v6);
        func_ov027_020e3f00(v6, 1, 0xa);
    }
    func_ov027_020e3e24(v6);
    if (v3 != 0) {
        v10 = v2 != 0 ? 6 : 1;
        func_ov027_020e3f70(v7);
        func_ov027_020e3f00(v7, v10, 0xa);
    }
    func_ov027_020e3e24(v7);
    if (v4 != 0) {
        v11 = v2 != 0 ? v3 != 0 ? 3 : 6 : v3 != 0 ? 6 : 1;
        func_ov027_020e3f70(v8);
        func_ov027_020e3f00(v8, v11, 0xa);
    }
    func_ov027_020e3e24(v8);
    func_ov027_020e3e24(v5);
    func_ov027_020e3f90(v5);
    v12 = ((UnkStruct_020dae58 *) (*a0))->func_ov027_020db19c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v5, 1, 0x79, v12);
    func_ov027_020e3de0(v6, 3, 0xd9, 0);
    func_ov027_020e3eb8(v6, 4);
    func_ov027_020e3fa0(v6);
    func_ov027_020e3f00(v6, 8, 0xa);
    func_ov027_020e3e24(v6);
    v13 = ((UnkStruct_020dae58 *) (*a0))->func_ov027_020db13c() != 0 ? 0 : 3;
    func_ov027_020e3de0(v7, 8, 0x75, v13);
    if (((UnkStruct_020dae58 *) (*a0))->func_ov027_020daff4() != 0) {
        func_ov027_020e3eb8(v7, 1);
        func_ov027_020e3f00(v7, 9, 0xa);
    }
    func_ov027_020e3e24(v7);
    func_ov027_020e3de0(v8, 1, 0xda, 0);
    func_ov027_020e3e24(v8);
    func_ov027_020e3ff8(v8, 0);
}

void func_ov027_020e7710(struct Unkov027_020e7710Y *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020e7710Z *v4;
    struct Unkov027_020e7710Z *v5;
    s32 v6;
    struct Unkov027_020e7710Z *v7;
    s32 v8;
    s32 v9;

    v1 = a0->mUnk_00->func_ov027_020db0a8(3);
    v2 = a0->mUnk_00->func_ov027_020db0a8(4);
    v3 = a0->mUnk_00->func_ov027_020db0a8(5);
    v4 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8((s32) a0, 0xdb);
    v5 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8((s32) a0, a1);
    func_ov027_020e3f00(v4, 0, 0xa);
    func_ov027_020e3e24(v4);
    func_ov027_020e3ff8(v4, 0);
    func_ov027_020e3f80(v5);
    func_ov027_020e3e6c(v5, 0xa);
    func_ov027_020e3f00(v5, 0xc, 0xa);
    func_ov027_020e3e24(v5);
    func_ov027_020e3ff8(v5, a1 + 7);
    v6 = 0;
    v7 = &a0->mUnk_0c;
    do {
        if (v7 != v4 && v7 != v5) {
            func_ov027_020e3f70(v7);
            if (func_ov027_020e3bec((struct Unkov027_020e3becZ *) v7) == 0x7e) {
                v8 = 5;
                v9 = v1;
            } else if (func_ov027_020e3bec((struct Unkov027_020e3becZ *) v7) == 0x7f) {
                v8 = a1 == 0x7e ? 6 : v1 != 0 ? 2 : 5;
                v9 = v2;
            } else {
                v8 = v1 != 0 ? v2 != 0 ? 3 : 6 : v2 != 0 ? 6 : 1;
                v9 = v3;
            }
            if (v9 != 0) {
                func_ov027_020e3f00(v7, v8, 0xa);
            }
            func_ov027_020e3e24(v7);
        }
        v7++;
        v6++;
    } while (v6 < 4);
}

void func_ov027_020e7884(s32 *a0, s32 a1) {
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    s32 v6;
    s32 v5;
    s32 v8;
    struct Unkov027_020e3becZ *v10;
    struct Unkov027_020e7884Z b0;

    ((UnkStruct_020dae58 *) (*a0))->func_ov027_020db0a8(3);
    ((UnkStruct_020dae58 *) (*a0))->func_ov027_020db0a8(4);
    ((UnkStruct_020dae58 *) (*a0))->func_ov027_020db0a8(5);
    v1 = func_ov027_020e57d8((s32) a0, 0xdb);
    v2 = func_ov027_020e57d8((s32) a0, 0x7e);
    v3 = func_ov027_020e57d8((s32) a0, 0x7f);
    v4 = func_ov027_020e57d8((s32) a0, 0x80);
    func_ov027_020e3eb8(v1, 4);
    func_ov027_020e3f00(v1, 8, 0xa);
    func_ov027_020e3e24(v1);
    func_ov027_020e3ff8(v1, 0);
    b0.mUnk_00[0] = (struct Unkov027_020e3becZ *) v2;
    v5 = 0;
    b0.mUnk_04 = v3;
    b0.mUnk_08 = v4;
    v6 = 9;
    v8 = 0;
    do {
        v10 = (&b0)->mUnk_00[v8];
        func_ov027_020e3eb8(v10, 0xd);
        func_ov027_020e3f70(v10);
        if (((UnkStruct_020dae58 *) (*a0))->func_ov027_020db0a8(v8 + 3) != 0) {
            func_ov027_020e3e6c(v10, v5);
            func_ov027_020e3f00(v10, v6, 0xa);
            if ((a1 - 0x19) == func_ov027_020e3bec(v10)) {
                func_ov027_020e3f90(v10);
            }
            v6++;
            v5 += 5;
        }
        func_ov027_020e3e24(v10);
        v8++;
    } while (v8 < 3);
}

void func_ov027_020e79d0(s32 *a0) {
    s32 v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;
    s32 v6;

    v1 = ((UnkStruct_020dae58 *) (*a0))->func_ov027_020dafc0();
    v2 = func_ov027_020e57d8((s32) a0, 4);
    v3 = func_ov027_020e57d8((s32) a0, 5);
    v4 = func_ov027_020e57d8((s32) a0, 6);
    v5 = func_ov027_020e57d8((s32) a0, 7);
    func_ov027_020e3f70(v2);
    func_ov027_020e3f00(v2, 0, 0xa);
    func_ov027_020e3e24(v2);
    func_ov027_020e3f70(v3);
    if (v1 == 0) {
        v6 = 6;
    } else {
        func_ov027_020e3f00(v3, 5, 0xa);
        v6 = 3;
    }
    func_ov027_020e3e24(v3);
    func_ov027_020e3f80((struct Unkov027_020e7710Z *) v4);
    func_ov027_020e3e6c(v4, 0x28);
    func_ov027_020e3f00(v4, 8, 0xa);
    func_ov027_020e3fa0((struct Unkov027_020e6e70Z *) v4);
    func_ov027_020e3e24(v4);
    func_ov027_020e3f70(v5);
    func_ov027_020e3f00(v5, v6, 0xa);
    func_ov027_020e3e24(v5);
}

// non-matching: regs: 9 words differ (first +0xbc)
void func_ov027_020e7acc(struct Unkov027_020e7accY *a0, s32 *a1, s32 a2) {
    struct Unkov027_020e7accZ *v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020e7accZ *v4;
    s32 v7;
    s32 v6;
    s32 v9;
    s32 v8;
    s32 v11;
    struct Unkov027_020e7accZ *v10;
    s32 v12;
    struct Unkov027_020e7accX b0;

    if (a2 != 0) {
        v1 = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 6);
        b0.mUnk_00[0] = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 4);
        b0.mUnk_04 = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 5);
        b0.mUnk_08 = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 7);
    } else {
        v1 = (struct Unkov027_020e7accZ *) func_ov027_020e57d8((s32) a0, 0xd9);
        v2 = 0;
        v3 = 0;
        v4 = &a0->mUnk_0c;
        for (; v3 < 4; v4++) {
            v3++;
            if (v4 != v1) {
                (&b0)->mUnk_00[v2] = v4;
                v2++;
            }
        }
    }
    func_ov027_020e3de0(v1, 1, 0xd9, 0);
    func_ov027_020e3e24(v1);
    func_ov027_020e3ff8(v1, 0xa1);
    v6 = 0;
    v7 = 0;
    v8 = 9;
    v9 = 1;
    do {
        v11 = a1[v7];
        v10 = b0.mUnk_00[v7];
        func_ov027_020e3eb8(v10, 0xd);
        if (v11 != 5) {
            v12 = a0->mUnk_00->func_ov027_020db370(v11) != 0 ? 3 : 0;
            func_ov027_020e3de0(v10, v11 + 0xa, v11 + 0xa3, v12);
            func_ov027_020e3e6c(v10, v6);
            func_ov027_020e3f00(v10, v8, 0xa);
            func_ov027_020e3e24(v10);
            if (v9 != 0) {
                func_ov027_020e3f90(v10);
                v9 = 0;
            }
            v8++;
            v6 += 5;
        } else {
            func_ov027_020e3de0(v10, 1, v7 + 0xda, 0);
            func_ov027_020e3e24(v10);
        }
        v7++;
    } while (v7 < 3);
}
