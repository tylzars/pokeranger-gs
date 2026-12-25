#include "ov026/code_020dd72c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02010000.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02019218.h"
#include "main/code_0203e6e4.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "main/code_020620e8.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "ov026/code_020d0d84_ov026.h"
#include "ov026/code_020d1898_ov026.h"
#include "main/code_02060010.h"
#include "code_02074f54.h"
#include "main/code_02041f14.h"
#include "main/code_02006ae4.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"

s32 data_ov026_020e69c4[7] = {0x42, 0x62, 0x62, 0x62, 0x62, 0x62, 0x62};
char data_ov026_020e6a74[16] = "            ";
char data_ov026_020e6a84[16] = "%s%s%d%s%s%s";
char data_ov026_020e6a94[4] = " ";
char data_ov026_020e6a98[4] = "!";
char data_ov026_020e6a9c[16] = "%s%s%d%s%s%s%s";
char data_ov026_020e6aac[12] = "%s%s%d%s%s";
char data_ov026_020e6ab8[4] = "%s";
char data_ov026_020e6abc[12] = "%s%d%s%s%s";

void CMultiPlayQuestStartScene::func_v24() {
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;

    v1 = data_020b99f8;
    switch (mUnk_23c8) {
        case 0:
            func_02062474((struct Unk02062474Z *) this, 0x53, 0x52);
            v2 = 0;
            if (v1 != NULL) {
                v2 = v1->vfunc_74();
            }
            if (v2 < 0 || v2 >= 4) {
                v2 = 0;
            }
            if (mUnk_240c.mUnk_00.mUnk_00[v2] == 0) {
                func_020624f8((struct Unk020624bcZ *) this, 0x36);
                func_ov026_020ddc28(1);
            } else {
                func_020624f8((struct Unk020624bcZ *) this, 0x37);
                func_ov026_020ddc28(2);
            }
            break;
        case 1:
            if (mUnk_248c < 0xd) {
                mUnk_248c++;
            } else {
                func_ov026_020ddc28(3);
            }
            break;
        case 2:
            if (mUnk_248c < 0xa) {
                mUnk_248c++;
            } else {
                func_ov026_020ddc28(3);
            }
            break;
        case 3:
            for (v3 = 0; v3 < mUnk_23d0; v3++) {
                mUnk_2478[v3]->func_v5(0x20, 0);
            }
            func_ov026_020ddc28(4);
            break;
        case 4:
            if (mUnk_2478[0]->mUnk_20.func_ov003_020efebc_inline()) {
                func_ov026_020ddc28(8);
                return;
            }
            for (v3 = 0; v3 < 4; v3++) {
                if (mUnk_2478[v3] != NULL) {
                    mUnk_2478[v3]->func_v2(1);
                }
            }
            if (mUnk_248c == 0x77) {
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 6, 8, 0x9d, 8);
            }
            if (mUnk_248c == 0x78) {
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 8, 0, 0x98, 8);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, mUnk_241c, 0x9c, 8);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, mUnk_241c, 0x9c, 8);
            }
            mUnk_248c++;
            break;
        case 5:
            if (mUnk_2428->func_ov026_020d1418() != 0) {
                func_0206250c((struct Unk0206250cZ *) this, 0x156);
                func_ov026_020ddc28(6);
            } else {
                mUnk_2428->func_ov026_020d133c();
            }
            break;
        case 6:
            func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 6, 8, 0x9d, 8);
            func_ov026_020ddc28(7);
            break;
        case 7:
            func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 8, 0, 0x98, 8);
            func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, data_ov026_020e69c4[mUnk_2420], 0x9c, 8);
            func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, data_ov026_020e69c4[mUnk_2420], 0x9c, 8);
            func_ov026_020ddc28(8);
            break;
        case 8:
            if (mUnk_248c >= 0xb4) {
                if (v1 != NULL && func_020449d8(v1) != 0) {
                    data_020b974c.mUnk_194 = 3;
                } else if (v1->func_02043d20(v1->vfunc_74()) != 1) {
                    func_02043c74(1, 0);
                    data_020b874c.mUnk_0e = 0;
                } else {
                    data_020b874c.mUnk_64[0].mUnk_00 = 0;
                    func_v27(5);
                }
            } else {
                mUnk_248c++;
            }
            break;
    }
}

