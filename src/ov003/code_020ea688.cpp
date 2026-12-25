#include "ov003/code_020ea688.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02041f14.h"
#include "main/code_02052d68.h"
#include "main/code_0205f000.h"
#include "ov003/code_020e9ebc.h"
#include "main/code_0201071c.h"

static inline void func_ov003_020ea688_inline(struct Unkov003_020ea56cV *a0) {
    a0->mUnk_28 = 1;
    a0->mUnk_26 = 0;
    a0->mUnk_24 = a0->mUnk_4f4->mUnk_4c;
    if (a0->mUnk_27 != 0) {
        a0->mUnk_27--;
    }
    if (a0->mUnk_27 == 0) {
        a0->mUnk_26 = 3;
        a0->mUnk_24 = 0x1e;
    }
}

static inline void func_ov003_020ea688_inline2(struct Unkov003_020ea56cV *a0, s32 y, s32 x) {
    UnkStruct_020103f4 *v33 = a0->mUnk_2dc;
    s32 v36 = v33->mUnk_f0.mUnk_04 + v33->mUnk_f0.mUnk_08;
    Unk020031ac *v37 = v33->func_v11();
    a0->mUnk_2e0.func_v9(v37->mUnk_00 + (x << 4), v33->func_v11()->mUnk_04 - v36 + (y << 4));
}

