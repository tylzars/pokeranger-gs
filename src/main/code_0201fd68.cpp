#include "main/code_0201fd68.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "main/code_0203e000.h"
#include "main/code_0205c000.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "types.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205b768.h"
#include "main/code_02010000.h"
#include "main/code_0202068c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0203e6e4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02077c6c.h"
#include "code_020846d0.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_020646d4.h"
#include "code_020792f0.h"
#include "code_02081844.h"
#include "code_02077c2c.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "code_02082198.h"
#include "main/code_0201f814.h"
#include "main/code_02062d28.h"

static inline void func_0201fd68_inline(Unk020812e8B *a0, u16 a1, u16 a2) {
    a0->mUnk_00[a0->mUnk_04].mUnk_00 = a1;
    a0->mUnk_00[a0->mUnk_04].mUnk_02 = a2;
    a0->mUnk_04++;
}

static inline BOOL func_0201fd68_inline2(Unk020812e8B *a0) {
    return (u32) a0->mUnk_04 >= a0->mUnk_08;
}

static inline BOOL func_0201fd68_inline3(Unk020812e8B *a0) {
    return a0->mUnk_04 == 0;
}

static inline BOOL func_0201fd68_inline4(CActor *a0) {
    return a0->mUnk_20.mUnk_04 == 0;
}