struct Unkov026_020dd72cZ {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unkov026_020dd72cY {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[2];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov026_020dd72cX {
    /* 00 */ struct Unkov026_020dd72cY *mUnk_00;
    /* 04 */ s32 pad_04[8];
    /* 24 */ s32 mUnk_24;
};

struct Unkov026_020dd72cW {
    /* 0000 */ struct Unkov026_020dd72cZ *mUnk_00;
    /* 0004 */ s32 pad_04[3];
    /* 0010 */ u8 mUnk_10[0x23b8];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[1];
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 pad_23d4[14];
    /* 240c */ s32 mUnk_240c[4];
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ u8 mUnk_2420;
    /* 2421 */ u8 pad_2421[0x7];
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ s32 pad_242c[19];
    /* 2478 */ struct Unkov026_020dd72cX *mUnk_2478[5];
    /* 248c */ s32 mUnk_248c;
};

struct Unkov026_020dd72cV {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov026_020dd72cU {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 pad_10[21];
    /* 64 */ u16 mUnk_64;
};

struct Unkov026_020dd72cT {
    /* 000 */ s32 pad_00[101];
    /* 194 */ s32 mUnk_194;
};

extern s32 data_ov026_020e69c4[];
s32 func_ov026_020ddc28(...);
s32 func_02043d20(...);

struct Unkov026_020ddbb4 {
    /* 0000 */ u8 pad_00[0x2478];
    /* 2478 */ struct Unkov026_020ddbb4C **mUnk_2478[1];
};

struct Unk0200ce64_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200cef8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk020ab4a0_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov026_020ddbb4C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov026_020ddbb4(struct Unkov026_020ddbb4 *a0) {
    struct Unk020ab4a0_3 *v1;
    s32 v2;
    struct Unkov026_020ddbb4C **v3;

    ((CMultiPlayMenuScene *) a0)->CMultiPlayMenuScene::func_v3();
    G3X_Reset();
    v1 = ((struct Unk020ab4a0_3 *) &data_020ab4a0);
    func_0200ce88((struct Unk0200ce64 *) v1);
    func_0200cf88((struct Unk0200ce64 *) v1);
    for (v2 = 0; v2 < 4; v2++) {
        v3 = a0->mUnk_2478[v2];
        if (v3) {
            (*v3)->mUnk_0c(v3);
        }
    }
    func_0200cef8((struct Unk0200ce64 *) v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void CMultiPlayQuestStartScene::func_ov026_020ddc28(s32 a1) {
    mUnk_23c8 = a1;
    mUnk_248c = 0;
}

void CMultiPlayQuestStartScene::func_ov026_020ddc3c(char *a1, s32 a2, s32 a3, s32 a4) {
    void *v1;
    void *v2;
    char *v3;

    v2 = func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x1000112, 8);
    v3 = data_ov026_020e6a74;
    if (a3 == 0) {
        v1 = func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x1000112, a2 + 5);
        func_02016fb8((struct Unk02016c84Y *) &mUnk_10, 0, 7, 0);
        mUnk_10.func_02016d6c(0, 9, 0);
    } else {
        s32 v4;

        v1 = func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x1000112, a2 + 2);
        func_02016fb8((struct Unk02016c84Y *) &mUnk_10, 0, 7, 1);
        mUnk_10.func_02016d6c(0, 9, 1);
        v4 = data_020bd37c.func_0205f25c(a3)->mUnk_3c << 2;
        mUnk_10.func_02019218(0, mUnk_2488, v4 + 0xe7a, v4 + 0xe79, v4 + 0xe7b, v4 + 0xe7c, 1);
    }
    switch (func_0205eb40(&data_020bd32c)) {
        case 0:
            break;
        case 1:
        case 3:
            if (a3 == 0) {
                OS_SPrintf(a1, data_ov026_020e6a84, v2, data_ov026_020e6a94, a4, data_ov026_020e6a94, v1,
                           data_ov026_020e6a98);
            } else {
                char b1[128];

                if (a2 != 0) {
                    OS_SPrintf(b1, data_ov026_020e6a9c, v2, data_ov026_020e6a94, a4, data_ov026_020e6a94, v1, v3,
                               data_ov026_020e6a98);
                } else {
                    OS_SPrintf(b1, data_ov026_020e6aac, v2, data_ov026_020e6a94, a4, v3, data_ov026_020e6a98);
                }
                mUnk_241c = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                          (u8 *) b1, 0) /
                                2 +
                            0x60;
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, mUnk_241c, 0xc4, 1);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, data_ov026_020e6ab8, b1);
            }
            break;
        case 2:
        case 4:
            if (a3 == 0) {
                OS_SPrintf(a1, data_ov026_020e6a84, v2, data_ov026_020e6a94, a4, data_ov026_020e6a94, v1,
                           data_ov026_020e6a98);
            } else {
                char b1[128];

                if (a2 != 0) {
                    char b2[128];
                    s32 v4;

                    OS_SPrintf(b1, data_ov026_020e6a84, v2, data_ov026_020e6a94, a4, v3, v1, data_ov026_020e6a98);
                    v4 = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                       (u8 *) b1, 0);
                    OS_SPrintf(b2, data_ov026_020e6ab8, v1);
                    mUnk_241c = v4 / 2 + 0x60 -
                                func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                              (u8 *) b2, 0);
                } else {
                    OS_SPrintf(b1, data_ov026_020e6aac, v2, data_ov026_020e6a94, a4, v3, data_ov026_020e6a98);
                    mUnk_241c = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                              (u8 *) b1, 0) /
                                    2 +
                                0x60;
                }
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, mUnk_241c, 0xc4, 1);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, data_ov026_020e6ab8, b1);
            }
            break;
        case 5:
            if (a3 == 0) {
                OS_SPrintf(a1, data_ov026_020e6abc, v2, a4, data_ov026_020e6a94, v1, data_ov026_020e6a98);
            } else {
                char b1[128];

                if (a2 != 0) {
                    char b2[128];
                    s32 v4;

                    OS_SPrintf(b1, data_ov026_020e6a84, v2, data_ov026_020e6a94, a4, v3, v1, data_ov026_020e6a98);
                    v4 = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                       (u8 *) b1, 0);
                    OS_SPrintf(b2, data_ov026_020e6ab8, v1);
                    mUnk_241c = v4 / 2 + 0x60 -
                                func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                              (u8 *) b2, 0);
                } else {
                    OS_SPrintf(b1, data_ov026_020e6aac, v2, data_ov026_020e6a94, a4, v3, data_ov026_020e6a98);
                    mUnk_241c = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                              (u8 *) b1, 0) /
                                    2 +
                                0x60;
                }
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, mUnk_241c, 0xc4, 1);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, data_ov026_020e6ab8, b1);
            }
            break;
    }
}

