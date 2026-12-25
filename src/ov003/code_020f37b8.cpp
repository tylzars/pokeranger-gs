#include "ov003/code_020f37b8.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f6994.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f4420.h"
#include "main/code_0201071c.h"
#include "ov003/code_020d3f24.h"
#include "unk_virtuals.h"

struct Unkov003_020f37b8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unkov003_020f37b8Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[4092];
};

struct Unkov003_020f37b8X {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[16];
    /* 68 */ s32 (*mUnk_68)(...);
};

struct Unkov003_020f37b8W {
    /* 00 */ s32 pad_00[18];
    /* 48 */ u8 mUnk_48;
};

struct Unkov003_020f37b8V {
    /* 000 */ struct Unkov003_020f37b8X *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x1da];
    /* 1e6 */ u16 mUnk_1e6;
    /* 1e8 */ u8 pad_1e8[0x2];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u8 pad_1ec[0x26];
    /* 212 */ u8 mUnk_212;
    /* 213 */ u8 pad_213[0x35];
    /* 248 */ struct Unkov003_020f37b8W *mUnk_248;
    /* 24c */ s32 pad_24c[309];
    /* 720 */ u8 mUnk_720[0x4];
};

struct Unkov003_020f37b8U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_020f37b8Y *mUnk_04;
};

struct Unkov003_020f37b8T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

typedef s32 (*FN)(...);
extern struct Unkov003_020f37b8U data_ov003_02122160;
extern struct Unkov003_020f37b8T data_ov003_02122194[];
s32 func_ov003_020f0fa4(...);
s32 func_ov003_020f12e0(...);
s32 func_ov003_020f217c(...);

// non-matching: size, frame: 4 bytes smaller (0x1ac vs 0x1b0); 74 words differ (first +0x0)
struct Unkov003_020f37b8V *func_ov003_020f37b8(s32 a0, s32 a1, s32 a2, struct Unkov003_020f37b8Z *a3, FN **a4) {
    s32 v1;
    struct Unkov003_020f37b8Y *v2;
    s32 v3;
    struct Unkov003_020f37b8Y *v4;
    struct Unkov003_020f37b8Y *v5;
    struct Unkov003_020f37b8V *v6;
    struct Unkov003_020f37b8W *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    v1 = data_ov003_02122160.mUnk_00;
    v2 = 0;
    v3 = 0;
    if (v1 > 0) {
        v4 = data_ov003_02122160.mUnk_04;
        v5 = v4;
        do {
            if ((u32) (v5->mUnk_04 << 0x1f) >> 0x1f == 0) {
                v2 = &v4[v3];
                break;
            }
            v3++;
            v5++;
        } while (v3 < v1);
    }
    v6 = ((struct Unkov003_020f37b8V * (*) (...)) func_02012934)(a0, v2, 0);
    ((UnkVirtuals *) v6)->func_v26();
    v6->mUnk_1e6 = a3->mUnk_04;
    v6->mUnk_08 = a1;
    func_ov003_020f0fa4(v6, a3->mUnk_04);
    v7 = v6->mUnk_248;
    func_ov003_020f12e0(v6, a3->mUnk_06, 1);
    ((s32(*)(...)) func_ov003_020f125c)(v6);
    (*(*a4))(a4);
    ((s32(*)(...)) func_ov003_020f158c)(v6, a4);
    v6->mUnk_1ea = ((s32(*)(...)) func_ov003_020f1e60)(v6);
    func_ov003_020f217c(v6, 0, 0);
    ((UnkVirtuals *) v6)->func_v6();
    v8 = v6->mUnk_1ea;
    ((s32(*)(...)) func_ov003_020f4504)(v6->mUnk_720, v7->mUnk_48, v8, ((s32(*)(...)) func_ov003_020f1e60)(v6));
    v9 = 0;
    for (v10 = 0; v10 < a2; v10++) {
        v9 += v10;
    }
    v11 = v9 + a1;
    v12 = data_ov003_02122194[v11].mUnk_00;
    v13 = data_ov003_02122194[v11].mUnk_04;
    ((UnkVirtuals *) v6)->func_v9(v12, v13, v14, v12, v13);
    ((s32(*)(...)) func_02010968)(v6, 0x6000);
    if (((s32(*)(...)) func_ov003_020d40e0)() != 0) {
        v6->mUnk_212 = v6->mUnk_212 & ~1;
    }
    return v6;
}

