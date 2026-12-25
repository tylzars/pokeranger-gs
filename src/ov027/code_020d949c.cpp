#include "ov027/code_020d949c.h"
#include "code_020da4ec.h"
#include "code_020da500.h"
#include "code_020da510.h"
#include "ov027/code_020d8a60.h"
#include "ov027/code_020da180.h"
#include "types.h"
#include "code_02084568.h"
#include "cache_flush_and_invalidate.h"
#include "multiboot_communication.h"
#include "code_02079d64.h"
#include "code_020790cc.h"
#include "code_02085048.h"
#include "code_02085554.h"
#include "code_02085794.h"
#include "code_020792f0.h"
#include "ov027/code_020da458.h"
#include "code_020da840.h"
#include "ov027/code_020d8ad8.h"

s32 func_ov027_020d949c(void) {
    s32 v1;

    v1 = func_ov027_020da524();
    switch (v1) {
        default:
            return v1;
        case 2:
            if (func_ov027_020d8b60() != 0 && func_ov027_020dab64(func_ov027_020d8b08()) != 0) {
                func_ov027_020da634()->mUnk_0c = 1;
                return (s32) func_ov027_020da4ec(3);
            }
            return func_ov027_020d8a60();
        case 1:
            func_ov027_020d8bc8();
            if (func_ov027_020dac20() == 0) {
                return func_ov027_020d8a60();
            }
            return (s32) func_ov027_020da4ec(3);
    }
}

void func_ov027_020d9514(WirelessMessage *a0) {
    u32 v3;
    s32 v2;

    if (a0->mResultCode == 0) {
        v2 = a0->mAidBitmap;
        for (v3 = 1; v3 < 0x10; v3++) {
            if ((v2 & (1 << v3)) != 0) {
                func_ov027_020d8ad8(v3);
            }
        }
        if (func_ov027_020d8a98() != 0) {
            return;
        }
        return;
    }
    func_ov027_020daa80(a0->mResultCode);
    func_ov027_020d8a60();
}

void func_ov027_020d9568(WirelessMessage *a0) {
    s32 v1;
    s32 v2;

    func_ov027_020daa84(a0->mState);
    v1 = a0->mResultCode;
    if (v1 == 0) {
        if (a0->mCommand == 0xe && func_ov027_020d8a98() != 0) {
            return;
        }
        v2 = func_ov027_020da524();
        switch (v2) {
            default:
                return;
            case 2:
                func_ov027_020da4ec(0xa);
                return;
            case 1:
                func_ov027_020da4ec(0xb);
                return;
        }
    }
    if (v1 == 9 || v1 == 0xd || v1 == 0xf) {
        return;
    }
    func_ov027_020d8a60();
}

enum func_ov027_020d95e0_inline_enum { func_ov027_020d95e0_inline_enum_0, func_ov027_020d95e0_inline_enum_1 };

void func_ov027_020d95e0(WirelessMessage *a0) {
    struct Unkov027_020da658 *v1;
    struct Unkov027_020da9fc *v2;
    enum func_ov027_020d95e0_inline_enum a;

    v1 = func_ov027_020da658();
    if (v1->mUnk_19 != 1) {
        return;
    }
    v2 = v1->mUnk_0c;
    DC_FlushRange(a0->mData, a0->mLength);
    MI_CpuCopy8(a0->mData, v1->mUnk_0c, a0->mLength);
    if (func_ov027_020da68c() != v2->mUnk_00.mUnk_00_0) {
        return;
    }
    if (func_ov027_020da6a4() < v2->mUnk_00.mUnk_00_8) {
        return;
    }
    func_ov027_020da9fc(v1->mUnk_0c);
    a = (enum func_ov027_020d95e0_inline_enum) v2->mUnk_08_0;
    if (v1->mUnk_1c != a) {
        return;
    }
    func_ov027_020daaa0(v1->mUnk_0c);
    if (func_ov027_020daa4c((struct Unkov027_020da9fc_2 *) v1->mUnk_0c) != 0 && v2->mUnk_08_8 != 1) {
        v1->mUnk_19 = 2;
        return;
    }
    v1->mUnk_19 = 0;
}

