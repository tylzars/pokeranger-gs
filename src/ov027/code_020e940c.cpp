#include "ov027/code_020e940c.h"
#include "code_02076ecc.h"
#include "code_02090988.h"
#include "code_020d0ddc.h"
#include "ov004/code_02276410.h"
#include "main/code_020620e8.h"

Unk020eadd8 data_ov027_020eadd8;

char data_ov027_020eac3c[8] = "B3RE";
char data_ov027_020eac44[20] = "wTsHgjBDqKmdyNhW";
char data_ov027_020eac58[28] = "chapter_archive_%02d.fsa";

s32 UnkStruct_ov027_020e8de0::func_ov027_020e940c() {
    if (mUnk_8d4 != 0) {
        mUnk_8d4 = 0;
        if (mUnk_8b4 == 0) {
            return 6;
        }
        mUnk_8b0 = 9;
        return 3;
    }
    switch (mUnk_8b0) {
        case 23:
            mUnk_8b4 = 0;
            mUnk_8b2 = 23;
            data_ov027_020eadd8.mUnk_00 = 0;
            data_ov027_020eadd8.mUnk_08 = 0;
            if (!func_ov004_02276410()) {
                return 8;
            }
            mUnk_8b0 = 24;
            mUnk_8c4 = 7200;
            break;
        case 24:
            switch (func_ov004_022764d4()) {
                case 2:
                    return 3;
                case 3:
                    mUnk_8b0 = 0;
                    break;
                default:
                    return 8;
            }
            break;
        case 0:
            data_ov027_020eadd8.mUnk_00 = 0;
            data_ov027_020eadd8.mUnk_08 = 0;
            if (!(BOOL) func_ov004_022768f0((s32(*)()) func_ov027_020e9d28, (s32) data_ov027_020eac3c,
                                            (s32) data_ov027_020eac44)) {
                return 8;
            }
            mUnk_8b0 = 1;
            break;
        case 1:
            if (func_ov004_02276300() != 0) {
                return 8;
            }
            if (func_ov027_020e9d58() == 0) {
                break;
            }
            if (data_ov027_020eadd8.mUnk_00 == 1) {
                return 8;
            }
        case 2:
            mUnk_8b4 = 1;
            mUnk_8b2 = 2;
            mUnk_8b0 = 3;
        case 3:
            if (func_ov027_020e9dc4()) {
                return 8;
            }
            func_ov027_020e9d68();
            data_ov027_020eadd8.mUnk_00 = 0;
            data_ov027_020eadd8.mUnk_08 = 0;
            if (!(BOOL) func_ov004_02276a88((struct Unkov004_022f29a8 *) &mUnk_8ac)) {
                return 8;
            }
            mUnk_8b0 = 4;
            break;
        case 4:
            if (func_ov027_020e9dc4()) {
                return 8;
            }
            if (func_ov027_020e9d58() == 0) {
                break;
            }
            if (data_ov027_020eadd8.mUnk_00 == 1) {
                return 8;
            }
            if (mUnk_8ac == 0) {
                return 1;
            }
            mUnk_8b0 = 5;
        case 5:
            if (func_ov027_020e9dc4()) {
                return 8;
            }
            data_ov027_020eadd8.mUnk_00 = 0;
            data_ov027_020eadd8.mUnk_08 = 0;
            if (!func_ov004_02276aac(mUnk_0c, 0, 12)) {
                return 8;
            }
            mUnk_8b0 = 6;
            break;
        case 6: {
            BOOL k;
            char v[40];

            if (func_ov027_020e9dc4()) {
                return 8;
            }
            if (func_ov027_020e9d58() == 0) {
                break;
            }
            if (data_ov027_020eadd8.mUnk_00 == 1) {
                return 8;
            }
            if (mUnk_8ac == 0 || mUnk_8ac > 12) {
                return 1;
            }
            k = FALSE;
            for (s32 i = 0; i < 12; i++) {
                mUnk_87c[i] = -1;
            }
            for (s32 i = 0; i < 12; i++) {
                s32 j;
                Unk020e8de0B *p;
                s32 n;

                OS_SPrintf(v, data_ov027_020eac58, i + 1);
                n = mUnk_8ac;
                j = 0;
                if (n > 0) {
                    p = mUnk_0c;
                    do {
                        if (func_020909b8(v, p->mUnk_00) == 0) {
                            mUnk_87c[j] = i;
                            break;
                        }
                        j++;
                        p++;
                    } while (j < n);
                }
                if (j >= mUnk_8ac) {
                    mUnk_84c[i] = -1;
                } else {
                    k = TRUE;
                    mUnk_84c[i] = 1;
                }
            }
            if (!k) {
                return 1;
            }
        }
        case 7:
            mUnk_8f0->func_ov027_020db608(33, 0);
            mUnk_8f0->func_ov027_020db608(1, 1);
            mUnk_8b2 = 7;
            mUnk_8b0 = 8;
            func_ov027_020e9d90();
            break;
        case 8: {
            s32 i;

            if (func_ov027_020e9dc4()) {
                return 8;
            }
            if (mUnk_8f4 != 0) {
                break;
            }
            if (mUnk_8dc < 0) {
                if (mUnk_8d8 != 0) {
                    mUnk_8d8 = 0;
                    return 5;
                }
                break;
            }
            for (i = 0; i < mUnk_8ac; i++) {
                if (mUnk_8dc == mUnk_87c[i]) {
                    break;
                }
            }
            if (i < mUnk_8ac) {
                mUnk_8b8 = i;
            }
            mUnk_8b0 = 10;
        }
        case 10:
            if (func_ov027_020e9dc4()) {
                return 8;
            }
            if (mUnk_8bc != NULL) {
                func_02001124(mUnk_8bc);
                mUnk_8bc = NULL;
            }
            mUnk_8bc = func_020010ec(mUnk_0c[mUnk_8b8].mUnk_ac, 4);
            if (mUnk_8bc == NULL) {
                return 8;
            }
            data_ov027_020eadd8.mUnk_00 = 0;
            data_ov027_020eadd8.mUnk_08 = 0;
            if (!(BOOL) func_ov004_02276af4((s8 *) &mUnk_0c[mUnk_8b8], (u8 *) mUnk_8bc, mUnk_0c[mUnk_8b8].mUnk_ac)) {
                return 8;
            }
            mUnk_08 = 0;
            mUnk_8cc = 0;
            mUnk_8d0 = 0;
        case 11:
            mUnk_8f0->func_ov027_020db608(54, 0);
            mUnk_8b0 = 12;
            mUnk_8b2 = 11;
        case 12:
            if (func_ov027_020e9dc4()) {
                return 8;
            }
            if (mUnk_8f4 != 0) {
                break;
            }
            if (mUnk_8d8 != 0) {
                mUnk_8d8 = 0;
                return 5;
            }
            if (data_ov027_020eadd8.mUnk_08 == 0) {
                s32 v0;
                s32 v1;

                if ((BOOL) func_ov004_02276b2c((s32) &v0, (s32) &v1) == TRUE && mUnk_8d0 != v0) {
                    mUnk_8d0 = v0;
                    mUnk_8cc = 0;
                } else {
                    mUnk_8cc++;
                    if (mUnk_8cc >= 1800) {
                        return 4;
                    }
                }
                break;
            }
            mUnk_8f0->func_ov027_020db608(56, 0);
            mUnk_8f0->func_ov027_020db608(1, 1);
            mUnk_8b0 = 15;
            mUnk_8c0 = 120;
            break;
        case 15:
            if (mUnk_8d8 != 0) {
                mUnk_8d8 = 0;
                return 5;
            }
            mUnk_8c0--;
            if (mUnk_8c0 <= 0) {
                mUnk_8b0 = 16;
                mUnk_8c0 = 120;
                data_ov027_020eadd8.mUnk_04 = 0;
                if (!(BOOL) func_ov004_02276a08((s32(*)(...)) func_ov027_020e9d44)) {
                    data_ov027_020eadd8.mUnk_04 = 1;
                }
            }
            break;
        case 16:
            if (data_ov027_020eadd8.mUnk_04 == 0) {
                break;
            }
            if (mUnk_8c0 > 0) {
                mUnk_8c0--;
            }
            if (!func_ov004_022760a4()) {
                break;
            }
            mUnk_8b0 = 17;
        case 17:
            if (mUnk_8c0 > 0) {
                mUnk_8c0--;
                break;
            }
            mUnk_8f0->func_ov027_020db608(57, 0);
            mUnk_8b0 = 19;
            mUnk_8c0 = 120;
            break;
        case 18:
            break;
        case 19:
            mUnk_8c0--;
            if (mUnk_8c0 <= 0) {
                mUnk_8f0->func_ov027_020db608(55, 0);
                mUnk_8b0 = 20;
                mUnk_8c8 = 0;
            }
            break;
        case 20:
            for (; mUnk_8c8 < 7; mUnk_8c8++) {
                Unk020628b4 *v0 = &data_020bd52c;

                if (func_02062c5c((s32) v0, mUnk_8c8, mUnk_8bc)) {
                    func_020629b8(v0);
                    mUnk_8b0 = 21;
                    break;
                }
            }
            if (mUnk_8c8 >= 7) {
                mUnk_8b0 = 13;
                mUnk_8c0 = 0;
            }
            break;
        case 21: {
            s32 v0 = func_020629c8(&data_020bd52c, mUnk_8c8);

            if (v0 != 0) {
                if (v0 == 1) {
                    mUnk_8c8++;
                    mUnk_8b0 = 20;
                } else {
                    return 7;
                }
            }
            break;
        }
        case 13:
            mUnk_8c0++;
            if (mUnk_8c0 >= 180) {
                mUnk_8f0->func_ov027_020db608(mUnk_8dc + 58, 0);
                mUnk_8b0 = 14;
            }
            break;
        case 14:
            mUnk_8f0->func_ov027_020db608(70, 0);
            return 0;
        case 22:
            if (func_ov027_020e9d58() != 0) {
                return 2;
            }
            break;
        case 9:
            return func_ov027_020e9dc4() ? 8 : 6;
    }
    return data_ov027_020eadd8.mUnk_00 == 1 ? 8 : 3;
}