struct Unkov003_020f3968Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unkov003_020f3968Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[16];
    /* 68 */ s32 (*mUnk_68)(...);
};

struct Unkov003_020f3968X {
    /* 00 */ s32 pad_00[18];
    /* 48 */ u8 mUnk_48;
};

struct Unkov003_020f3968W {
    /* 000 */ struct Unkov003_020f3968Y *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x1da];
    /* 1e6 */ u16 mUnk_1e6;
    /* 1e8 */ u8 pad_1e8[0x2];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u8 pad_1ec[0x26];
    /* 212 */ u8 mUnk_212;
    /* 213 */ u8 pad_213[0x35];
    /* 248 */ struct Unkov003_020f3968X *mUnk_248;
    /* 24c */ s32 pad_24c[309];
    /* 720 */ u8 mUnk_720[0x4];
};

struct Unkov003_020f3968V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: frame, regs, order: 20 words differ (first +0x0)
struct Unkov003_020f3968W *func_ov003_020f3968(s32 a0, s32 a1, s32 a2, struct Unkov003_020f3968Z *a3, FN **a4, s32 a5) {
    struct Unkov003_020f3968W *v1;
    struct Unkov003_020f3968X *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = ((struct Unkov003_020f3968W * (*) (...)) func_02012934)(a0, a5, 1);
    ((UnkVirtuals *) v1)->func_v26();
    v1->mUnk_1e6 = a3->mUnk_04;
    v1->mUnk_08 = a1;
    ((s32(*)(...)) func_ov003_020f0fa4)(v1, a3->mUnk_04);
    v2 = v1->mUnk_248;
    ((s32(*)(...)) func_ov003_020f12e0)(v1, a3->mUnk_06, 1);
    ((s32(*)(...)) func_ov003_020f125c)(v1);
    ((UnkVirtuals *) a4)->func_v0();
    ((s32(*)(...)) func_ov003_020f158c)(v1, a4);
    v1->mUnk_1ea = ((s32(*)(...)) func_ov003_020f1e60)(v1);
    ((s32(*)(...)) func_ov003_020f217c)(v1, 0, 0);
    ((UnkVirtuals *) v1)->func_v6();
    v3 = v1->mUnk_1ea;
    ((s32(*)(...)) func_ov003_020f4504)(v1->mUnk_720, v2->mUnk_48, v3, ((s32(*)(...)) func_ov003_020f1e60)(v1));
    v1->mUnk_212 = v1->mUnk_212 | 4;
    v4 = 0;
    for (v5 = 0; v5 < a2; v5++) {
        v4 += v5;
    }
    v6 = v4 + a1;
    v7 = ((struct Unkov003_020f3968V *) &data_ov003_02122194)[v6].mUnk_00;
    v8 = ((struct Unkov003_020f3968V *) &data_ov003_02122194)[v6].mUnk_04;
    ((UnkVirtuals *) v1)->func_v9(v7, v8, v9, v7, v8);
    ((s32(*)(...)) func_02010968)(v1, 0x6000);
    v1->mUnk_212 = v1->mUnk_212 | 1;
    return v1;
}

struct Unkov003_020f3ac0Z {
    /* 000 */ u8 pad_00[0x1ea];
    /* 1ea */ u16 mUnk_1ea;
};

// non-matching: regs, order: 3 words differ (first +0x28)
s32 func_ov003_020f3ac0(s32 a0) {
    s32 v1;
    struct Unkov003_020f3ac0Z *v2;
    s32 v4;
    u8 sp0[8];

    ((s32(*)(...)) func_02012f04)(sp0, a0);
    v1 = 0;
    v2 = ((struct Unkov003_020f3ac0Z * (*) (...)) func_02012f54)(sp0);
    if (v2) {
        v1 = 1;
        do {
            v4 = v2->mUnk_1ea != 0;
            if (v4 == 0) {
                return 0;
            }
            v2 = ((struct Unkov003_020f3ac0Z * (*) (...)) func_02012f54)(sp0);
        } while (v2);
    }
    return v1;
}

struct Unkov003_020f3b38Z {
    /* 000 */ u8 pad_00[0x1ea];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u8 pad_1ec[0x2e];
    /* 21a */ u8 mUnk_21a;
};

