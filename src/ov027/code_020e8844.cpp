#include "ov027/code_020e8844.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov004/code_0226c000.h"
#include "ov004/code_02275b70.h"
#include "ov027/code_020e940c.h"
#include "main/code_0205c000.h"
#include "code_0226c0a4.h"
#include "ov004/code_02276410.h"

const s32 data_ov027_020ea5f8[147] = {
    0x4e20, 0x4e84, 0x17, 0x4e86, 0x4e8b,  0x17, 0x4e8d,  0x4e8d,  0x17, 0x4e8f,  0x5207,  0x17, 0xcb24, 0xcb29, 0x17,
    0xcb2d, 0xcb83, 0x17, 0xcb88, 0xcb8d,  0x17, 0xcb91,  0xcbe7,  0x17, 0xcbec,  0xcbf1,  0x17, 0xcbf5, 0xcc4b, 0x17,
    0xcc4c, 0xccaf, 0x17, 0xcf08, 0xcf6b,  0x17, 0xcf6c,  0xcfcf,  0x17, 0xcfd0,  0xd033,  0x17, 0x4e85, 0x4e85, 0x18,
    0x59d8, 0x5dbf, 0x18, 0x4e8c, 0x4e8c,  0x19, 0x4e8e,  0x4e8e,  0x1a, 0xc350,  0xc3b3,  0x1b, 0xc738, 0xc79b, 0x1c,
    0xc79c, 0xc79e, 0x1c, 0xc7a0, 0xc7ff,  0x1c, 0xc864,  0xc8c7,  0x1c, 0xc79f,  0xc79f,  0x1d, 0xc800, 0xc863, 0x1e,
    0xcb20, 0xcb23, 0x1f, 0xcb2a, 0xcb2c,  0x1f, 0xcb84,  0xcb87,  0x1f, 0xcb8e,  0xcb90,  0x1f, 0xcbe8, 0xcbeb, 0x1f,
    0xcbf2, 0xcbf4, 0x1f, 0xccb0, 0xccb3,  0x1f, 0xccba,  0xccbc,  0x1f, 0xcd14,  0xcd17,  0x1f, 0xcd1e, 0xcd20, 0x1f,
    0xcddc, 0xcddf, 0x1f, 0xcde6, 0xcde8,  0x1f, 0x5dc0,  0x61a7,  0x20, 0x61a8,  0x658f,  0x20, 0x7918, 0x7cff, 0x21,
    0xd2f0, 0xd6d7, 0x20, 0xea60, 0x13a2d, 0x20, 0x13a31, 0x1869f, 0x20, 0x5dc0,  0x61a7,  0x22, 0x61a8, 0x658f, 0x22,
    0x7918, 0x7cff, 0x22, 0xd2f0, 0xd6d7,  0x22, 0xea60,  0x13a2d, 0x22, 0x13a31, 0x1869f, 0x22};

const s32 data_ov027_020ea55c[14] = {0x10000f9, 0x36,      0x10000f9, 0x37,      0x10000f9, 0x38,      0x10000f9,
                                     0x58,      0x10000f9, 0x57,      0x10000f9, 0x56,      0x10000f9, 0x55};
u8 data_ov027_020eac14[16] = "%s %04d%s%04d";
u8 data_ov027_020eac24[4] = {0x2d, 0, 0, 0};
u8 data_ov027_020eac28[8] = {0x25, 0x73, 0x20, 0x25, 0x73, 0, 0, 0};
u8 data_ov027_020eac30[8] = "%s %05d";
s32 data_ov027_020eac38 = 3;

void func_ov027_020e8844(struct Unkov027_020e8844Z *a0, s32 a1) {
    void *v1;

    func_ov027_020e8c50(a0, 1);
    func_02016878((struct Unk02016750 *) a0->mUnk_00, 1, 0, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0xc), 0x70, 4, 3, 1,
                  0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) (func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) data_ov027_020ea55c[a1 << 1],
                                          data_ov027_020ea55c[(a1 << 1) + 1])),
                  8, 0x14, 1, 0, 0);
    func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x4a);
    func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3c);
    v1 = a0->mUnk_04;
    if (a1 == 0) {
        func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000f9, 0x3b);
        return;
    }
    func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000f9, 0x3d);
}

void func_ov027_020e8958(struct Unkov027_020e8958Z *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    u8 b20[100];

    v1 = func_ov027_020e8a70((struct Unkov027_020e8a70Z *) a0, a1);
    OS_SPrintf((char *) b20, (const char *) data_ov027_020eac14,
               (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3b), a2,
               data_ov027_020eac24, a3);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0, (void *) b20, 8, v1 + 0x10, 1, 0, 0);
    func_ov027_020e8b88((struct Unkov027_020e8b88Z *) a0);
}

void func_ov027_020e89ec(struct Unkov027_020e89ecZ *a0, s32 a1, s32 a2) {
    s32 v1;
    u8 b20[100];

    v1 = func_ov027_020e8a70((struct Unkov027_020e8a70Z *) a0, a1);
    OS_SPrintf((char *) b20, (const char *) data_ov027_020eac28,
               (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3d), a2);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0, (void *) b20, 8, v1 + 0x10, 1, 0, 0);
    func_ov027_020e8b88((struct Unkov027_020e8b88Z *) a0);
}