struct Unkov026_020ddc3cZ {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[32];
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ s32 pad_2420[26];
    /* 2488 */ s32 mUnk_2488;
};

struct Unkov026_020ddc3cY {
    /* 00 */ s32 pad_00[15];
    /* 3c */ u16 mUnk_3c;
};

CMultiPlayCaptureInfo::CMultiPlayCaptureInfo() {
    struct Unkov026_020d1f9c *v2;
    struct Unkov026_020d1f9c *v1;

    mUnk_04 = 0;
    v1 = mUnk_1c;
    v2 = &mUnk_5c;
    do {
        func_ov026_020d1f9c(v1);
        v1++;
    } while (v1 < v2);
    mUnk_5c.mUnk_00 = 0;
    mUnk_5c.mUnk_04 = -1;
    mUnk_64 = -1;
    mUnk_b0 = 0;
    mUnk_b4 = 0;
    MI_CpuFill8(mUnk_68, 0, 0x24);
    MI_CpuFill8(mUnk_8c, 0, 0x24);
    mUnk_08 = (struct Unk02009064 *) &data_020aa770;
}

CMultiPlayCaptureInfo::~CMultiPlayCaptureInfo() {
    func_ov026_020de358(this);
}

struct Unk02009064_11 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_11 *mUnk_28;
    /* 2c */ struct Unk02009064_11 *mUnk_2c;
};

void CMultiPlayCaptureInfo::func_ov026_020de274(UnkStruct_02016094 *a1, s32 a2) {
    *(s32 *) ((u8 *) this + 4) = (s32) a1;
    *(s32 *) ((u8 *) this + 0x5c) = a2;
    func_0200910c((void *) (*(s32 *) ((u8 *) this + 8)), 0x100010c);
    func_0200910c((void *) (*(s32 *) ((u8 *) this + 8)), 0x10000f6);
    func_02018354((struct Unk02018354Y_2 *) (*(s32 *) ((u8 *) this + 4)), 1, 0x1387, 0x1500, 0x800, 0, 1, 0);
    func_ov026_020de3d0(this);
    func_ov026_020de3ec();
    func_ov026_020de4c0();
    func_ov026_020de60c();
    if (a2 != 0) {
        func_ov026_020de66c();
    }
    func_ov026_020de84c();
    func_02016dfc((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 4)), 1, 0, 1);
    *(s32 *) ((u8 *) this + 0xc) = 0x48;
    *(s32 *) ((u8 *) this + 0x10) = 0xa4;
    *(s32 *) ((u8 *) this + 0x14) = 0x70;
    *(s32 *) ((u8 *) this + 0x18) = 0x18;
    *(s32 *) ((u8 *) this + 0xb4) = 0;
}

void func_ov026_020de358(CMultiPlayCaptureInfo *a0) {}

void func_ov026_020de35c(struct Unkov026_020de35cY *a0, struct Unkov026_020de35cX a1) {
    a0->mUnk_1c = a1.mUnk_00;
}

void func_ov026_020de398(struct Unkov026_020de398 *a0, s32 a1) {
    a0->mUnk_60 = a1;
    if (a1 < 0) {
        a0->mUnk_60 = 0x2a4;
    }
}

void func_ov026_020de3ac(struct Unkov026_020de3ac *a0, s32 a1) {
    a0->mUnk_64 = a1;
}

s32 func_ov026_020de3b4(s32 a0) {
    return func_ov026_020d1ff0((struct Unkov026_020d1f9c *) (a0 + 0x1c)) > 0;
}

void func_ov026_020de3d0(void *a0) {
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1700;
}