s32 func_ov003_020f3b38(void *a0) {
    struct Unkov003_020f3b38Z *v1;
    s32 v3;
    s32 v4;
    u8 sp0[8];

    ((s32(*)(...)) func_02012f04)(sp0, a0);
    v1 = ((struct Unkov003_020f3b38Z * (*) (...)) func_02012f54)(sp0);
    if (v1) {
        do {
            v3 = v1->mUnk_1ea != 0;
            if (v3 != 0) {
                v4 = v1->mUnk_21a;
                if (v4 != 3) {
                    return 1;
                }
            }
            v1 = ((struct Unkov003_020f3b38Z * (*) (...)) func_02012f54)(sp0);
        } while (v1);
    }
    return 0;
}

s32 func_ov003_020f3bb0(struct Unk02012f04B *a0) {
    struct Unkov003_020f3bb0Z *v1;
    void *v2;
    u8 b0[8];

    func_02012f04((struct Unk02012f04 *) b0, a0);
    v1 = (struct Unkov003_020f3bb0Z *) func_02012f54((struct Unk02012f04 *) b0);
    if (v1) {
        v2 = b0;
        do {
            if (v1->mUnk_1e8 == 1) {
                return 1;
            }
            v1 = (struct Unkov003_020f3bb0Z *) func_02012f54((struct Unk02012f04 *) v2);
        } while (v1);
    }
    return 0;
}

struct Unkov003_020f3c0cZ {
    /* 000 */ u8 pad_00[0x1ea];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u8 pad_1ec[0x2e];
    /* 21a */ u8 mUnk_21a;
};

s32 func_ov003_020f3c0c(struct Unk02012f04B *a0) {
    s32 v1;
    struct Unkov003_020f3c0cZ *v2;
    s32 v4;
    u8 sp0[8];

    ((s32(*)(...)) func_02012f04)(sp0, a0);
    v1 = 0;
    v2 = ((struct Unkov003_020f3c0cZ * (*) (...)) func_02012f54)(sp0);
    if (v2) {
        do {
            v4 = v2->mUnk_1ea != 0;
            if (v4 != 0) {
                if (v4 != 0 && v2->mUnk_21a != 3) {
                    v1++;
                }
            }
            v2 = ((struct Unkov003_020f3c0cZ * (*) (...)) func_02012f54)(sp0);
        } while (v2);
    }
    return v1;
}

struct Unkov003_020f3c80Z {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov003_020f3c80Y {
    /* 000 */ struct Unkov003_020f3c80Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x20e];
    /* 21a */ u8 mUnk_21a;
};

s32 func_ov003_020f3c80(struct Unk02012f04B *a0, struct Unkov003_020eb170C *a1) {
    s32 v1;
    struct Unkov003_020f3c80Y *v2;
    struct Unkov003_020f3c80Y *v4;
    u8 sp0[8];

    v1 = 0;
    ((s32(*)(...)) func_02012f04)(sp0, a0);
    v2 = ((struct Unkov003_020f3c80Y * (*) (...)) func_02012f54)(sp0);
    if (v2) {
        do {
            if (v2->mUnk_21a == 0) {
                v4 = v2;
                if (((UnkVirtuals *) v4)->func_v22(a1) != 0) {
                    v1 = (v1 | (1 << v2->mUnk_08)) & 0xff;
                }
            }
            v2 = ((struct Unkov003_020f3c80Y * (*) (...)) func_02012f54)(sp0);
        } while (v2);
    }
    return v1;
}

struct Unkov003_020f3d04Z {
    /* 00 */ s32 pad_00[25];
    /* 64 */ s32 (*mUnk_64)(...);
};

struct Unkov003_020f3d04Y {
    /* 000 */ struct Unkov003_020f3d04Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x20e];
    /* 21a */ u8 mUnk_21a;
};

s32 func_ov003_020f3d04(struct Unk02012f04B *a0, s32 a1, struct Unkov003_020eb170D *a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct Unkov003_020f3d04Y *v3;
    struct Unkov003_020f3d04Y *v5;
    u8 sp0[8];

    v1 = a1;
    v2 = 0;
    ((s32(*)(...)) func_02012f04)(sp0, a0);
    v3 = ((struct Unkov003_020f3d04Y * (*) (...)) func_02012f54)(sp0);
    if (v3) {
        do {
            if (v3->mUnk_21a == 0) {
                v5 = v3;
                if (((UnkVirtuals *) v5)->func_v25(v1, a2, a3) != 0) {
                    v1 += 8;
                    v2 = (v2 | (1 << v3->mUnk_08)) & 0xff;
                }
            }
            v3 = ((struct Unkov003_020f3d04Y * (*) (...)) func_02012f54)(sp0);
        } while (v3);
    }
    return v2;
}

