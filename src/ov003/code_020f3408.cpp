#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d3f24.h"
#include "unk_virtuals.h"
#include "ov003/code_020ef41c.h"

struct Unkov003_020f0fa4 *func_ov003_020f3408(void *a0, s32 a1) {
    struct Unkov003_020f0fa4 *v1;
    void *v2;
    u8 b0[8];

    func_02012f04((struct Unk02012f04_2 *) b0, (struct Unk02012f04B_2 *) a0);
    v1 = (struct Unkov003_020f0fa4 *) (void *) func_02012f54((struct Unk02012f04_2 *) b0);
    if (v1) {
        v2 = b0;
        do {
            if (a1 == v1->mUnk_08) {
                return v1;
            }
            v1 = (struct Unkov003_020f0fa4 *) (void *) func_02012f54((struct Unk02012f04_2 *) v2);
        } while (v1);
    }
    return 0;
}

void func_ov003_020f3464(struct Unk02012f04B *a0) {
    struct Unkov003_020f3464Y *v1;
    void *v2;
    u8 b0[8];

    func_02012f04((struct Unk02012f04_2 *) b0, (struct Unk02012f04B_2 *) a0);
    v1 = (struct Unkov003_020f3464Y *) (void *) func_02012f54((struct Unk02012f04_2 *) b0);
    if (v1) {
        v2 = b0;
        do {
            if (v1->mUnk_21a != 3) {
                v1->mUnk_00->mUnk_70(v1);
            }
            v1 = (struct Unkov003_020f3464Y *) (void *) func_02012f54((struct Unk02012f04_2 *) v2);
        } while (v1);
    }
    func_ov003_020f3e94(a0, 0);
}

struct Unkov003_020f34ccZ {
    /* 000 */ u8 pad_00[0x21a];
    /* 21a */ u8 mUnk_21a;
};

void func_ov003_020f34cc(struct Unk02012f04B *a0) {
    struct Unkov003_020f34ccZ *v1;
    void *v2;
    u8 sp0[8];

    func_02012f04((struct Unk02012f04_2 *) sp0, (struct Unk02012f04B_2 *) a0);
    v1 = (struct Unkov003_020f34ccZ *) func_02012f54((struct Unk02012f04_2 *) sp0);
    if (v1) {
        v2 = sp0;
        do {
            if (v1->mUnk_21a != 3) {
                func_ov003_020ef53c((struct Unk020108b8_9 *) v1);
            }
            v1 = (struct Unkov003_020f34ccZ *) func_02012f54((struct Unk02012f04_2 *) v2);
        } while (v1);
    }
    func_ov003_020f3e94((struct Unk02012f04B *) a0, 0);
}

struct Unkov003_020f352c {
    /* 00 */ struct Unkov003_020f352cB *mUnk_00;
    /* 04 */ u8 pad_04[0x1a];
    /* 1e */ u8 mUnk_1e;
};

struct Unkov003_020f352cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020f352cZ {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unkov003_020f352cY {
    /* 000 */ struct Unkov003_020f352cZ *mUnk_00;
    /* 004 */ u8 pad_04[0x216];
    /* 21a */ u8 mUnk_21a;
};

void func_ov003_020f352c(struct Unkov003_020f352c *a0, s32 a1) {
    void *v2;
    struct Unkov003_020f352cY *v3;
    u8 sp0[8];

    a0->mUnk_1e = 0;
    ((UnkStruct_02012934 *) a0)->UnkStruct_02012764::func_v6(a1);
    func_02012f04((struct Unk02012f04_2 *) sp0, (struct Unk02012f04B_2 *) a0);
    struct Unkov003_020f352cY *v1 = (struct Unkov003_020f352cY *) func_02012f54((struct Unk02012f04_2 *) sp0);
    if (!v1) {
        return;
    }
    v2 = sp0;
    do {
        if (v1->mUnk_21a == 2) {
            func_ov003_020f1d14((struct Unkov003_020f0fa4Z *) v1);
            v3 = v1;
            ((UnkVirtuals *) v3)->func_v27();
            ((UnkVirtuals *) a0)->func_v5(v1);
        }
        v1 = (struct Unkov003_020f352cY *) func_02012f54((struct Unk02012f04_2 *) v2);
    } while (v1);
}

void func_ov003_020f35b8(void *a0, struct Unkov003_020d1578B *a1, s32 a2) {
    s32 v1;
    struct Unkov003_020f0fa4 *v2;

    v1 = a1->mUnk_01;
    v2 = func_ov003_020f3408(a0, a1->mUnk_00);
    if (!v2) {
        return;
    }
    func_ov003_020f2690((struct Unkov003_020f2690Y *) v2, v1, a2, (struct Unkov003_020f2690X *) (&a1->mUnk_04));
}

s32 UnkStruct_0211bcb4::func_v8() {
    void *v1;

    v1 = operator new(0x3ff8);
    if (v1 == 0) {
        return;
    }
    func_ov003_020ee5d4(v1);
}

struct Unkov003_020f360cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unkov003_020f360cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[4092];
};