s32 func_ov027_020e8a70(struct Unkov027_020e8a70Z *a0, s32 a1) {
    u8 b20[52];

    func_ov027_020e8c50(a0, 2);
    func_02016878((struct Unk02016750 *) a0->mUnk_00, 1, 0, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x39), 0x70, 4, 3, 1,
                  0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3a), 8, 0x24, 1, 0,
                  0);
    OS_SPrintf((char *) b20, (const char *) data_ov027_020eac30,
               (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3c), a1);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0, (void *) b20, 8, 0x34, 1, 0, 0);
    return 0x34;
}

struct Unkov027_020e8b88Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov027_020e8b88(struct Unkov027_020e8b88Z *a0) {
    u8 sp14[32];

    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x4c), 0x70,
                  0x64, 3, 1, 0);
    OS_SPrintf((char *) sp14, (const char *) ((u8 *) &data_ov027_020eac28),
               (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3d),
               (*(struct Unkov027_020e8b88Y *) &data_020bd32c).mUnk_00 +
                   ((*(struct Unkov027_020e8b88Y *) &data_020bd32c).mUnk_04 << 2) + 4);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0, (void *) sp14, 8, 0x84, 1, 0, 0);
}

void func_ov027_020e8c50(void *a0, s32 a1) {
    switch (a1) {
        case 0:
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x800;
            func_02016fb8((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0)), 1, 1, 0);
            break;
        case 1:
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            func_02016900((struct Unk02016900 *) (*(s32 *) ((u8 *) a0)), 1, 1);
            func_02016fb8((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0)), 1, 1, 0);
            break;
        case 2:
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            func_02016900((struct Unk02016900 *) (*(s32 *) ((u8 *) a0)), 1, 0);
            func_02016fb8((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0)), 1, 1, 0);
            break;
        case 3:
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1a00;
            func_02016fb8((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0)), 1, 1, 1);
            break;
    }
}

s32 func_ov027_020e8d48(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1 != 0) {
        v1 = 0x30;
        v2 = 0x90;
        do {
            if (a0 >= data_ov027_020ea5f8[v2] && a0 <= data_ov027_020ea5f8[v2 + 1]) {
                return data_ov027_020ea5f8[v2 + 2];
            }
            v2 -= 3;
            v1--;
        } while (v1 >= 0);
        return 0x22;
    }
    v3 = 0;
    v2 = 0;
    do {
        if (a0 >= data_ov027_020ea5f8[v2] && a0 <= data_ov027_020ea5f8[v2 + 1]) {
            return data_ov027_020ea5f8[v2 + 2];
        }
        v2 += 3;
        v3++;
    } while (v3 < 0x31);
    return 0x20;
}

UnkStruct_ov027_020e8de0::UnkStruct_ov027_020e8de0(UnkStruct_020dae58 *a) {
    mUnk_8d4 = 0;
    mUnk_8d8 = 0;
    mUnk_8dc = -1;
    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_8f0 = a;
    mUnk_8f4 = 0;
    mUnk_8ec = (struct Unk0226c0a4 *) data_ov004_022b32c4;
    func_ov027_020e92e0();
}