s32 func_ov003_020f3da0(struct Unk02012f04B *a0, s32 a1) {
    void *v3;
    s32 v1;
    s32 v4;
    struct Unkov003_020f3da0Y *v2;
    u8 b0[8];

    v1 = 0;
    func_02012f04((struct Unk02012f04 *) b0, a0);
    v2 = (struct Unkov003_020f3da0Y *) func_02012f54((struct Unk02012f04 *) b0);
    if (v2) {
        v3 = b0;
        do {
            v4 = v2->mUnk_24c->mUnk_3e;
            if (func_ov003_020edb24(a1, v4) >= 2) {
                v1 = (v1 | 1) & 0xff;
            }
            if (func_ov003_020edb24(a1, v4) == 0) {
                v1 = (v1 | 2) & 0xff;
            }
            v2 = (struct Unkov003_020f3da0Y *) func_02012f54((struct Unk02012f04 *) v3);
        } while (v2);
    }
    return v1;
}

struct Unkov003_0211e22c_17 {
    /* 00 */ struct Unkov003_020feb94B_6 *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unkov003_020feb94B_6 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_020f3e28Z {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

void func_ov003_020f3e28(struct Unkov003_0211e22c_17 *a0) {
    void *v2;
    struct Unkov003_020f3e28Z **v3;
    u8 sp0[8];

    ((s32(*)(...)) func_02012f04)(sp0, a0);
    struct Unkov003_020f3e28Z **v1 = ((struct Unkov003_020f3e28Z * *(*) (...)) func_02012f54)(sp0);
    if (!v1) {
        return;
    }
    v2 = sp0;
    do {
        v3 = v1;
        ((UnkVirtuals *) v3)->func_v27();
        ((UnkVirtuals *) a0)->func_v5(v1);
        v1 = ((struct Unkov003_020f3e28Z * *(*) (...)) func_02012f54)(v2);
    } while (v1);
}

void func_ov003_020f3e94(struct Unk02012f04B *a0, s32 a1) {
    struct Unkov003_020f3e94Z *v1;
    void *v2;
    s32 v3;
    s32 v4;
    u8 b0[8];

    func_02012f04((struct Unk02012f04 *) b0, a0);
    v1 = (struct Unkov003_020f3e94Z *) func_02012f54((struct Unk02012f04 *) b0);
    if (!v1) {
        return;
    }
    v2 = b0;
    do {
        v3 = v1->mUnk_212;
        v4 = a1 != 0 ? v3 | 4 : v3 & ~4;
        v1->mUnk_212 = v4;
        v1 = (struct Unkov003_020f3e94Z *) func_02012f54((struct Unk02012f04 *) v2);
    } while (v1);
}

struct Unkov003_020f3ef4Z_2 {
    /* 000 */ u8 pad_00[0x241];
    /* 241 */ u8 mUnk_241;
};

s32 func_ov003_020f3ef4(struct Unk02012f04B *a0) {
    s32 v1;
    struct Unkov003_020f3ef4Z_2 *v2;
    u8 sp0[8];

    v1 = 0;
    ((s32(*)(...)) func_02012f04)(sp0, a0);
    v2 = ((struct Unkov003_020f3ef4Z_2 * (*) (...)) func_02012f54)(sp0);
    if (v2) {
        do {
            if ((v2->mUnk_241 & 1) != 0) {
                v1 = 1;
            }
            v2 = ((struct Unkov003_020f3ef4Z_2 * (*) (...)) func_02012f54)(sp0);
        } while (v2);
    }
    return v1;
}

struct Unkov003_020f3f4cZ {
    /* 000 */ u8 pad_00[0x241];
    /* 241 */ u8 mUnk_241;
};

s32 func_ov003_020f741c(...);

void func_ov003_020f3f4c(s32 a0) {
    struct Unkov003_020f3f4cZ *v1;
    void *v2;
    u8 sp0[8];

    ((s32(*)(...)) func_02012f04)(sp0, a0);
    v1 = ((struct Unkov003_020f3f4cZ * (*) (...)) func_02012f54)(sp0);
    if (!v1) {
        return;
    }
    v2 = sp0;
    do {
        if ((v1->mUnk_241 & 1) != 0) {
            func_ov003_020f741c(v1);
        }
        v1 = ((struct Unkov003_020f3f4cZ * (*) (...)) func_02012f54)(v2);
    } while (v1);
}

struct Unkov003_020f3fa0Z {
    /* 000 */ u8 pad_00[0x241];
    /* 241 */ u8 mUnk_241;
};

s32 func_ov003_020f3fa0(struct Unk02012f04B *a0) {
    s32 v1;
    struct Unkov003_020f3fa0Z *v2;
    u8 sp0[8];

    v1 = 0;
    ((s32(*)(...)) func_02012f04)(sp0, a0);
    v2 = ((struct Unkov003_020f3fa0Z * (*) (...)) func_02012f54)(sp0);
    if (v2) {
        do {
            if ((v2->mUnk_241 & 2) != 0) {
                v1 = 1;
            }
            v2 = ((struct Unkov003_020f3fa0Z * (*) (...)) func_02012f54)(sp0);
        } while (v2);
    }
    return v1;
}

void func_ov003_020f3ff8(struct Unk02012f04B *a0) {
    struct Unkov003_020f3ef4Z *v1;
    void *v2;
    u8 b0[8];

    func_02012f04((struct Unk02012f04 *) b0, a0);
    v1 = (struct Unkov003_020f3ef4Z *) func_02012f54((struct Unk02012f04 *) b0);
    if (!v1) {
        return;
    }
    v2 = b0;
    do {
        if ((v1->mUnk_241 & 2) != 0) {
            func_ov003_020f7904((struct Unkov003_020f7904Y *) v1);
        }
        v1 = (struct Unkov003_020f3ef4Z *) func_02012f54((struct Unk02012f04 *) v2);
    } while (v1);
}

void func_ov003_020f404c(void *a0, s32 a1, struct Unkov003_020f727cB *a2) {
    void *v2;
    void *v1;
    u8 b0[8];

    func_02012f04((struct Unk02012f04 *) b0, (struct Unk02012f04B *) a0);
    v1 = func_02012f54((struct Unk02012f04 *) b0);
    if (v1 == 0) {
        return;
    }
    v2 = b0;
    do {
        if (func_ov003_020f72cc((struct Unkov003_020f72cc *) v1) != 0) {
            func_ov003_020f727c((struct Unkov003_020f727c *) v1, a1, a2);
            return;
        }
        v1 = func_02012f54((struct Unk02012f04 *) v2);
    } while (v1 != 0);
}

UnkStruct_0211bcb4::~UnkStruct_0211bcb4() {}

struct Unkov003_020f40f4_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: sched: 2 words differ (first +0x4)
void func_ov003_020f40f4(struct Unkov003_020f40f4_2 *a0, s32 a1, s32 a2, s32 a3, u16 a4) {
    u32 v1;

    v1 = a0->mUnk_0c;
    a0->mUnk_10 = a1;
    if (v1 >= 3) {
        a0->mUnk_14 = a2 - 0x2000;
    } else {
        a0->mUnk_14 = a2;
    }
    a0->mUnk_18 = a3;
    a0->mUnk_0e = a4;
    a0->mUnk_04 = 0x84a;
}

s32 UnkStruct_0211bd24::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

struct Unkov003_020f4150 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020f4274 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov003_020f4274 *func_ov003_020f4274(...);

// non-matching: pool, regs, order: 42 words differ (first +0x28)
void func_ov003_020f4150(struct Unkov003_020f4150 *a0, FN **a1) {
    struct Unkov003_020f4274 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    u16 v6;
    u16 v7;
    u16 v8;
    u16 v9;

    *(volatile s32 *) 0x40004a8 = 0x40000000;
    v1 = func_ov003_020f4274(a0->mUnk_0c);
    v2 = v1->mUnk_00 * 0x1000;
    v3 = a0->mUnk_18;
    v4 = a0->mUnk_14 * 0x10 >> 0x10;
    v5 = (a0->mUnk_10 >> 0xc) - v1->mUnk_01;
    *(volatile s32 *) 0x40004a4 = 0x1f1f00c0;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x4000480 = a0->mUnk_0e;
    v6 = v5;
    v7 = (s16) (v4 - 1);
    v8 = (s16) (v5 + ((s32) (((s64) v2 * v3 + 0x800) >> 12) << 4 >> 0x10));
    *(volatile s32 *) 0x400048c = v6 | (v7 << 0x10);
    v9 = (s16) (v4 + 2);
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x4000494 = v6 | (v9 << 0x10);
    *(volatile s32 *) 0x4000494 = v8 | (v9 << 0x10);
    *(volatile s32 *) 0x4000494 = v8 | (v7 << 0x10);
    *(volatile s32 *) 0x4000504 = 0;
    *(volatile s32 *) 0x4000448 = 0;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

extern u8 data_ov003_0211bce4[0x2];

// non-matching: order: 1 word differs (first +0x4)
void *func_ov003_020f4274(s32 a0) {
    return (u8 *) data_ov003_0211bce4[a0] + a0;
}

struct Unkov003_020f4288Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_020f4288Y {
    /* 000 */ struct Unkov003_020f4288Z *mUnk_00;
    /* 004 */ s32 pad_04[73];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[38];
    /* 1c4 */ u8 mUnk_1c4[0x10];
};

struct Unkov003_020f4288X {
    /* 00 */ s32 pad_00[4];
    /* 10 */ struct Unkov003_020f4288Y mUnk_10;
};

extern u8 data_ov003_0211e4dc[];
s32 func_0200e61c(...);

// non-matching: size: 4 bytes larger (0x7c vs 0x78); 16 words differ (first +0x4)
void func_ov003_020f4288(struct Unkov003_020f4288X *a0) {
    struct Unkov003_020f4288X *v1;
    struct Unkov003_020f4288Y *v4;
    s32 v3;
    s32 v2;

    v1 = a0;
    v3 = func_0200e61c(data_ov003_0211e4dc, 0x18f9, 0x3ff, 0x65);
    v4 = &v1->mUnk_10;
    for (v2 = 0; v2 < 4; v2++) {
        ((s32(*)(...)) func_02010668)(v4, v3, 0);
        ((UnkVirtuals *) v4)->func_v7();
        v1->mUnk_10.mUnk_128 = 1;
        v4++;
        v1 += 0x17;
    }
}

struct Unkov003_020f4300B_2 {
    /* 00 */ struct Unkov003_020f4300C *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov003_020f4300_2 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0xe];
    /* 010 */ struct Unkov003_020f4300B_2 mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

struct Unkov003_020f4300C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov003_020f4300(struct Unkov003_020f4300_2 *a0, s32 a1) {
    s32 v2;
    struct Unkov003_020f4300B_2 *v3;

    if (a0->mUnk_00 == 0) {
        return;
    }
    struct Unkov003_020f4300B_2 *v1 = &a0->mUnk_10;
    v2 = 0;
    do {
        v3 = v1;
        ((UnkVirtuals *) v3)->func_v2(a1);
        v2++;
        v1++;
    } while (v2 < 4);
    a0->mUnk_00 = a0->mUnk_00 - 1;
}

struct Unkov003_020f4354Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 pad_10[5];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020f4354Y {
    /* 000 */ struct Unkov003_020f4354Z *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[77];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[33];
    /* 1c4 */ u8 mUnk_1c4[0xe];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
};

struct Unkov003_020f4354X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ struct Unkov003_020f4354Y mUnk_10;
};

// non-matching: size: 4 bytes larger (0xb4 vs 0xb0); 11 words differ (first +0x24)
void func_ov003_020f4354(struct Unkov003_020f4354X *a0) {
    s32 v2;
    s32 v4;
    struct Unkov003_020f4354X *v5;
    struct Unkov003_020f4354Y *v6;
    struct Unkov003_020f4354Y *v7;
    struct Unkov003_020f4354Y *v8;

    if (a0->mUnk_00 == 0) {
        return;
    }
    v2 = 0xf - a0->mUnk_00 >> 1;
    v4 = 0x1f;
    if (a0->mUnk_00 < 7) {
        v4 = 0x1f - (7 - a0->mUnk_00 << 2);
    }
    v5 = a0;
    v6 = &a0->mUnk_10;
    for (s32 v3 = 0; v3 < 4; v3++) {
        if ((u32) (v6->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v7 = v6;
            ((UnkVirtuals *) v7)->func_v9(a0->mUnk_04 + 0x9000 + (v2 << 0xc) - v3 * 0x8000, a0->mUnk_08 - 0x2000);
            v5->mUnk_10.mUnk_13c = v4;
            v8 = v6;
            v5->mUnk_10.mUnk_1d2 = 0x25;
            ((UnkVirtuals *) v8)->func_v3();
        }
        v6++;
        v5 += 0x17;
    }
}

void func_ov003_020f4404(struct Unkov003_020f4404 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    do {
        v1++;
        a0->mUnk_140 = a1;
        a0++;
    } while (v1 < 4);
}