void func_ov027_020d96a0(WirelessMessage *a0) {
    struct Unkov027_020d8ad8 *v7;
    s32 v6;
    struct Unkov027_020d8ad8 *v5;
    s32 v4;
    struct Unkov027_020d8ad8 *v3;
    struct Unkov027_020da9fc *v2;
    struct Unkov027_020da658 *v1;

    v1 = func_ov027_020da658();
    if (func_ov027_020da524() != 2) {
        return;
    }
    if (v1->mUnk_19 == 2) {
        return;
    }
    v2 = v1->mUnk_0c;
    DC_FlushRange(a0->mData, a0->mLength);
    MI_CpuCopy8(a0->mData, v1->mUnk_0c, a0->mLength);
    if (func_ov027_020da68c() != v2->mUnk_00.mUnk_00_0) {
        return;
    }
    if (func_ov027_020da6a4() < v2->mUnk_00.mUnk_00_8) {
        return;
    }
    func_ov027_020da9fc(v1->mUnk_0c);
    if (v2->mUnk_08_0 != 0xfd) {
        return;
    }
    v3 = func_ov027_020da634()->mUnk_00;
    v4 = a0->mAid;
    v5 = v3;
    for (v6 = 0; v6 < 1; v6++, v5++) {
        if (v4 == v5->mUnk_06) {
            v7 = &v3[v6];
            v7->mUnk_08 = 1;
            v7->mUnk_09 = 3;
            v1->mUnk_1a = 0xb4;
            v1->mUnk_19 = 0;
            return;
        }
    }
}

void func_ov027_020d9788(WirelessMessage *a0) {
    struct Unkov027_020da658 *v1;
    struct Unkov027_020da9fc *v4;

    v1 = func_ov027_020da658();
    if (v1->mUnk_1c == 0xfd) {
        func_ov027_020d96a0(a0);
        return;
    }
    if (v1->mUnk_19 != 1 && *(volatile u8 *) &v1->mUnk_19 != 3) {
        return;
    }
    if (v1->mUnk_1b != 0) {
        return;
    }
    v4 = v1->mUnk_0c;
    DC_FlushRange(a0->mData, a0->mLength);
    MI_CpuCopy8(a0->mData, v1->mUnk_0c, a0->mLength);
    if (func_ov027_020da68c() != v4->mUnk_00.mUnk_00_0) {
        return;
    }
    if (func_ov027_020da6a4() < v4->mUnk_00.mUnk_00_8) {
        return;
    }
    func_ov027_020da9fc(v1->mUnk_0c);
    if (v4->mUnk_08_0 != v1->mUnk_1c) {
        return;
    }
    func_ov027_020daaa0(v1->mUnk_0c);
    v1->mUnk_19 = 0;
    if (func_ov027_020daa4c((struct Unkov027_020da9fc_2 *) v1->mUnk_0c) != 0) {
        if (v4->mUnk_08_0 == 0xfd) {
            func_ov027_020d96a0(a0);
        } else {
            MI_CpuCopy8((u8 *) v1->mUnk_0c + v4->mUnk_0c_0, v1->mUnk_04, v4->mUnk_0c_8);
        }
        v4->mUnk_08_8 = 0;
        v1->mUnk_1b = 4;
    } else {
        v4->mUnk_08_8 = 1;
    }
}

void func_ov027_020d98b8(WirelessMessage *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_ov027_020daa84(a0->mState);
    if (a0->mResultCode != 0) {
        return;
    }
    v1 = a0->mState;
    switch (v1) {
        default:
            return;
        case 0x15:
            v2 = func_ov027_020da4dc();
            if (v2 != 0xa && v2 != 0xb) {
                return;
            }
            v3 = func_ov027_020da658()->mUnk_18;
            switch (v3) {
                default:
                    return;
                case 1:
                    func_ov027_020d95e0(a0);
                    return;
                case 2:
                    func_ov027_020d9788(a0);
                    return;
            }
            break;
        case 7:
            func_ov027_020da5dc(1);
            func_ov027_020da5f0(0);
            return;
        case 9:
            if (func_ov027_020da5cc()) {
                func_ov027_020da5f0(1);
            }
            v4 = func_ov027_020da4dc();
            switch (v4) {
                default:
                    return;
                case 0xa:
                    func_ov027_020d8ad8(a0->mAid);
                    return;
                case 0xb:
                    func_ov027_020da5dc(0);
                    return;
            }
            break;
    }
}