UnkStruct_ov027_020e8de0::~UnkStruct_ov027_020e8de0() {
    if (mUnk_8bc != 0) {
        func_02001124(mUnk_8bc);
    }
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e8e48() {
    switch (mUnk_00) {
        case 1:
            func_ov004_0226c0a4(mUnk_8ec);
            mUnk_00 = 2;
            mUnk_8b4 = 0;
            break;
        case 2:
            if (mUnk_8d4 != 0) {
                data_ov027_020eac38 = 6;
                mUnk_00 = 6;
                mUnk_8d4 = 0;
                break;
            }
            mUnk_8e0 = func_ov004_0226c0b0(mUnk_8ec);
            if (mUnk_8e0 == 3) {
                break;
            }
            if (mUnk_8e0 == 1) {
                data_ov027_020eac38 = 9;
                mUnk_00 = 6;
                mUnk_8c0 = 7200;
                break;
            }
            if (mUnk_8e0 == 2) {
                data_ov027_020eac38 = 8;
                mUnk_00 = 6;
                break;
            }
            mUnk_00 = 3;
            mUnk_8b0 = 23;
            mUnk_8b4 = 0;
        case 3:
            data_ov027_020eac38 = func_ov027_020e940c();
            switch (data_ov027_020eac38) {
                case 6:
                    mUnk_00 = 6;
                    break;
                case 1:
                    data_ov027_020eac38 = 1;
                    mUnk_00 = 6;
                    break;
                case 8:
                    mUnk_00 = 6;
                    break;
                case 0:
                    mUnk_00 = 12;
                    break;
                case 4:
                    mUnk_8f0->func_ov027_020db608(0x33, 0);
                    mUnk_8f0->func_ov027_020db608(1, 1);
                    mUnk_00 = 6;
                    mUnk_8c0 = 0;
                    break;
                case 5:
                    mUnk_00 = 4;
                    mUnk_8c0 = 0;
                    break;
                case 7:
                    mUnk_00 = 6;
                    mUnk_8c0 = 0;
                    break;
            }
            break;
        case 4:
            mUnk_8c0 = 120;
            mUnk_00 = 5;
        case 5:
            if (--mUnk_8c0 <= 0) {
                mUnk_00 = 6;
            }
            break;
        case 6:
            mUnk_8c0 = 120;
            if (data_ov027_020eac38 == 5 || (data_ov027_020eac38 == 6 && mUnk_8b4 != 0)) {
                mUnk_8c0 = 0;
            }
            data_ov027_020eadd8.mUnk_04 = 0;
            if ((BOOL) func_ov004_02276a08((s32(*)(...)) func_ov027_020e9d44)) {
                mUnk_00 = 9;
            } else {
                func_ov004_02276018();
                mUnk_00 = 10;
            }
            break;
        case 9:
            mUnk_8c0++;
            if (data_ov027_020eadd8.mUnk_04 == 0) {
                break;
            }
            func_ov004_02276018();
            mUnk_00 = 10;
        case 10:
            if (++mUnk_8c0 < 120) {
                break;
            }
            mUnk_00 = 12;
            mUnk_8c0 = 0;
            switch (data_ov027_020eac38) {
                case 6:
                    if (mUnk_8b4 == 0) {
                        mUnk_00 = 11;
                    } else {
                        mUnk_8f0->func_ov027_020db608(0x39, 0);
                        mUnk_8c0 = 120;
                        mUnk_00 = 11;
                    }
                    break;
                case 4:
                    mUnk_8c0 = 0;
                    mUnk_00 = 12;
                    break;
                case 5:
                    mUnk_8f0->func_ov027_020db608(0x32, 0);
                    mUnk_8c0 = 120;
                    mUnk_00 = 11;
                    break;
                case 8:
                    func_ov027_020e9dc0();
                    break;
            }
            break;
        case 11:
            if (--mUnk_8c0 > 0) {
                break;
            }
            mUnk_00 = 12;
        case 12:
            switch (data_ov027_020eac38) {
                case 1:
                    mUnk_8f0->func_ov027_020db608(0x48, 0);
                    break;
                case 8:
                case 9:
                    func_ov027_020e9e30();
                    mUnk_8f0->func_ov027_020db608(0x47, 0);
                    break;
                case 4:
                case 5:
                    mUnk_8f0->func_ov027_020db608(0x10, 0);
                    return 1;
                case 7:
                    mUnk_8f0->func_ov027_020db608(0x49, 0);
                    break;
                case 6:
                    mUnk_8f0->func_ov027_020db608(0x20, 0);
                    return 3;
                default:
                    return 0;
            }
            break;
        case 13:
            func_ov027_020e9dc0();
            mUnk_00 = 14;
            mUnk_8c0 = 7200;
            break;
        case 14:
            mUnk_8c0 = 0;
            switch (data_ov027_020eac38) {
                case 9:
                    mUnk_00 = 6;
                    break;
                default:
                    mUnk_00 = 5;
                    break;
            }
            break;
    }
    return 2;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e92e0() {
    mUnk_8bc = 0;
    mUnk_00 = 0;
    mUnk_8b0 = 0x17;
    mUnk_8d4 = 0;
    mUnk_8d8 = 0;
    mUnk_8dc = -1;
    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_8f4 = 0;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e931c() {
    mUnk_00 = 1;
    mUnk_8b0 = 0x17;
    mUnk_8d4 = 0;
    mUnk_8d8 = 0;
    mUnk_8dc = -1;
    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_8f4 = 0;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9358() {
    mUnk_8d4 = 1;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9364() {
    mUnk_8d8 = 1;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9370() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = mUnk_84c[v2];
        v2++;
        if (v3 == 1) {
            v1++;
        }
    } while (v2 < 0xc);
    return v1;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e939c(s32 a1) {
    mUnk_8dc = a1;
}

extern s32 data_ov027_020eac38;
s32 func_ov027_020e940c(...);
s32 func_ov027_020db608(...);
s32 func_ov027_020e9dc0(...);
s32 func_ov027_020e9e30(...);

struct Unkov027_020e93a4Z {
    /* 000 */ s32 pad_00[531];
    /* 84c */ s32 mUnk_84c[1];
};

void func_ov027_020e93a4(struct Unkov027_020e93a4Z *a0, s32 *a1, s32 a2) {
    s32 v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a2 * 3;
    while (v3 < 0xc && v2 < 3) {
        if (a0->mUnk_84c[v3] == 1) {
            if (v1 < v4) {
                v1++;
            } else {
                a1[v2] = v3;
                v2++;
            }
        }
        v3++;
    }
    for (; v2 < 3; v2++) {
        a1[v2] = -1;
    }
}
