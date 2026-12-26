#include "ov003/code_020f26f4.h"
#include "fixed_arctangent.h"
#include "types.h"
#include "main/code_02003060.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020d18d8.h"

char data_ov003_0211bc7c[12] = "proc_Action";

BOOL CCapturePokemon::func_ov003_020f26f4(s32 a1, Unkov003_020f26f4 *a2) {
    CCaptureContext *v1 = ((CCaptureContext *) data_ov003_0211e224.mUnk_00);
    mUnk_3a78.func_v7();
    switch (a1) {
        case 3:
            func_02010968(a2->mUnk_00_2[2]);
            return TRUE;
        case 4:
            mUnk_702 = 1;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            func_02010968(mUnk_124);
            if (mUnk_21b == 0) {
                func_v5(1, 0);
            }
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline();
            return TRUE;
        case 5:
            mUnk_702 = 2;
            mUnk_6e4 = 3;
            func_02010a04(1, 0);
            func_02010968(a2->mUnk_00_2[0]);
            func_v5(1, 0);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            return TRUE;
        case 6: {
            mUnk_702 = 3;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            if (mUnk_21b == 0) {
                func_v5(2, 0);
            }
            Unk020031ac v2;
            v2.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v2.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            s32 v3 = a2->mUnk_00.mUnk_06;
            if (v3 == 0) {
                v3 = 1;
            }
            mUnk_b0.func_020139a0(&v2, v3);
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline();
            return TRUE;
        }
        case 7: {
            mUnk_702 = 3;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            if (mUnk_21b == 0) {
                func_v5(2, 0);
            }
            Unk020031ac v4;
            v4.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v4.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            s32 v5 = a2->mUnk_00.mUnk_06;
            if (v5 == 0) {
                v5 = 1;
            }
            mUnk_b0.func_020139a0(&v4, v5);
            func_ov003_020f6b94(a2->mUnk_00.mUnk_04 << 12, v5);
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline();
            return TRUE;
        }
        case 10: {
            mUnk_702 = 3;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            func_v5(2, 0);
            Unk020031ac v6;
            v6.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v6.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            s32 v7 = a2->mUnk_00.mUnk_06;
            mUnk_b0.func_020139a0(&v6, v7);
            mUnk_f0.func_02013d90(a2->mUnk_00.mUnk_04 << 12, v7, 0);
            mUnk_3ff4->func_0202208c(0x114);
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline();
            return TRUE;
        }
        case 11:
            mUnk_702 = 8;
            mUnk_700 = 0;
            mUnk_6e4 = 60;
            mUnk_6f8 = a2->mUnk_00.mUnk_00 << 12;
            mUnk_6fc = a2->mUnk_00.mUnk_02 << 12;
            if (func_020109d8(0x1000000)) {
                func_v5(0x1000000, 0);
            } else {
                func_v5(1, 0);
            }
            func_02010a04(1, 0);
            func_02010968(mUnk_124);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            return TRUE;
        case 12:
            mUnk_702 = 1;
            mUnk_700 = 0;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            mUnk_6f8 = a2->mUnk_00.mUnk_00 << 12;
            func_ov003_020f6b94(a2->mUnk_00.mUnk_04 << 12, a2->mUnk_00.mUnk_06);
            func_v5(1, 0);
            func_02010a04(1, 0);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            return TRUE;
        case 9: {
            mUnk_702 = 6;
            mUnk_6e4 = a2->mUnk_00_2[0];
            mUnk_6e8 = a2->mUnk_00_2[2] / 2;
            mUnk_6ec = a2->mUnk_00_2[2];
            mUnk_6f0 = a2->mUnk_00_2[3];
            s32 v17 = mUnk_248->mUnk_04;
            mUnk_6f4 = v17 >> ((mUnk_213 & 2) ? 1 : 0);
            mUnk_700 = 0;
            func_02010a04(1, 0);
            func_02010968(a2->mUnk_00_2[1]);
            func_v5(2, 0);
            mUnk_b0.func_02013a88(mUnk_124, mUnk_6f4);
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline();
            return TRUE;
        }
        case 13:
            mUnk_702 = 9;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_02010a04(1, 0);
            func_v5(8, 1);
            func_02010968(mUnk_124);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f26f4_inline();
            return TRUE;
        case 14:
            mUnk_702 = 10;
            mUnk_6e8 = a2->mUnk_00_3[4];
            mUnk_6e4 = a2->mUnk_00_2[1];
            func_02010968(a2->mUnk_00_2[0]);
            mUnk_224 = mUnk_6e8;
            func_ov003_020f1e6c(mUnk_6e8);
            mUnk_6ec = a2->mUnk_00_3[5];
            mUnk_6f0 = a2->mUnk_00_3[6];
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f1904(mUnk_6e8);
            func_ov003_020f0a7c(1);
            mUnk_3ff4->func_020220cc(mUnk_24c->mUnk_2e, 64);
            func_ov003_020f26f4_inline();
            return TRUE;
        case 17:
            mUnk_702 = 11;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_ov003_020f1fe0(mUnk_6e8);
            mUnk_700 = 0;
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f15b8(mUnk_6e8, mUnk_6ec, mUnk_6f0);
            return TRUE;
        case 18: {
            mUnk_702 = 11;
            Unk020031ac v8;
            v8.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v8.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            mUnk_b0.func_020139a0_inline();
            mUnk_b0.func_020139a0(&v8, a2->mUnk_00.mUnk_06);
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_ov003_020f1fe0(mUnk_6e8);
            mUnk_700 = 0;
            func_02010968(mUnk_124);
            func_ov003_020f0a7c(1);
            func_ov003_020f15b8(mUnk_6e8, mUnk_6ec, mUnk_6f0);
            return TRUE;
        }
        case 20: {
            mUnk_702 = 11;
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_ov003_020f1fe0(mUnk_6e8);
            mUnk_700 = 0;
            Unk020031ac v9;
            v9.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v9.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            Unk020031ac *v10 = func_v11();
            s32 v11 = v9.mUnk_00 - v10->mUnk_00;
            s32 v12 = v9.mUnk_04 - v10->mUnk_04;
            u16 v13 = 0;
            if (v11 != 0 || v12 != 0) {
                v13 = FX_Atan2Idx(v12, v11);
            }
            func_02010968(v13);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f1798(mUnk_6e8, &v9, mUnk_6ec);
            func_ov003_020f26f4_inline();
            return TRUE;
        }
        case 19: {
            mUnk_702 = 11;
            Unk020031ac v14;
            v14.mUnk_00 = a2->mUnk_00.mUnk_00 << 12;
            v14.mUnk_04 = a2->mUnk_00.mUnk_02 << 12;
            mUnk_b0.func_020139a0_inline();
            Unk020031ac *v15 = func_v11();
            Unk020031ac v16;
            v16.mUnk_00 = v15->mUnk_00 - v14.mUnk_00;
            v16.mUnk_04 = v15->mUnk_04 - v14.mUnk_04;
            if (v16.func_020031ac() >= 0x1000) {
                mUnk_b0.func_020139a0(&v14, a2->mUnk_00.mUnk_06);
            }
            mUnk_6e4 = a2->mUnk_00.mUnk_06;
            func_v5(16, 1);
            func_02010a04(0, 0);
            func_ov003_020f0a7c(1);
            func_ov003_020f15b8(mUnk_6e8, mUnk_6ec, mUnk_6f0);
            func_ov003_020f26f4_inline();
            break;
        }
        case 16:
            mUnk_702 = 1;
            mUnk_6e4 = 3;
            mUnk_700 = 0;
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f15b8(-1, 0, 0);
            return TRUE;
        case 21:
            mUnk_702 = 1;
            mUnk_6e4 = 3;
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            func_ov003_020f1720(a2->mUnk_00_3[4], a2->mUnk_00_3[5], a2->mUnk_00_3[6]);
            mUnk_298[1].func_02065970();
            return TRUE;
        case 25:
            func_ov003_020f6bdc(a2->mUnk_00_2[0]);
            return TRUE;
        case 26:
            mUnk_702 = 16;
            mUnk_700 = 0;
            mUnk_6e4 = 40;
            mUnk_6f8 = a2->mUnk_00.mUnk_00 << 12;
            mUnk_6fc = a2->mUnk_00.mUnk_02 << 12;
            func_02010a04(1, 0);
            func_02010968(mUnk_124);
            mUnk_b0.func_020139a0_inline();
            func_ov003_020f0a7c(1);
            return TRUE;
        case 22:
            if (v1->func_ov003_020d4088() || !v1->func_ov003_020d40cc()) {
                return FALSE;
            }
            func_ov003_020f7314(a2->mUnk_00_2[0]);
            return TRUE;
        case 24:
            if (v1->func_ov003_020d4088() || !v1->func_ov003_020d40cc()) {
                return FALSE;
            }
            func_ov003_020f7804(a2->mUnk_00_2[0]);
            return TRUE;
    }
    return FALSE;
}