void func_ov027_020d998c(WirelessMessage *a0) {
    if (a0->mResultCode == 0) {
        if (func_ov027_020d8a98() == 0) {
            func_ov027_020d949c();
        }
        return;
    }
    func_ov027_020daa80(a0->mResultCode);
    func_ov027_020da4ec(4);
    func_020793c0();
}

void func_ov027_020d99c4(WirelessMessage *a0) {
    if (a0->mResultCode == 0) {
        if (func_ov027_020dab38() == 0) {
            func_020793c0();
            return;
        }
        func_ov027_020da4ec(2);
        return;
    }
    func_ov027_020daa80(a0->mResultCode);
    func_ov027_020d8a60();
}

void func_ov027_020d9a00(WirelessMessage *a0) {
    if (a0->mResultCode == 0) {
        func_ov027_020da5b8(0);
        if (DWCi_GetConnectionAID() == 0xc) {
            if (func_ov027_020dae2c() == 0) {
                func_020793c0();
                return;
            }
            func_ov027_020da4ec(3);
            return;
        }
        if (func_ov027_020dadd4() == 0) {
            func_020793c0();
            return;
        }
        func_ov027_020da4ec(3);
        return;
    }
    func_ov027_020daa80(a0->mResultCode);
    func_ov027_020da4ec(4);
    func_020793c0();
}

void func_ov027_020d9a78(WirelessMessage *a0) {
    if (a0->mResultCode == 0) {
        func_ov027_020da4ec(0xc);
        func_ov027_020da604(1);
        return;
    }
    func_ov027_020daa80(a0->mResultCode);
    func_ov027_020da4ec(4);
    func_020793c0();
}

s32 func_ov027_020d9ab0(void) {
    if (WM_SetIndCallback((void (*)(WirelessMessage *)) func_ov027_020d8c7c) == 0) {
        return 1;
    }
    func_ov027_020da4ec(4);
    return 0;
}

void func_ov027_020d9adc(void) {
    switch (func_ov027_020da4dc()) {
        case 0:
        case 1:
        case 2:
            func_ov027_020dab10();
            break;
    }
}

void func_ov027_020d9afc(void *a0, u32 a1, u16 a2) {
    if (a1 > func_ov027_020da4c4()->mParentMaxSize) {
        return;
    }
    DC_FlushRange(a0, a1);
    func_ov027_020daaa4(a0, a1, a2);
}

s32 func_ov027_020d9b3c(void) {
    return 0x5c0;
}

s32 func_ov027_020d9b44(void) {
    return 0x5c0;
}

s32 func_ov027_020d9b4c(void) {
    s32 v1;

    v1 = 0xf00;
    v1 += func_ov027_020d9b3c() << 1;
    return v1 + (func_ov027_020d9b44() << 1) + 0x100;
}