void UnkStruct_0201fd68::func_0201fd68() {
    CTouchPanel *v1;
    s32 v2;
    s32 v3;

    mUnk_34e8.func_v6(1);
    if (mUnk_3470 == 0) {
        return;
    }
    v1 = gGameData.func_02001d9c();
    mUnk_3468 = 0;
    mUnk_346c = 0;
    if (v1->mUnk_0c != 0 && mUnk_3470 == 1) {
        if (mUnk_3540 == 0) {
            mUnk_34fc.mUnk_00->func_v6();
            mUnk_350c.mUnk_00->func_v6();
        }
        mUnk_3544 = 1;
        mUnk_3474 = -1;
        mUnk_3478 = 0;
        if (data_020bd32c.func_0205c3a4(9) != 0 && mUnk_3540 == 0) {
            mUnk_3534 = 1;
            mUnk_3538 = 0;
        }
        func_02020d10(0);
        func_02020d30(0);
        mUnk_3470 = 2;
        mUnk_3484 = 0;
        data_020b6d20.func_0203eac0();
        mUnk_1148.mUnk_04 = 0;
        data_020b6d20.func_0203eb9c(v1->mUnk_04 << 12, v1->mUnk_06 << 12);
        func_0201fd68_inline(&mUnk_1148, v1->mUnk_04, v1->mUnk_06);
        mUnk_34fc.mUnk_00->func_v9(v1->mUnk_04 << 12, v1->mUnk_06 << 12);
        mUnk_350c.mUnk_00->func_v9(v1->mUnk_04 << 12, v1->mUnk_06 << 12);
        mUnk_351c.mUnk_00->func_v9(v1->mUnk_04 << 12, v1->mUnk_06 << 12);
        mUnk_3488 = v1->mUnk_04;
        mUnk_348a = v1->mUnk_06;
        mUnk_353c = v1->mUnk_04;
        mUnk_353e = v1->mUnk_06;
        mUnk_3494 = v1->mUnk_04;
        mUnk_3498 = v1->mUnk_06;
        mUnk_349c = v1->mUnk_04;
        mUnk_34a0 = v1->mUnk_06;
        mUnk_348c = -1;
        mUnk_3490 = -1;
    } else if (v1->mUnk_0d != 0 && mUnk_3484 == 0 && mUnk_3544 != 0) {
        if (!func_0201fd68_inline2(&mUnk_1148)) {
            if (mUnk_3534 == 1) {
                s16 v4 = mUnk_353c - v1->mUnk_04;
                s16 v5 = mUnk_353e - v1->mUnk_06;
                if (v4 < 8 && v4 > -8 && v5 < 8 && v5 > -8) {
                    mUnk_3538++;
                    if (mUnk_3538 == 20) {
                        data_020b617c.func_0202208c(0xf3);
                        data_020b617c.func_020220bc(127);
                        data_020b617c.func_0202208c(0xed);
                        mUnk_34fc.func_0201fd68_inline(1);
                    }
                    if (mUnk_3538 == 60) {
                        data_020b617c.func_020220ac(0xf3, 0);
                        data_020b617c.func_020220dc(0x218, 64);
                        data_020b617c.func_020220bc(127);
                        data_020b617c.func_0202208c(0xed);
                        func_02020d10(1);
                        func_02020d30(1);
                        mUnk_3534 = 2;
                        mUnk_34fc.func_0201fd68_inline(2);
                    }
                } else {
                    data_020b617c.func_020220ac(0xf3, 0);
                    mUnk_3534 = 0;
                    func_02020d10(0);
                    func_02020d30(0);
                    mUnk_34fc.func_0201fd68_inline(0);
                }
            } else if (mUnk_3534 == 2) {
                if (func_0201fd68_inline4(mUnk_34fc.mUnk_00) == TRUE) {
                    mUnk_3534 = 3;
                    mUnk_34fc.func_0201fd68_inline(3);
                }
            }
            mUnk_3470 = 2;
            v2 = data_020b6d20.mUnk_c08;
            if (data_020b6d20.func_0203eb9c(v1->mUnk_04 << 12, v1->mUnk_06 << 12) == 1) {
                mUnk_34fc.mUnk_00->func_v9(v1->mUnk_04 << 12, v1->mUnk_06 << 12);
                if (v2 != data_020b6d20.mUnk_c08) {
                    s32 v6;
                    s32 v7;
                    s16 v8;
                    s16 v9;
                    s32 v10;
                    func_0201fd68_inline(&mUnk_1148, v1->mUnk_04, v1->mUnk_06);
                    v6 = v1->mUnk_04;
                    v7 = v1->mUnk_06;
                    if (v6 < mUnk_3494) {
                        mUnk_3494 = v6;
                    }
                    if (v6 > mUnk_349c) {
                        mUnk_349c = v6;
                    }
                    if (v7 < mUnk_3498) {
                        mUnk_3498 = v7;
                    }
                    if (v7 > mUnk_34a0) {
                        mUnk_34a0 = v7;
                    }
                    v8 = v1->mUnk_04;
                    v9 = v1->mUnk_06;
                    v3 = FX_Atan2Idx(v9 - mUnk_348a, v8 - mUnk_3488);
                    v10 = FX_Sqrt(((mUnk_3488 - v8) * (mUnk_3488 - v8) + (mUnk_348a - v9) * (mUnk_348a - v9)) << 12) >>
                          12;
                    data_020b617c.func_020220bc(v10 * 5 + 40);
                    mUnk_3490 = v10;
                    if (mUnk_348c == -1) {
                        mUnk_348c = v3;
                    }
                    if (mUnk_348c - v3 > 0x4000 || mUnk_348c - v3 < -0x4000) {
                        if (v10 > 4) {
                            mUnk_3470 = 3;
                        }
                        mUnk_348c = v3;
                    }
                    mUnk_3488 = v8;
                    mUnk_348a = v9;
                }
            } else {
                mUnk_346c = 1;
                mUnk_3484 = 1;
            }
        }
    } else if (v1->mUnk_0e != 0 && mUnk_3544 != 0) {
        mUnk_346c = 1;
    } else {
        mUnk_3470 = 1;
    }
    if (mUnk_346c != 0 && !func_0201fd68_inline3(&mUnk_1148) && mUnk_32e4 < 2) {
        func_020812e8(&mUnk_1148, &mUnk_1154[mUnk_32e0].mUnk_04);
        mUnk_1154[mUnk_32e0].mUnk_00 = 0;
        if (func_02020f50(&mUnk_1154[mUnk_32e0])) {
            mUnk_32e0++;
            mUnk_32e4++;
            if (mUnk_32e0 >= 2) {
                mUnk_32e0 = 0;
            }
            mUnk_1148.mUnk_04 = 0;
        }
    }
    if (mUnk_32e4 > 0 && mUnk_1154[mUnk_32dc].mUnk_00 == 1) {
        Unk020812e8B v11;
        Unk0201fd68E **v12;
        s32 *v13;
        s32 v14;
        s32 v15;
        data_020b617c.func_020220ac(0xf3, 0);
        mUnk_34fc.func_0201fd68_inline(0);
        func_02020d30(0);
        mUnk_34fc.mUnk_00->func_v7();
        mUnk_350c.mUnk_00->func_v7();
        mUnk_351c.mUnk_00->func_v7();
        mUnk_3544 = 0;
        v12 = mUnk_1154[mUnk_32dc].mUnk_1010;
        v13 = mUnk_1154[mUnk_32dc].mUnk_1014;
        if (mUnk_3480 == 1) {
            func_02020be0(&mUnk_1154[mUnk_32dc].mUnk_1018, 0, 0);
        }
        if (v12[0] != NULL) {
            func_020812ac(&v11, &mUnk_1c, &mUnk_1c.mUnk_00[v12[0]->mUnk_0c]);
        }
        v14 = mUnk_349c - mUnk_3494;
        v15 = mUnk_34a0 - mUnk_3498;
        if (v14 < 64 && v15 < 64) {
            mUnk_3474 = -1;
        } else if (mUnk_3470 != 4) {
            mUnk_3474 = func_02020c60(v12, v13);
            func_0202068c();
        }
        mUnk_3470 = 4;
        mUnk_3534 = 0;
        if (mUnk_3474 == -1) {
            func_02020aa8();
        }
        mUnk_32dc++;
        mUnk_32e4--;
        if (mUnk_32dc >= 2) {
            mUnk_32dc = 0;
        }
    }
}

