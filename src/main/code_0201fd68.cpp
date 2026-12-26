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
    v1 = data_020aa19c.func_02001d9c();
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