void func_ov027_020d9b6c(struct Unkov027_020d9b6cZ *a0, void *a1) {
    s32 v1;
    struct Unkov027_020eacdc *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    u16 *v13;
    u16 *v14;
    u8 b0[8];

    v1 = (s32) a1;
    ((s32(*)(...)) func_ov027_020da4c4)(v10);
    v2 = func_ov027_020da4d0();
    v3 = v1 & 0x1f;
    if (v3 != 0) {
        v1 += 0x20 - v3;
    }
    OS_GetMacAddress(b0);
    v2->mUnk_00 = 0;
    v2->mUnk_01 = 0;
    v2->mUnk_02 = 0;
    v2->mUnk_03 = 4;
    v2->mUnk_04 = 0x400131;
    v2->mUnk_0c = 0;
    v2->mUnk_34 = (void *) v1;
    v4 = v1 + 0xf00;
    v2->mUnk_38 = v4;
    v5 = func_ov027_020d9b3c();
    v2->mUnk_2c = v5;
    v4 += v5;
    v6 = v4;
    v2->mUnk_3c = v6;
    v7 = func_ov027_020d9b44();
    v8 = v6 + v7;
    v2->mUnk_30 = v7;
    v2->mUnk_28 = (struct Unkov027_020da5a8 *) v8;
    v2->mUnk_24 = (ScanParam *) (v8 + 0xc0);
    v9 = v8 + 0xe0;
    WM_Init(v2->mUnk_34, 2);
    v2->mUnk_10 = func_ov027_020d9ab0();
    v10 = 0;
    v2->mUnk_14 = v10;
    v2->mUnk_18 = v10;
    v2->mUnk_1c = v10;
    v2->mUnk_20 = v10;
    v2->mUnk_40.mUnk_00.mUnk_00_0 = 0xf;
    v2->mUnk_40.mUnk_00.mUnk_00_8 = 1;
    v2->mUnk_40.mUnk_00.mUnk_00_12 = 1;
    v2->mUnk_40.mUnk_04.mUnk_00_0 = a0->mUnk_00.mUnk_00_0;
    v2->mUnk_40.mUnk_04.mUnk_00_8 = a0->mUnk_00.mUnk_00_8;
    v2->mUnk_40.mUnk_04.mUnk_00_12 = a0->mUnk_00.mUnk_00_12;
    v2->mUnk_40.mUnk_04.mUnk_00_16 = a0->mUnk_00.mUnk_00_16;
    v13 = a0->mUnk_08;
    v14 = a0->mUnk_04;
    while (v13 && v10 < 0xc) {
        v2->mUnk_48[v10] = *v13++;
        v2->mUnk_60[v10] = *v14++;
        v10++;
    }
    v2->mUnk_78 = v2->mUnk_40;
    func_ov027_020da668();
    func_ov027_020da658()->mUnk_08 = (struct Unkov027_020da9fc *) v9;
    v9 += v2->mUnk_2c;
    func_ov027_020da658()->mUnk_0c = (struct Unkov027_020da9fc *) v9;
    WM_GetNextTgid();
}

void func_ov027_020d9d24(void) {
    struct Unkov027_020da658 *v1;
    s32 v2;
    s32 v3;

    v1 = func_ov027_020da658();
    if (v1->mUnk_19 == 1) {
        v2 = v1->mUnk_1a - 1;
        v1->mUnk_1a = v2;
        if ((v2 & 0xff) != 0) {
            return;
        }
        v1->mUnk_19 = 0;
    }
    if (v1->mUnk_19 != 0) {
        return;
    }
    v3 = 0x40 - func_ov027_020da7b4();
    func_ov027_020da840(v1->mUnk_08, v1->mUnk_04, v3, 3, v1->mUnk_1c);
    func_ov027_020d9afc(v1->mUnk_08, v3 + func_ov027_020da7b4(), 0xffff);
    v1->mUnk_19 = 1;
    v1->mUnk_1a = 0x3c;
}

void func_ov027_020d9db8(void) {
    struct Unkov027_020da658 *v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020d8b60Z *v4;
    s32 v6;
    struct Unkov027_020d8ad8 *v5;
    u16 v7;
    s32 v9;

    v1 = func_ov027_020da658();
    if (v1->mUnk_19 != 0) {
        return;
    }
    if (v1->mUnk_1c == 0xfd) {
        v4 = func_ov027_020da634();
        v5 = v4->mUnk_00;
        v6 = 0;
        do {
            if (v5->mUnk_09 != 0) {
                v7 = 1 << v4->mUnk_00[v6].mUnk_06;
                func_ov027_020da840(v1->mUnk_08, v1->mUnk_04, 0, 0, 0xfd);
                func_ov027_020d9afc(v1->mUnk_08, func_ov027_020da7b4(), v7);
                v4->mUnk_00[v6].mUnk_09--;
                return;
            }
            v6++;
            v5++;
        } while (v6 < 1);
        v9 = v1->mUnk_1a - 1;
        v1->mUnk_1a = v9;
        if ((v9 & 0xff) == 0) {
            v1->mUnk_19 = 2;
        }
    } else {
        func_ov027_020da7b4();
        func_ov027_020d9b3c();
        v2 = v1->mUnk_0c->mUnk_08_8;
        if (v2 == 0) {
            v3 = v1->mUnk_1b;
            if (v3 == 0) {
                v1->mUnk_19 = 2;
                return;
            }
            v1->mUnk_1b = v3 - 1;
        }
        func_ov027_020da840(v1->mUnk_08, v1->mUnk_04, 0, v2, v1->mUnk_1c);
        func_ov027_020d9afc(v1->mUnk_08, func_ov027_020da7b4(), 0xffff);
    }
}