void UnkStruct_0201fd68::func_0202068c() {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = data_020bd32c.func_0205c3a4(0xb);
    v2 = data_020bd32c.func_0205c3a4(0x11);
    v3 = data_020bd32c.func_0205c3a4(0xf);
    v4 = data_020bd32c.func_0205c3a4(0x10);
    v5 = data_020bd32c.func_0205c3a4(0x12);
    v6 = data_020bd32c.func_0205c3a4(0x13);
    v7 = data_020bd32c.func_0205c3a4(0x1e);
    v8 = mUnk_3474;
    if (v8 == -1) {
        return;
    }
    if (v8 < 2) {
        if ((v3 == 0 || v3 == 1 || v3 == 5) && (v1 & 1) != 0) {
            return;
        }
    } else if (v8 < 4) {
        if (v3 <= 1 && (v1 & 2) != 0) {
            return;
        }
    } else if (v8 < 6) {
        if (v3 <= 1 && (v1 & 4) != 0) {
            return;
        }
    } else if (v8 < 8) {
        if (v3 <= 1 && (v1 & 8) != 0) {
            return;
        }
    } else if (v8 < 0xa) {
        if (v3 == 3 && v4 == 7 && (v2 & 1) != 0) {
            return;
        }
    } else if (v8 < 0xc) {
        if ((v3 == 0 || v3 == 2) && (v2 & 2) != 0) {
            return;
        }
    } else if (v8 < 0xe) {
        if ((v3 == 0 || v3 == 4) && (v2 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x10) {
        if ((v3 == 0 || v3 == 4) && (v2 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x12) {
        if ((v3 == 0 || v3 == 4) && (v2 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x14) {
        if ((v3 == 0 || v3 == 4) && (v2 & 0x20) != 0) {
            return;
        }
    } else if (v8 < 0x16) {
        if (v3 == 0 && (v5 & 1) != 0) {
            return;
        }
    } else if (v8 < 0x18) {
        if (v3 == 0 && (v5 & 2) != 0) {
            return;
        }
    } else if (v8 < 0x1a) {
        if (v3 == 0 && (v5 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x1c) {
        if (v3 == 0 && (v5 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x1e) {
        if (v3 == 0 && (v5 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x20) {
        if (v3 == 0 && (v5 & 0x20) != 0) {
            return;
        }
    } else if (v8 < 0x22) {
        if (v3 == 0 && (v5 & 0x40) != 0) {
            return;
        }
    } else if (v8 < 0x24) {
        if (v3 == 0 && (v5 & 0x80) != 0) {
            return;
        }
    } else if (v8 < 0x26) {
        if (v3 == 0 && (v6 & 1) != 0) {
            return;
        }
    } else if (v8 < 0x28) {
        if (v3 == 0 && (v6 & 2) != 0) {
            return;
        }
    } else if (v8 < 0x2a) {
        if (v3 == 0 && (v6 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x2c) {
        if (v3 == 0 && (v6 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x2e) {
        if (v3 == 0 && (v6 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x30) {
        if (v3 == 0 && (v6 & 0x20) != 0) {
            return;
        }
    } else if (v8 < 0x32) {
        if (v3 == 0 && (v6 & 0x40) != 0) {
            return;
        }
    } else if (v8 < 0x34) {
        if (v3 == 0 && (v7 & 1) != 0) {
            return;
        }
    } else if (v8 < 0x36) {
        if (v3 == 0 && (v7 & 2) != 0) {
            return;
        }
    } else if (v8 < 0x38) {
        if (v3 == 0 && (v7 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x3a) {
        if (v3 == 0 && (v7 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x3c) {
        if (v3 == 0 && (v7 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x3e && v3 == 0 && (v7 & 0x20) != 0) {
        return;
    }
    mUnk_3474 = -1;
}

void UnkStruct_0201fd68::func_02020aa8() {
    data_020b6d20.func_0203eac0();
}

void UnkStruct_0201fd68::func_02020abc() {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;

    mUnk_34fc.mUnk_04 = mUnk_3534 = 0;
    v1 = mUnk_34fc.mUnk_00;
    v1->func_v5(1 << mUnk_34fc.mUnk_04, 0);
    func_02020d10(0);
    func_02020d30(0);
    v2 = mUnk_34fc.mUnk_00;
    v2->func_v7();
    v3 = mUnk_350c.mUnk_00;
    v3->func_v7();
    v4 = mUnk_351c.mUnk_00;
    v4->func_v7();
    mUnk_3544 = 0;
    mUnk_3484 = 1;
    mUnk_3470 = 4;
    mUnk_3474 = -1;
    func_02020aa8();
}

void UnkStruct_0201fd68::func_02020b70() {
    mUnk_3540 = 1;
}

struct Unk02020b80_2 {
    /* 0000 */ u8 pad_00[0x3470];
    /* 3470 */ s32 mUnk_3470;
    /* 3474 */ u8 pad_3474[0x74];
    /* 34e8 */ struct Unk02020b80C *mUnk_34e8;
};

struct Unk02020b80C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_02020b80(struct Unk02020b80_2 *a0) {
    CActor *v1;

    v1 = (CActor *) &a0->mUnk_34e8;
    v1->func_v7();
    if (a0->mUnk_3470 == 0) {
        return;
    }
    func_0203ed2c((struct Unk0200cef8 *) &data_020b6d20);
}

s32 UnkStruct_0201fd68::func_02020bbc() {
    return mUnk_3474;
}

s32 UnkStruct_0201fd68::func_02020bc8() {
    return mUnk_3478;
}

u8 data_020a2eec[12] = "LoadPatName";
s32 (*data_020a2f18[5])(void) = {func_02021658, func_02021660, func_02021668, func_02021670, NULL};
u8 data_020a2ef8[13] = "LoadPatterns";
u8 data_020a2f08[16] = {0x70, 0x61, 0x74, 0x74, 0x65, 0x72, 0x6e, 0x73, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0};

s32 UnkStruct_0201fd68::func_02020bd4() {
    return mUnk_3470;
}

s32 func_0203eb9c(...);

void UnkStruct_0201fd68::func_02020be0(Unk020812e8B *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    Unk020812e8 *v1 = a1->mUnk_00;
    v2 = 0;
    if (a1->mUnk_04 <= 0) {
        return;
    }
    do {
        v3 = v1->mUnk_00;
        v4 = v3 == -1;
        if (v4 == 0) {
            data_020b6d20.func_0203eb9c(a2 + v3 << 0xc, a3 + v1->mUnk_02 << 0xc);
        }
        v2++;
        v1++;
    } while (v2 < a1->mUnk_04);
}

s32 UnkStruct_0201fd68::func_02020c60(Unk0201fd68E **a1, s32 *a2) {
    s32 v1;

    if (*a1) {
        v1 = 0;
        while (v1 < 1) {
            if (!a1[v1]) {
                break;
            }
            this->mUnk_3478 = (a2[v1] & 0xfff) * 0x3e8 / 0x1000;
            if (a2[v1] >> 0xc == 1 || this->mUnk_3478 >= 0x352) {
                s32 v2 = a1[v1] ? a1[v1]->mUnk_08 : -1;
                if (this->mUnk_3534 == 3) {
                    this->mUnk_3478 = 0x3e8;
                }
                return v2;
                break;
            }
            v1++;
        }
    }
    return -1;
}

void UnkStruct_0201fd68::func_02020d10(s32 a1) {
    data_020b6d20.func_0203ead4(mUnk_352c[a1]);
}

void UnkStruct_0201fd68::func_02020d30(s32 a1) {
    if (mUnk_3540 != 0) {
        return;
    }
    if (a1 == 0) {
        mUnk_350c.mUnk_00->func_v6();
        mUnk_351c.mUnk_00->func_v7();
        return;
    }
    mUnk_350c.mUnk_00->func_v7();
    mUnk_351c.mUnk_00->func_v6();
}

void func_02020d98(UnkStruct_0201fd68 *a0) {
    func_02081290();
    a0->mUnk_3370 = (s32) data_020aa0c8.func_02000edc(func_02081344((struct Unk02081344 *) &a0->mUnk_1c, -1, 0, 0), 4);
    if (((s32(*)(...)) func_02081384)(a0->mUnk_32e8, a0->mUnk_3370, &a0->mUnk_1c, -1, 0, 0) == 0) {
        OS_Terminate();
    }
    a0->mUnk_3374 = (s32) data_020aa0c8.func_02000edc(func_02081454(0x28, 0x14), 4);
    a0->mUnk_3378 =
        (s32) data_020aa0c8.func_02000edc(func_02082190(0x28, 0x14, (struct Unk02081384 *) a0->mUnk_32e8, 0), 4);
    OS_InitMessageQueue(&a0->mUnk_3440, a0->mUnk_3460, 2);
    a0->mUnk_343c = (s32) data_020aa0c8.func_02000edc(0x4000, 4);
    OS_CreateThread(&a0->mUnk_337c, (void (*)(void *)) func_0201fa20, &data_020b6158, (void *) (a0->mUnk_343c + 0x4000),
                    0x4000, 0x14);
    OS_WakeupThreadDirect(&a0->mUnk_337c);
}

void func_02020ed0(UnkStruct_0201fd68 *a0) {
    if (OS_IsThreadTerminated(&a0->mUnk_337c) == 0) {
        OS_JamMessage(&a0->mUnk_3440, 0, 1);
        OS_JoinThread(&a0->mUnk_337c);
    }
    data_020aa0c8.func_02000ef8((void *) a0->mUnk_343c);
    data_020aa0c8.func_02000ef8((void *) a0->mUnk_3378);
    data_020aa0c8.func_02000ef8((void *) a0->mUnk_3374);
    data_020aa0c8.func_02000ef8((void *) a0->mUnk_3370);
}

BOOL UnkStruct_0201fd68::func_02020f50(Unk0201fd68D *a1) {
    if (a1 == NULL) {
        return FALSE;
    }
    return OS_SendMessage(&mUnk_3440, a1, 0);
}

struct Unk02020f70Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_02020f70(UnkStruct_0201fd68 *a0, s32 a1) {
    Unk0201fd68D *v5;
    s32 v1;
    Unk0201fd68D *sp10;
    struct Unk02020f70Y sp20;
    Unk020812e8B sp14;

    v1 = a0->mUnk_3320;
    sp20.mUnk_04 = 3;
    sp20.mUnk_08 = 2;
    sp20.mUnk_00 = v1;
    while (TRUE) {
        OS_ReceiveMessage(&a0->mUnk_3440, (void **) &sp10, 1);
        v5 = sp10;
        if (!v5) {
            break;
        }
        if (func_02081460((struct Unk02081460 *) a0->mUnk_3330, a0->mUnk_3374, &v5->mUnk_04, 0x28, 0x14,
                          (void *) &sp20) != 0) {
            ((s32(*)(...)) func_02082198)(v5->mUnk_1010, v5->mUnk_1014, 1, a0->mUnk_3378, a0->mUnk_3330, a0->mUnk_32e8,
                                          -1, 0);
            func_020814fc((struct Unk02082174 *) &sp14, a0->mUnk_3330);
            func_020812e8(&sp14, &v5->mUnk_1018);
        } else {
            v5->mUnk_1018.mUnk_04 = 0;
            v5->mUnk_1010[0] = 0;
            v5->mUnk_1014[0] = 0;
        }
        v5->mUnk_00 = 1;
    }
}

void func_02021070(UnkStruct_0201fd68 *a0) {
    CActor *v3;
    CActor *v5;
    CActor *v7;

    (&a0->mUnk_34e8)->func_02012868();
    func_0200e588((struct Unk0200e724Z *) &a0->mUnk_34a4);
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_34a4, 0x20);
    (&a0->mUnk_34e8)->func_v3(0x20);
    MI_CpuFill8(&a0->mUnk_34dc, 0, 0xc);
    MI_CpuFill8(&a0->mUnk_34fc, 0, 0x30);
    a0->mUnk_34dc = func_020212f8(a0, 0x18fc, 0xf);
    v3 = a0->mUnk_34e8.func_02012934(0, 1);
    if (v3) {
        v3->func_02010668(a0->mUnk_34dc, 0);
        v3->func_v9(0x80000, 0x60000);
        v3->mUnk_14 = 0x1000;
        v3->func_v7();
        v3->mUnk_128 = 1;
        v3->mUnk_130 = 0x3000;
    }
    a0->mUnk_34fc.mUnk_00 = v3;
    a0->mUnk_34fc.func_0201fd68_inline(0);
    a0->mUnk_34e0 = func_020212f8(a0, 0x1900, 0xf);
    v5 = a0->mUnk_34e8.func_02012934(0, 1);
    if (v5) {
        v5->func_02010668(a0->mUnk_34e0, 0);
        v5->func_v9(0x80000, 0x60000);
        v5->mUnk_14 = 0x1000;
        v5->func_v7();
        v5->mUnk_128 = 1;
        v5->mUnk_130 = 0x2000;
    }
    a0->mUnk_350c.mUnk_00 = v5;
    a0->mUnk_350c.func_0201fd68_inline(1);
    a0->mUnk_34e4 = func_020212f8(a0, 0x1901, 0xf);
    v7 = a0->mUnk_34e8.func_02012934(0, 1);
    if (v7) {
        v7->func_02010668(a0->mUnk_34e4, 0);
        v7->func_v9(0x80000, 0x60000);
        v7->mUnk_14 = 0x1000;
        v7->func_v7();
        v7->mUnk_128 = 1;
        v7->mUnk_130 = 0x2000;
    }
    a0->mUnk_351c.mUnk_00 = v7;
    a0->mUnk_351c.func_0201fd68_inline(1);
}

struct Unk02010668 *func_020212f8(UnkStruct_0201fd68 *a0, s32 a1, s32 a2) {
    return func_0200e724((struct Unk0200e724Z *) &a0->mUnk_34a4, a1, a2, 0xd, 0, 0, 0, 0, 0, 0);
}

UnkStruct_02021334::UnkStruct_02021334() {}

UnkStruct_02021334::~UnkStruct_02021334() {
    CBinaryFile *v1 = &mUnk_00;

    v1->func_v2();
    if (mUnk_18 != 0) {
        func_02001124(mUnk_18);
        mUnk_18 = 0;
    }
}

typedef s32 (*FN)(...);
extern u8 data_020a2ef8[];
extern u8 data_020a2f08[];

s32 UnkStruct_0201fa34::func_02021394(s32 a1) {
    CBinaryFileLoadManage *v1;
    s32 v2;
    s32 v7;
    s32 v9;
    s32 v17;
    s32 sp104[64];
    s32 sp4[64];

    v1 = data_020aa2d4;
    v1->func_02002960(0, (const char *) data_020a2f08, 0x2d, (const char *) data_020a2ef8);
    v1->func_v0(&mUnk_00, a1, 0, 0);
    mUnk_1c.mUnk_08 = (Unk020812e8 *) mUnk_00.mUnk_0c;
    mUnk_28 = (u32) mUnk_00.mUnk_04 >> 2;
    mUnk_1c.mUnk_04 = 0;
    for (v2 = 0; v2 < mUnk_28; v2++) {
        if (mUnk_1c.mUnk_08[v2].mUnk_00 == -1 && mUnk_1c.mUnk_08[v2].mUnk_02 == -1) {
            mUnk_1c.mUnk_04++;
        }
    }
    mUnk_18 = (struct Unk020812ac *) func_020010ec(mUnk_1c.mUnk_04 * 0x18, 4);
    v7 = 0;
    sp104[0] = 0;
    sp4[0] = 0;
    for (v9 = 0; v9 < mUnk_28; v9++) {
        sp4[v7]++;
        if (mUnk_1c.mUnk_08[v9].mUnk_00 == -1 && mUnk_1c.mUnk_08[v9].mUnk_02 == -1) {
            v7++;
            sp104[v7] = sp104[v7 - 1] + sp4[v7 - 1];
            sp4[v7] = 0;
        }
    }
    for (v17 = 0; v17 < mUnk_1c.mUnk_04; v17++) {
        mUnk_18[v17].mUnk_00 = 1;
        mUnk_18[v17].mUnk_04 = 1;
        mUnk_18[v17].mUnk_08 = v17;
        mUnk_18[v17].mUnk_0a = 0;
        mUnk_18[v17].mUnk_0c = 0;
        mUnk_18[v17].mUnk_10 = sp104[v17];
        mUnk_18[v17].mUnk_14 = sp4[v17];
        mUnk_18[v17].mUnk_16 = 1;
    }
    mUnk_1c.mUnk_00 = mUnk_18;
    mUnk_2c = 0x40;
    return 0x40;
}

extern u8 data_020a2eec[];

// non-matching: regs, sched
void UnkStruct_0201fa34::func_020215a8(s32 a1) {
    s8 *v4;
    s32 v2;
    s32 v3;
    CBinaryFileLoadManage *v1;

    v1 = data_020aa2d4;
    v1->func_02002960(0, (const char *) data_020a2f08, 0x73, (const char *) data_020a2eec);
    v1->func_v0(&mUnk_30, a1, 0, 0);
    v2 = 0;
    v4 = (s8 *) mUnk_30.mUnk_0c;
    for (v3 = 0; v3 < mUnk_1c.mUnk_04; v3++) {
        mUnk_48[v3] = &v4[v2 + 1];
        v2 = v2 + v4[v2] + 2;
    }
}

s32 func_02021658(void) {
    return 0;
}

s32 func_02021660(void) {
    return 0;
}

s32 func_02021668(void) {
    return 0;
}

s32 func_02021670(void) {
    return 0;
}

void func_02021678(s32 a0) {
    InitScriptTables();
    SetSyscallPage(2, (u8 *) data_020a2f18);
}

UnkStruct_02021694::~UnkStruct_02021694() {}

s32 func_02021af8(...);

UnkStruct_02021694 data_020b6160;
