#include "ov003/code_020efebc.h"
#include "main/code_02022000.h"
#include "main/code_02055370.h"
#include "ov003/code_020f752c.h"
#include "types.h"

void UnkStruct_020edb9c::func_ov003_020efebc(s32 a1) {
    if (mUnk_702 == 9 && mUnk_6e4 == 10) {
        mUnk_3ff4->func_0202208c(0x103);
    }
    if (mUnk_702 == 10) {
        UnkStruct_020edb9cD *v1 = &mUnk_250[mUnk_224];
        if (v1->mUnk_09) {
            if (mUnk_6e4 & 2) {
                mUnk_148.mUnk_21 = 1;
            } else {
                mUnk_148.mUnk_21 = 0;
            }
        }
        if (mUnk_21b == 0 && mUnk_6e4 == 1) {
            u32 v2 = v1->mUnk_08;
            if ((v2 >= 3 && v2 <= 5) || v2 <= 2) {
                mUnk_6e4 = 2;
                if (mUnk_20.mUnk_8c != 0 || mUnk_20.func_ov003_020efebc_inline()) {
                    mUnk_6e4 = 0;
                }
            }
        }
    }
    if (mUnk_702 == 11 && mUnk_6e4 == 1) {
        UnkStruct_020edb9cD *v1 = &mUnk_250[mUnk_224];
        if (mUnk_21b == 0) {
            u32 v2 = v1->mUnk_08;
            if ((v2 >= 3 && v2 <= 5) || (v2 >= 12 && v2 <= 14)) {
                mUnk_6e4 = 2;
                if (mUnk_700 == 0) {
                    if (mUnk_20.mUnk_8c != 0 || mUnk_20.func_ov003_020efebc_inline()) {
                        func_ov003_020f209c(mUnk_224);
                        mUnk_700 = 1;
                        Unkov003_020f8084B *v3 = mUnk_2c38 ? mUnk_2c38->mUnk_30 : NULL;
                        if (v3 && func_02055e38(v3)) {
                            func_ov003_020f8114(mUnk_2c38);
                        }
                    }
                } else if (mUnk_20.func_ov003_020efebc_inline()) {
                    mUnk_6e4 = 0;
                }
            } else if ((v2 >= 6 && v2 <= 8) || v2 <= 2 || (v2 >= 9 && v2 <= 11)) {
                mUnk_6e4 = 2;
                if (mUnk_20.mUnk_8c != 0 || mUnk_20.func_ov003_020efebc_inline()) {
                    mUnk_6e4 = 0;
                    Unkov003_020f8084B *v3 = mUnk_2c38 ? mUnk_2c38->mUnk_30 : NULL;
                    if (v3 && func_02055e38(v3)) {
                        func_ov003_020f8114(mUnk_2c38);
                    }
                }
            }
        } else {
            mUnk_6e4 = 2;
            if (mUnk_20.mUnk_8c != 0 || mUnk_20.func_ov003_020efebc_inline()) {
                mUnk_6e4 = 0;
            }
        }
    }
    if (mUnk_702 == 8) {
        mUnk_1e0 = 0;
        if (func_020109d8(0x1000000)) {
            switch (mUnk_700) {
                case 0:
                    if (mUnk_6e4 == 59) {
                        mUnk_3ff4->func_0202208c(0x124);
                    }
                    if (mUnk_6e4 > 30) {
                        if (mUnk_20.func_ov003_020efebc_inline()) {
                            func_v9(0x140000, 0);
                            mUnk_700 = 1;
                            mUnk_6e4 = 30;
                        } else {
                            mUnk_6e4++;
                        }
                    }
                    break;
                case 1:
                    if (mUnk_6e4 == 20) {
                        mUnk_3ff4->func_0202208c(0x124);
                        func_v9(mUnk_6f8, mUnk_6fc);
                        func_v5(0x4000000, 0);
                        mUnk_700 = 2;
                        mUnk_6e4 = 40;
                    }
                    break;
                case 2:
                    if (mUnk_6e4 < 30) {
                        if (mUnk_20.func_ov003_020efebc_inline()) {
                            mUnk_6e4 = 0;
                            mUnk_1e0 = 1;
                        } else {
                            mUnk_6e4++;
                        }
                    }
                    break;
            }
        } else if (mUnk_24c->mUnk_3e == 13) {
            if (mUnk_6e4 == 59) {
                mUnk_3ff4->func_0202208c(0x124);
            }
            if (mUnk_6e4 > 50) {
                mUnk_13c = (s32) (4096.0f * (0.1f * (mUnk_6e4 - 50))) * 31 >> 12;
            }
            if (mUnk_6e4 == 50) {
                func_v9(0x140000, 0);
            }
            if (mUnk_6e4 == 10) {
                mUnk_3ff4->func_0202208c(0x124);
                func_v9(mUnk_6f8, mUnk_6fc);
            }
            if (mUnk_6e4 < 10) {
                mUnk_13c = (s32) (4096.0f * (0.1f * (10 - mUnk_6e4))) * 31 >> 12;
            }
            if (mUnk_6e4 == 0) {
                mUnk_13c = 31;
                mUnk_1e0 = 1;
            }
        } else {
            if (mUnk_6e4 == 59) {
                mUnk_3ff4->func_0202208c(0x124);
            }
            if (mUnk_6e4 > 50) {
                s32 v4 = mUnk_6e4 - 50;
                mUnk_148.mUnk_18 = (s32) (4096.0f * (0.1f * v4));
                mUnk_148.mUnk_1c = (s32) (4096.0f * (1.0f + 0.1f * (10 - v4)));
            }
            if (mUnk_6e4 == 50) {
                func_v9(0x140000, 0);
            }
            if (mUnk_6e4 == 10) {
                mUnk_3ff4->func_0202208c(0x124);
                func_v9(mUnk_6f8, mUnk_6fc);
            }
            if (mUnk_6e4 < 10) {
                s32 v4 = 10 - mUnk_6e4;
                mUnk_148.mUnk_18 = (s32) (4096.0f * (0.1f * v4));
                mUnk_148.mUnk_1c = (s32) (4096.0f * (1.0f + 0.1f * (10 - v4)));
            }
            if (mUnk_6e4 == 0) {
                mUnk_1e0 = 1;
            }
        }
    }
    if (mUnk_702 == 6 && mUnk_6e8-- == 0) {
        if (mUnk_700 == 0) {
            mUnk_b0.func_020139a0_inline();
            mUnk_6e8 = mUnk_6f0;
            mUnk_700 = 1;
        } else {
            mUnk_b0.func_02013a88(mUnk_124, mUnk_6f4);
            mUnk_6e8 = mUnk_6ec;
            mUnk_700 = 0;
        }
    }
    if (mUnk_702 == 15) {
        func_ov003_020f6d54(a1);
    }
    if (mUnk_702 == 16) {
        func_ov003_020f708c(a1);
    }
    if (mUnk_702 == 13) {
        func_ov003_020f7744(a1);
    }
    if (mUnk_702 == 14) {
        func_ov003_020f7944(a1);
    }
}