struct Unkov003_020f360cX {
    /* 00 */ s32 pad_00[18];
    /* 48 */ u8 mUnk_48;
};

struct Unkov003_020f360cW {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[16];
    /* 68 */ s32 (*mUnk_68)(...);
};

struct Unkov003_020f360cV {
    /* 000 */ struct Unkov003_020f360cW *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x1da];
    /* 1e6 */ u16 mUnk_1e6;
    /* 1e8 */ u8 pad_1e8[0x2];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u8 pad_1ec[0x26];
    /* 212 */ u8 mUnk_212;
    /* 213 */ u8 pad_213[0x50d];
    /* 720 */ u8 mUnk_720[0x4];
};

struct Unkov003_020f360cU {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_020f360cY *mUnk_04;
};

typedef s32 (*FN)(...);
extern void *data_ov003_0211e224;
extern struct Unkov003_020f360cU data_ov003_02122160;

struct Unkov003_020f360cV *func_ov003_020f360c(UnkStruct_0211d438 *a0, struct Unkov003_020f360cZ *a1,
                                               UnkStruct_020edb9c *a2) {
    struct Unkov003_020f360cY *v1;
    s32 v2;
    struct Unkov003_020f360cX *v3;
    s32 v4;
    struct Unkov003_020f360cY *v5;
    struct Unkov003_020f360cY *v6;
    struct Unkov003_020f360cV *v7;
    s32 v8;

    v3 = (struct Unkov003_020f360cX *) func_02041f5c((s32) ((u8 *) &data_020b7c78), (s32) a1->mUnk_04);
    v1 = 0;
    for (v4 = 0; v4 < data_ov003_02122160.mUnk_00; v4++) {
        if ((u32) (data_ov003_02122160.mUnk_04[v4].mUnk_04 << 0x1f) >> 0x1f == 0) {
            v1 = &data_ov003_02122160.mUnk_04[v4];
            break;
        }
    }
    v7 = (struct Unkov003_020f360cV *) func_02012934((struct Unk02012934B *) a0, (struct Unk02012934_2 *) v1, 0);
    ((UnkVirtuals *) v7)->func_v26();
    v7->mUnk_1e6 = a1->mUnk_04;
    v7->mUnk_08 = a1->mUnk_00;
    func_ov003_020f0fa4((struct Unkov003_020f0fa4Z_2 *) v7, a1->mUnk_04);
    func_ov003_020f125c((struct Unkov003_020f125cY *) v7);
    ((UnkVirtuals *) a2)->func_v0();
    func_ov003_020f158c((struct Unkov003_020f158cZ *) v7, (UnkStruct_020edb9c *) a2);
    ((UnkVirtuals *) v7)->func_v9(a1->mUnk_08 << 0xc, a1->mUnk_0a << 0xc);
    func_02010968(v7, 0x6000);
    v7->mUnk_1ea = a1->mUnk_06;
    func_ov003_020f217c((struct Unkov003_020f0fa4_8 *) v7, a1->mUnk_01, 0);
    ((UnkVirtuals *) v7)->func_v6();
    if (v3->mUnk_48 == 3) {
        v8 = v7->mUnk_1ea;
        func_ov003_020f4504((struct Unkov003_020f4504 *) v7->mUnk_720, 3, v8,
                            func_ov003_020f1e60((struct Unkov003_020f0b38 *) v7));
    } else {
        v8 = v7->mUnk_1ea;
        func_ov003_020f4504((struct Unkov003_020f4504 *) v7->mUnk_720, 4, v8,
                            func_ov003_020f1e60((struct Unkov003_020f0b38 *) v7));
    }
    if (func_ov003_020d40e0((struct Unkov003_020f93e4Y *) data_ov003_0211e224) != 0) {
        v7->mUnk_212 = v7->mUnk_212 & ~1;
    }
    return v7;
}

void UnkStruct_0211bd50::func_v0() {}