void func_ov027_020d9ef4(void) {
    s32 v1;

    v1 = func_ov027_020da658()->mUnk_18;
    switch (v1) {
        default:
            return;
        case 1:
            func_ov027_020d9d24();
            return;
        case 2:
            func_ov027_020d9db8();
            return;
    }
}

void func_ov027_020d9f24(void) {
    struct Unk020d949cD *v1;
    s32 v2;
    s32 v3;

    v1 = func_ov027_020da628();
    v2 = func_ov027_020da4dc();
    switch (v2) {
        default:
            return;
        case 6:
            v3 = v1->mUnk_38;
            if (v3 != 0) {
                v1->mUnk_38 = v3 - 1;
            }
            return;
        case 0xb:
            func_ov027_020d9ef4();
            return;
    }
}

void func_ov027_020d9f64(void) {
    if (func_ov027_020da4dc() == 0xa) {
        func_ov027_020d9ef4();
    }
}

void func_ov027_020d9f7c(void) {
    if (func_ov027_020da4dc() == 0xc) {
        return;
    }
    if (DWCi_GetConnectionAID() == 0xc) {
        if (func_ov027_020da4dc() == 7) {
            func_ov027_020dae00();
        }
        return;
    }
    switch (func_ov027_020da524()) {
        case 1:
            func_ov027_020d9f24();
            break;
        case 2:
            func_ov027_020d9f64();
            break;
        default:
            func_ov027_020da4d0();
            func_ov027_020da4dc();
            break;
    }
}

void func_ov027_020d9fe0(void) {
    func_ov027_020da640();
    func_ov027_020da534(2);
    func_ov027_020d9adc();
}

s32 func_ov027_020d9ff8(void) {
    s32 v1;
    s32 v2;
    struct Unk020d949cD *v3;

    v1 = func_ov027_020da524();
    v2 = 0;
    if (v1 != 1) {
        func_020793c0();
    }
    if (v1 == 1) {
        v3 = func_ov027_020da628();
        if (v3->mUnk_3b_4 == 1 && v3->mUnk_00[0].mUnk_00 != 0) {
            v2++;
        }
    }
    return v2;
}

s32 func_ov027_020da048(s32 a0) {
    return func_ov027_020da628()->mUnk_00[a0].mUnk_00;
}

s32 func_ov027_020da064(void) {
    s32 v1;
    s32 v2;
    struct Unkov027_020d8b60Z *v3;
    s32 v4;
    s32 v5;

    v1 = func_ov027_020da524();
    v2 = 0;
    if (v1 != 2) {
        func_020793c0();
    }
    if (v1 == 2) {
        v3 = func_ov027_020da634();
        if (v3->mUnk_0c == 2) {
            v4 = v3->mUnk_00[0].mUnk_00;
            if (v4 != 0) {
                v5 = v3->mUnk_00[0].mUnk_0a;
                if (v5 != 0) {
                    v2++;
                }
            }
        }
    }
    return v2;
}

s32 func_ov027_020da0b4(void) {
    s32 v1;
    s32 v2;
    struct Unkov027_020d8b60Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_ov027_020da524();
    v2 = 0;
    if (v1 != 2) {
        func_020793c0();
    }
    if (v1 == 2) {
        v3 = func_ov027_020da634();
        if (v3->mUnk_0c == 2) {
            v4 = v3->mUnk_00[0].mUnk_00;
            if (v4 != 0) {
                v5 = v3->mUnk_00[0].mUnk_08;
                if (v5 != 0) {
                    v6 = v3->mUnk_00[0].mUnk_0a;
                    if (v6 != 0) {
                        v2++;
                    }
                }
            }
        }
    }
    return v2;
}

s32 func_ov027_020da10c(s32 a0) {
    struct Unkov027_020d8ad8 *v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_ov027_020da634()->mUnk_00;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->mUnk_00;
        if (v4 != 0) {
            v5 = v1->mUnk_08;
            if (v5 != 0) {
                v6 = v1->mUnk_0a;
                if (v6 != 0) {
                    if (v2 == a0) {
                        return v3;
                    }
                    v2++;
                }
            }
        }
        v3++;
        v1++;
    } while (v3 < 1);
    return 0;
}

s32 func_ov027_020da164(s32 a0) {
    return func_ov027_020da634()->mUnk_00[a0].mUnk_00;
}