void func_ov003_020ea688(struct Unkov003_020ea56cV *a0, s32 a1) {
    switch (a0->mUnk_26) {
        case 0:
            if (a0->mUnk_24 != 0) {
                a0->mUnk_24--;
            } else {
                a0->mUnk_24 = 0x3c;
                a0->mUnk_26 = 1;
                a0->mUnk_28 = 0;
                a0->mUnk_f8.func_v5(8, 1);
                data_020b617c.func_020220cc(a0->mUnk_4f0->mUnk_2e, 0x40);
            }
            break;
        case 1:
            if (a0->mUnk_f8.mUnk_20.mUnk_8c != 0 || a0->mUnk_f8.mUnk_20.func_ov003_020efebc_inline()) {
                a0->mUnk_26 = 2;
                if (a0->mUnk_f8.func_020109d8(0x10)) {
                    a0->mUnk_f8.func_v5(0x10, 1);
                    if (a0->mUnk_f8.mUnk_20.mUnk_0c == 1) {
                        a0->mUnk_29 = 1;
                    } else {
                        a0->mUnk_29 = 0;
                    }
                }
                a0->mUnk_f4->func_v6((UnkStruct_0211d980 *) &a0->mUnk_f8, a0->mUnk_f8.mUnk_124);
                a0->mUnk_24 = 0x1e;
            }
            break;
        case 2:
            if (a0->mUnk_4f0->mUnk_54 != 0 || a0->mUnk_29 != 0) {
                if (a0->mUnk_24 != 0) {
                    a0->mUnk_24--;
                } else if (a0->mUnk_f4->mUnk_0f == 0) {
                    if (a0->mUnk_f8.mUnk_20.mUnk_8c != 0 || a0->mUnk_f8.mUnk_20.func_ov003_020efebc_inline()) {
                        if (a0->mUnk_f8.mUnk_0c == 0x10 && a0->mUnk_f8.func_020109d8(0x20)) {
                            a0->mUnk_f8.func_v5(0x20, 1);
                        } else {
                            func_ov003_020ea688_inline(a0);
                        }
                    }
                }
            } else {
                if (a0->mUnk_f4->mUnk_0f == 0) {
                    s32 v18 = 1;
                    if (a0->mUnk_28 == 0) {
                        if (a0->mUnk_f8.mUnk_20.mUnk_8c != 0 || a0->mUnk_f8.mUnk_20.func_ov003_020efebc_inline()) {
                            if (a0->mUnk_f8.mUnk_0c == 0x10 && a0->mUnk_f8.func_020109d8(0x20)) {
                                a0->mUnk_f8.func_v5(0x20, 1);
                                v18 = 0;
                            }
                        } else {
                            v18 = 0;
                        }
                    }
                    if (v18 != 0) {
                        func_ov003_020ea688_inline(a0);
                    }
                } else if (a0->mUnk_28 == 0) {
                    switch (a0->mUnk_f8.mUnk_0c) {
                        case 0x10:
                            if (a0->mUnk_f8.mUnk_20.mUnk_8c != 0 || a0->mUnk_f8.mUnk_20.func_ov003_020efebc_inline()) {
                                if (!a0->mUnk_f8.func_020109d8(0x20)) {
                                    a0->mUnk_28 = 1;
                                } else {
                                    a0->mUnk_f8.func_v5(0x20, 1);
                                }
                            }
                            break;
                        case 0x20:
                            if (a0->mUnk_f8.mUnk_20.func_ov003_020efebc_inline()) {
                                a0->mUnk_28 = 1;
                            }
                            break;
                    }
                }
            }
            break;
        case 3:
            if (a0->mUnk_24 != 0) {
                a0->mUnk_24--;
            } else {
                a0->mUnk_26 = 4;
                a0->mUnk_24 = 0x1e;
            }
            break;
        case 4:
            if (a0->mUnk_24 != 0) {
                a0->mUnk_24--;
                s32 v24 = 0x1e - a0->mUnk_24;
                s32 v25 = 0xa - v24;
                a0->mUnk_2dc->mUnk_f0.mUnk_04 = v24 * (v24 * v24) * 0x333;
                if (v25 < 0) {
                    v25 = 0;
                }
                UnkStruct_020103f4 *v26 = a0->mUnk_2dc;
                v26->mUnk_148.mUnk_18 = (s32) (4096.0f * (0.1f * v25));
                v26->mUnk_148.mUnk_1c = (s32) (4096.0f * (1.0f + 0.1f * (10 - v25)));
                UnkStruct_020103f4 *v27 = a0->mUnk_2dc;
                s32 v28 = v27->mUnk_f0.mUnk_04 + v27->mUnk_f0.mUnk_08;
                if (v27->func_v11()->mUnk_04 - v28 < 0) {
                    a0->mUnk_f4->func_v9();
                    a0->mUnk_22 = 4;
                }
            } else {
                a0->mUnk_f4->func_v9();
                a0->mUnk_22 = 4;
            }
            break;
        case 5:
            if (a0->mUnk_24 != 0) {
                a0->mUnk_24--;
                UnkStruct_020126e4B *v32 = func_020126e4((struct Unk02012214 *) &a0->mUnk_2dc->mUnk_20, 0);
                if (v32) {
                    func_ov003_020ea688_inline2(a0, v32->mUnk_02, v32->mUnk_00);
                }
                a0->mUnk_2e0.func_v2(a1);
            } else {
                if (a0->mUnk_08 < 0x80000) {
                    a0->mUnk_2dc->func_02010968(0xb000);
                    a0->mUnk_2dc->mUnk_b0.func_02013a88(0xb000, 0x4000);
                } else {
                    a0->mUnk_2dc->func_02010968(0xd000);
                    a0->mUnk_2dc->mUnk_b0.func_02013a88(0xd000, 0x4000);
                }
                a0->mUnk_24 = 0x50;
                a0->mUnk_26 = 6;
            }
            break;
        case 6:
            if (a0->mUnk_24 != 0 && a0->mUnk_2dc->func_v11()->mUnk_04 > -0xa000) {
                a0->mUnk_24--;
                UnkStruct_020126e4B *v42 = func_020126e4((struct Unk02012214 *) &a0->mUnk_2dc->mUnk_20, 0);
                if (v42) {
                    func_ov003_020ea688_inline2(a0, v42->mUnk_02, v42->mUnk_00);
                }
                a0->mUnk_2e0.func_v2(a1);
            } else {
                a0->mUnk_26 = 7;
                a0->mUnk_22 = 4;
                a0->mUnk_f4->func_v9();
            }
            break;
    }
    if (a0->mUnk_14 != 0) {
        a0->mUnk_14--;
    }
}
