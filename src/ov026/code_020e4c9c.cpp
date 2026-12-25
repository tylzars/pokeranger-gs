#include "ov026/code_020e4c9c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020422a4.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020e4214.h"
#include "ov026/code_020e5758_ov026.h"
#include "main/code_02045bb4.h"
#include "main/code_02044308.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"

struct Unkov026_020e4c9cZ {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unkov026_020e4c9cY {
    /* 0000 */ struct Unkov026_020e4c9cZ *mUnk_00;
    /* 0004 */ s32 pad_04[2337];
    /* 2488 */ s32 mUnk_2488;
    /* 248c */ s32 pad_248c[63];
    /* 2588 */ s32 mUnk_2588;
};

struct Unkov026_020e4c9cX {
    /* 00 */ s32 pad_00[18];
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 pad_4c[10];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov026_020e4c9cW {
    /* 0000 */ s32 pad_00[1042];
    /* 1048 */ s32 mUnk_1048[1];
};

struct Unkov026_020e4c9cV {
    /* 000 */ s32 pad_00[94];
    /* 178 */ s32 mUnk_178;
};

extern u8 data_020b9768[];
extern s32 data_020b9794[];
s32 func_ov026_020e4f18(...);
s32 func_02043d20(...);
s32 func_ov026_020e5b24(...);

// non-matching: size: 16 bytes larger (0x28c vs 0x27c); 43 words differ (first +0x18)
s32 func_ov026_020e4c9c(struct Unkov026_020e4c9cY *a0) {
    s32 v1;
    struct Unkov026_020e4c9cX **v2;
    s32 *v3;
    u8 *v4;
    struct Unkov026_020e4c9cX *v5;
    s32 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_2488;
    v2 = (*(struct Unkov026_020e4c9cX ***) &data_020b99f8);
    if (v1 != 0) {
        v3 = data_020b9794;
        if (*v3 == 6) {
            v3[((UnkVirtuals *) v2)->func_v29()] = 7;
            (*(struct Unkov026_020e4c9cV *) &data_020b974c).mUnk_178 = 3;
            ((UnkVirtuals *) a0)->func_v27(-3);
            func_ov026_020e4f18(a0);
            return 1;
        }
        v4 = data_020b9768;
        if (*v4 != v4[v1]) {
            return 1;
        }
        v5 = *v2;
        if (a0->mUnk_2588 != 0) {
            v3[v5->mUnk_74(v2)] = 6;
        } else {
            v3[v5->mUnk_74(v2)] = 0;
        }
    } else {
        v6 = data_020b9794;
        if (v6[((UnkVirtuals *) v2)->func_v29()] == 6) {
            for (v7 = 1; v7 < 4; v7++) {
                if (((UnkVirtuals *) v2)->func_v18(v7) != 0) {
                    if (func_02043d20(v2, v7 & 0xff) == 5) {
                        v8 = v7;
                        if (v7 < 0) {
                            v8 = ((UnkVirtuals *) v2)->func_v29();
                        }
                        if ((*(struct Unkov026_020e4c9cW *) &data_020b874c).mUnk_1048[v8] != 7) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            if (v7 >= 4) {
                ((UnkVirtuals *) a0)->func_v27(-3);
                func_ov026_020e4f18(a0);
                return 1;
            }
        } else {
            if (a0->mUnk_2588 != 0) {
                if (((s32(*)(...)) func_020449d8)(v2) == 0) {
                    for (v9 = 1; v9 < 4; v9++) {
                        if (((UnkVirtuals *) v2)->func_v18(v9) != 0) {
                            v10 = v9;
                            if (v9 < 0) {
                                v10 = ((UnkVirtuals *) v2)->func_v29();
                            }
                            if ((*(struct Unkov026_020e4c9cW *) &data_020b874c).mUnk_1048[v10] != 6) {
                                break;
                            }
                        }
                    }
                    if (v9 >= 4) {
                        (*(struct Unkov026_020e4c9cV *) &data_020b974c).mUnk_178 = 3;
                        v6[((UnkVirtuals *) v2)->func_v29()] = 6;
                        return 1;
                    }
                } else {
                    func_ov026_020e5b24(a0);
                    return 0;
                }
            }
            v6[((UnkVirtuals *) v2)->func_v29()] = 1;
        }
    }
    func_ov026_020e5b24(a0);
    return 0;
}

void UnkStruct_020e35ac::func_ov026_020e4f18() {
    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x25, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x25,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f6, 0xe), mUnk_2644, mUnk_2648, 1, 1, 0);
}

struct Unkov026_020e4f90Z {
    /* 0000 */ s32 pad_00[2402];
    /* 2588 */ s32 mUnk_2588;
    /* 258c */ s32 pad_258c[1];
    /* 2590 */ s32 mUnk_2590;
};

struct Unkov026_020e4f90Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

s32 func_ov026_020e5570(...);

s32 func_ov026_020e4f90(struct Unkov026_020e4f90Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    v2 = data_020aa0f4.func_0200148c()->mUnk_06;
    if ((u16) (v2 & 1) != 0) {
        v3 = a0->mUnk_2590;
        if (v3 != 0xe) {
            if (func_ov026_020e59e4(a0, v3) != 0) {
                ((UnkStruct_020e35ac *) a0)->func_ov026_020e50e0(a0->mUnk_2590);
            } else {
                if (func_ov026_020e5a00(a0, a0->mUnk_2590) != 0) {
                    func_ov026_020e5458((UnkStruct_020e35ac *) a0, a0->mUnk_2590 - 3);
                } else if (a0->mUnk_2590 == 0xb) {
                    ((UnkStruct_020e35ac *) a0)->func_ov026_020e50e0(5);
                } else if (a0->mUnk_2588 != 0) {
                    ((UnkStruct_020e35ac *) a0)->func_ov026_020e50e0(0x28);
                } else {
                    ((UnkStruct_020e35ac *) a0)->func_ov026_020e50e0(6);
                }
            }
        }
    } else if ((u16) (v2 & 0x20) != 0) {
        func_ov026_020e5570(a0, 0);
    } else if ((u16) (v2 & 0x10) != 0) {
        func_ov026_020e5570(a0, v1);
    } else if ((u16) (v2 & 0x40) != 0) {
        func_ov026_020e5570(a0, 2);
    } else if ((u16) (v2 & 0x80) == 0) {
        v1 = 0;
    } else {
        func_ov026_020e5570(a0, 3);
    }
    return v1;
}

s32 UnkStruct_020e35ac::func_ov026_020e50e0(s32 a1) {
    s32 v1 = 1;

    if (mUnk_2588 != 0 && a1 != 0x28) {
        a1 = -1;
    }
    switch (a1) {
        case 0:
            if (func_ov026_020e4a28(0, 0)) {
                func_020624f8((struct Unk020624bcZ *) this, 4);
                mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
            }
            break;
        case 1:
            if (func_ov026_020e4a28(1, 0)) {
                func_020624f8((struct Unk020624bcZ *) this, 4);
                mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
            }
            break;
        case 2:
            if (func_ov026_020e4a28(2, 0)) {
                func_020624f8((struct Unk020624bcZ *) this, 4);
                mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
            }
            break;
        case 5: {
            UnkStruct_020422a4 *v2;
            s32 v4;
            s32 v5;

            func_020624f8((struct Unk020624bcZ *) this, 5);
            mUnk_2480 = 1;
            func_ov026_020d1e50(&mUnk_24dc);
            v2 = data_020b99f8;
            for (s32 v3 = func_ov026_020d1f34(&mUnk_24b8) - 1; v3 >= 0; v3--) {
                if (func_ov026_020d2088(mUnk_2498, v3)) {
                    func_ov026_020d1db8(&mUnk_24dc, func_ov026_020d1f3c(&mUnk_24b8, v3));
                }
            }
            v4 = func_ov026_020d1f34(&mUnk_24dc);
            for (s32 v3 = 0; v3 < v4; v3++) {
                s32 v7 = func_ov026_020d1f3c(&mUnk_24dc, v3);
                s32 v8 = mUnk_2488;

                data_020b874c.mUnk_102c.mUnk_00[v3] = v7;
                data_020b874c.mUnk_102c.mUnk_10[v3] = v8;
            }
            data_020b874c.mUnk_102c.mUnk_18 = v4;
            func_ov026_020d1e50(&mUnk_24b8);
            v5 = func_ov026_020e3934();
            if (mUnk_2488 == 0) {
                v2->func_02044408(mUnk_2488, &data_020b874c.mUnk_102c, v5);
            } else {
                s32 v6 = 0;

                switch (v5) {
                    case 0:
                        v6 = 2;
                        break;
                    case 1:
                        v6 = 3;
                        break;
                    case 2:
                        v6 = 4;
                        break;
                    case 3:
                        v6 = 5;
                        break;
                }
                data_020b874c.mUnk_1048[v2->vfunc_74()] = v6;
                data_020b874c.mUnk_101c[mUnk_2488]++;
            }
            mUnk_2500 = 1;
            mUnk_10.func_02016c84(0, 5, 1);
            func_ov026_020e4a28(3, 1);
            break;
        }
        case 6:
            func_020624f8((struct Unk020624bcZ *) this, 5);
            mUnk_2588 = 1;
            mUnk_258c = 0;
            mUnk_10.func_02016c84(0, 6, 1);
            if (func_ov026_020e4a28(3, 0)) {
                mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
            }
            break;
        case 0x28:
            if (func_02062524((struct Unk02062524Z *) this) == 0) {
                mUnk_2588 = 0;
                mUnk_258c = 1;
            }
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

void func_ov026_020e5458(UnkStruct_020e35ac *a0, s32 a1) {
    if (a1 == -1) {
        return;
    }
    func_020624f8((struct Unk020624bcZ *) a0, 4);
    func_ov026_020d20a4((s32 *) ((u8 *) a0 + 0x2498), a1);
    a0->func_ov026_020e5660(a1 + 3);
    func_ov026_020e4520(a0);
    a0->func_ov026_020e4600();
}

typedef s32 (*FN)(...);
extern u8 data_020b9778[];
s32 func_ov026_020e4a28(...);
s32 func_ov026_020e2db0(...);
s32 func_ov026_020e3934(...);
s32 func_02044408(...);

struct Unkov026_020d9b04B_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_5 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e54a8B {
    /* 0000 */ u8 pad_00[0x2400];
    /* 2400 */ struct Unkov026_020d1d9c_6 mUnk_2400;
};

struct Unkov026_020e54a8C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020e54a8 {
    /* 0000 */ u8 pad_00[0xb8];
    /* 00b8 */ struct Unkov026_020e54a8B mUnk_b8;
    /* 24dc */ u8 pad_24dc[0x28];
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ struct Unkov026_020e54a8C mUnk_2508[1];
};

struct Unk02001d9c_3 {
    /* 000 */ u8 pad_00[0x94];
    /* 094 */ u8 mUnk_94[0x4c];
    /* 0e0 */ u8 mUnk_e0[0x44];
    /* 124 */ s32 mUnk_124;
};

struct Unk020aa19c_2 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 mUnk_0c;
    /* 00d */ u8 mUnk_0d;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x7a];
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 pad_93[0x1];
    /* 094 */ void *mUnk_94;
    /* 098 */ u8 pad_98[0x8c];
    /* 124 */ s32 mUnk_124;
};

struct Unk02001d9c_3 *func_02001d9c(...);

// non-matching: size, frame: 8 bytes larger (0xd0 vs 0xc8); 24 words differ (first +0x0)
s32 func_ov026_020e54a8(struct Unkov026_020e54a8 *a0) {
    struct Unk02001d9c_3 *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v4;
    s32 v6;
    struct Unkov026_020e54a8B *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = func_02001d9c(((struct Unk020aa19c_2 *) &data_020aa19c));
    v2 = *(s32 *) ((u8 *) a0 + 0x2504);
    if (v2 != 3) {
        v3 = *(u8 *) ((u8 *) v1 + 0xc);
        if (v3 != 0) {
            v4 = *(u16 *) ((u8 *) v1 + 4);
            v5 = *(u16 *) ((u8 *) v1 + 6);
            v6 = 0;
            if (((s32(*)(...)) func_ov026_020d1f34)(&a0->mUnk_b8.mUnk_2400) > 0) {
                v7 = &a0->mUnk_b8;
                do {
                    v8 = *(s32 *) ((u8 *) a0 + (v6 << 4) + 0x2508);
                    if (v4 >= v8 && v4 < v8 + *(s32 *) ((u8 *) a0 + (v6 << 4) + 0x2510)) {
                        v9 = *(s32 *) ((u8 *) a0 + (v6 << 4) + 0x250c);
                        v10 = v5 >= v9 && v5 < v9 + *(s32 *) ((u8 *) a0 + (v6 << 4) + 0x2514);
                    } else {
                        v10 = 0;
                    }
                    if (v10 != 0) {
                        return v6;
                    }
                    v6++;
                } while (v6 < ((s32(*)(...)) func_ov026_020d1f34)(&v7->mUnk_2400));
            }
        }
    }
    return -1;
}

struct Unkov026_020e5570Z {
    /* 0000 */ s32 pad_00[2337];
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 pad_2488[12];
    /* 24b8 */ u8 mUnk_24b8[0x4c];
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 pad_2508[32];
    /* 2588 */ s32 mUnk_2588;
    /* 258c */ s32 pad_258c[1];
    /* 2590 */ s32 mUnk_2590;
};

s32 func_ov026_020e5758(...);

void func_ov026_020e5570(struct Unkov026_020e5570Z *a0, s32 a1) {
    s32 v1;

    if (a0->mUnk_2588 != 0 || func_ov026_020d1f34((struct Unkov026_020d1e50Z *) a0->mUnk_24b8) <= 0) {
        ((UnkStruct_020e35ac *) a0)->func_ov026_020e5660(0xc);
        return;
    }
    if (func_ov026_020e5a38((UnkStruct_020e35ac *) a0) != 0) {
        ((UnkStruct_020e35ac *) a0)->func_ov026_020e5660(func_ov026_020e5758(a0, a1, a0->mUnk_2590));
        return;
    }
    if (a0->mUnk_2504 == 3) {
        if (a1 == 0) {
            ((UnkStruct_020e35ac *) a0)->func_ov026_020e5660(a0->mUnk_2484 - 1);
            return;
        }
        ((UnkStruct_020e35ac *) a0)->func_ov026_020e5660(0);
        return;
    }
    if (a1 == 0) {
        v1 = func_ov026_020d1f34((struct Unkov026_020d1e50Z *) a0->mUnk_24b8) > 1 ? 4 : 3;
        ((UnkStruct_020e35ac *) a0)->func_ov026_020e5660(v1);
        return;
    }
    if (a1 != 1) {
        return;
    }
    ((UnkStruct_020e35ac *) a0)->func_ov026_020e5660(3);
}

void UnkStruct_020e35ac::func_ov026_020e5660(s32 a1) {
    s32 v1;

    mUnk_2590 = a1;
    if (a1 >= 0 && a1 <= 2) {
        func_ov026_020e5afc(this, 0);
        func_0201734c((struct Unk02016c84Y *) &mUnk_10, 0, 0x29, a1 * 0x4f + 8, 0);
        return;
    }
    if (a1 >= 3 && a1 <= 0xa) {
        func_ov026_020e5afc(this, 1);
        v1 = a1 - 3;
        func_0201734c((struct Unk02016c84Y *) &mUnk_10, 0, 0x2a, v1 % 2 * 0x78 + 8, v1 / 2 * 0x18 + 0x17);
        return;
    }
    if (a1 < 0xb) {
        return;
    }
    if (a1 > 0xc) {
        return;
    }
    func_ov026_020e5afc(this, 2);
    func_0201734c((struct Unk02016c84Y *) &mUnk_10, 0, 0x2b, (a1 - 0xb) * 0x78 + 0xa, 0x87);
}
