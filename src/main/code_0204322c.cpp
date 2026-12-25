#include "main/code_0204322c.h"
#include "main/code_02046f1c.h"
#include "types.h"

static inline u16 func_0204322c_inline(u8 a1, u8 a2) {
    return a1 | (u16) (a2 << 8);
}

void UnkStruct_020422a4::func_0204322c() {
    s32 v1[4];
    s32 v2[4];
    s32 v3[4];
    s32 v4[4];
    s32 v5[4];
    s32 v6[4];
    s32 v7[4];
    u8 v8[4];
    u8 v20;
    u8 v21;
    u8 j;
    s32 v9;
    u16 v10;

    if (vfunc_74() != 0) {
        return;
    }
    v9 = vfunc_44();
    v10 = 2;
    v3[0] = data_020b7cc0.mUnk_a8c.mUnk_34[0].mUnk_00;
    v4[0] = data_020b7cc0.mUnk_a8c.mUnk_34[0].mUnk_02;
    if (data_020b7cc0.mUnk_a8c.mUnk_34[0].mUnk_04 != 0) {
        v1[0] = data_020b7cc0.mUnk_a8c.mUnk_34[0].mUnk_04;
        v2[0] = data_020b7cc0.mUnk_a8c.mUnk_34[0].mUnk_06;
    } else {
        v1[0] = v3[0];
        v2[0] = v4[0];
    }
    v5[0] = data_020b7cc0.mUnk_a8c.mUnk_0c;
    v6[0] = data_020b7cc0.mUnk_a8c.mUnk_0e;
    for (u8 i = 1; i < 4; i++) {
        if ((v9 & v10) == 0 || vfunc_7c(i) == 0) {
            v5[i] = -1;
            v6[i] = -1;
            v1[i] = -1;
            v2[i] = -1;
            vfunc_78(i, 0);
        } else {
            v3[i] = data_020b874c.mUnk_34[i].mUnk_00;
            v4[i] = data_020b874c.mUnk_34[i].mUnk_02;
            if (data_020b874c.mUnk_34[i].mUnk_04 != 0) {
                v1[i] = data_020b874c.mUnk_34[i].mUnk_04;
                v2[i] = data_020b874c.mUnk_34[i].mUnk_06;
            } else {
                v1[i] = data_020b874c.mUnk_64[i].mUnk_07;
                v2[i] = data_020b874c.mUnk_64[i].mUnk_0a;
            }
            v5[i] = data_020b874c.mUnk_64[i].mUnk_06;
            v6[i] = data_020b874c.mUnk_64[i].mUnk_08;
        }
        v10 <<= 1;
    }
    for (u8 i = 0; i < 4; i++) {
        mUnk_0c[i] = 0;
    }
    for (u8 i = 0; i < 4; i++) {
        if (vfunc_7c(i) != 0) {
            s32 v13;
            s32 v11 = v5[i];
            s32 v12;
            if (v11 != 0) {
                func_020474c0("TimeCount:%d\n", func_020441a8());
                func_020474c0("request num = %d aid = %d\n", v11, i);
            }
            switch (v11) {
                case 4:
                    v12 = 18;
                    v1[i] = v12;
                    v2[i] = v6[i];
                    break;
                case 5:
                    v12 = 19;
                    v1[i] = v12;
                    v2[i] = 0;
                    break;
                case 1:
                    v12 = 3;
                    v1[i] = v12;
                    v2[i] = v6[i];
                    break;
                case 2:
                    for (j = 0; j < 4; j++) {
                        if (i != j && func_02043da0(v1[j]) == 3 && (u8) v2[j] == (u8) v6[i]) {
                            break;
                        }
                    }
                    if (j < 4) {
                        v12 = 11;
                        v13 = j;
                    } else {
                        v13 = v6[i];
                        v12 = 6;
                        data_020b874c.mUnk_cb8[i].mUnk_08.mUnk_00.mUnk_03 = v13;
                    }
                    v1[i] = v12;
                    v2[i] = v13;
                    break;
                case 3:
                case 6:
                case 7:
                    switch (v11) {
                        case 3:
                            v12 = 15;
                            break;
                        case 6:
                            v12 = 20;
                            break;
                        case 7:
                            v12 = 21;
                            break;
                    }
                    v13 = v6[i];
                    v1[i] = v12;
                    v2[i] = v13;
                    func_02043be8(i, v12, v13);
                    break;
                case 0:
                case 8:
                    break;
            }
            if (v11 != 0) {
                func_02043c74(0, 0);
            }
        }
    }
    for (u8 i = 0; i < 4; i++) {
        v7[i] = func_02043da0(v1[i]);
    }
    for (u8 i = 0; i < 4; i++) {
        v8[i] = 1 << i;
        switch (v7[i]) {
            case 1:
            case 2: {
                u8 v11 = v2[i];
                for (s32 j = 0; j < 4; j++) {
                    if (j != i) {
                        switch (v7[j]) {
                            case 1:
                            case 2:
                                if (v11 == (u8) v2[j]) {
                                    v8[i] |= (u8) (1 << j);
                                }
                                break;
                        }
                    }
                }
                break;
            }
            case 3:
                for (s32 j = 0; j < 4; j++) {
                    if (i != j && v7[j] == 4 && i == (v2[j] & 0xff)) {
                        v8[i] |= (u8) (1 << j);
                    }
                }
                break;
            case 4: {
                for (s32 j = 0; j < 4; j++) {
                    if (i != j) {
                        BOOL v12 = FALSE;
                        switch (v7[j]) {
                            case 3:
                                if (j == (u8) v2[i]) {
                                    v12 = TRUE;
                                }
                                break;
                            case 4:
                                if ((u8) v2[i] == (u8) v2[j]) {
                                    v12 = TRUE;
                                }
                                break;
                        }
                        if (v12) {
                            v8[i] |= (u8) (1 << j);
                        }
                    }
                }
                break;
            }
        }
    }
    for (u8 i = 0; i < 4; i++) {
        v20 = v1[i];
        switch (func_02043da0(v20)) {
            case 1:
                if ((u8) ((1 << i) - 1) & v8[i]) {
                    v1[i] = 3;
                    func_02043be8(i, 3, v2[i]);
                } else if (v3[i] != 1) {
                    v1[i] = 2;
                    func_02043be8(i, 2, v2[i]);
                }
                break;
            case 2:
                if (!((u8) ((1 << i) - 1) & v8[i])) {
                    v1[i] = 2;
                    func_02043be8(i, 2, v2[i]);
                } else if (v5[i] == 1) {
                    v1[i] = 3;
                    func_02043be8(i, 3, v2[i]);
                }
                break;
            case 3: {
                u8 v12;
                v21 = v2[i];
                v12 = v8[i];
                u8 v14 = 1 << i;
                s32 j;
                for (j = 0; j < 4; j++) {
                    if (i != j && func_02043da0(v3[j]) == 4 && i == (u8) v4[j]) {
                        v14 |= (u8) (1 << j);
                    }
                }
                if (v12 != v14) {
                    u8 v17;
                    u16 v18;
                    for (u8 k = 0; k < 4; k++) {
                        if (k == i) {
                            v17 = 6;
                            v18 = func_0204322c_inline(v21, v12);
                        } else if (v12 & (1 << k)) {
                            v17 = 11;
                            v18 = func_0204322c_inline(i, v12);
                        } else {
                            continue;
                        }
                        func_02043be8(k, v17, v18);
                    }
                } else {
                    u16 v15 = func_0204322c_inline(v21, v12);
                    switch (v20) {
                        case 6:
                            if (v3[i] != 7) {
                                func_02043be8(i, 6, v15);
                            } else {
                                BOOL v16 = FALSE;
                                for (u8 k = 0; k < 4; k++) {
                                    if (k != i && (v12 & (1 << k)) && (v3[k] != 12 || v12 != (u8) (v4[k] >> 8))) {
                                        func_02043be8(k, 11, (v15 & 0xff00) | i);
                                        v16 = TRUE;
                                    }
                                }
                                if (!v16) {
                                    func_02043be8(i, 8, v15);
                                }
                            }
                            break;
                        case 8:
                            if (v3[i] != 9) {
                                func_02043be8(i, 8, v15);
                            } else {
                                BOOL v16 = FALSE;
                                for (u8 k = 0; k < 4; k++) {
                                    if (k != i && (v12 & (1 << k)) && v3[k] != 10) {
                                        func_02043be8(k, 13, (v15 & 0xff00) | i);
                                        v16 = TRUE;
                                    }
                                }
                                if (!v16) {
                                    func_02043be8(i, 5, v15);
                                }
                            }
                            break;
                        case 5:
                            if (v3[i] != 5) {
                                func_02043be8(i, 5, v15);
                            }
                            break;
                    }
                }
                break;
            }
            case 6:
                func_02043be8(i, 18, v2[i]);
                break;
            case 7:
                func_02043be8(i, 19, v2[i]);
                break;
        }
    }
}
