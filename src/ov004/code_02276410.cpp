#include "ov004/code_02276410.h"
#include "code_02068e10.h"
#include "code_02076f0c.h"
#include "code_020776b4.h"
#include "code_020779a0.h"
#include "code_020792f0.h"
#include "main/code_02004774.h"
#include "ov004/code_02272790.h"
#include "ov004/code_02275b70.h"
#include "ov004/code_0229bd28.h"
#include "ov004/code_0229c9f4.h"
#include "string.h"
#include "code_02273d24.h"

u8 data_ov004_022b1784[4] = {0, 0, 0, 0};

char data_ov004_022b1788[20] = "https:///download";
u8 data_ov004_022b179c[20] = "https://%s/download";
u8 data_ov004_022b17b0[8] = "9000";
struct Unkov004_022ef47c *data_ov004_022ef47c;

s32 func_ov004_02276410(void) {
    struct Unkov004_022ef478 *v1;
    struct Unkov004_022ef478 *v2;

    if (data_ov004_022ef478 != 0) {
        func_020793c0();
    }
    v1 = (struct Unkov004_022ef478 *) func_ov004_02275a74(4, 0x1e20);
    data_ov004_022ef478 = v1;
    if (v1 == 0) {
        func_ov004_02275a28(9, 0xffffb17c);
        return 0;
    }
    MI_CpuFill8(v1, 0, 0x1e20);
    MI_CpuCopy8(data_ov004_022b1784, &data_ov004_022ef478->mUnk_1c14.mUnk_34, 9);
    data_ov004_022ef478->mUnk_1c14.mUnk_40 = (void *(*) (char *, s32)) func_ov004_02275a74;
    data_ov004_022ef478->mUnk_1c14.mUnk_44 = (void (*)(char *, void *, s32)) func_ov004_02275ab8;
    v2 = data_ov004_022ef478;
    func_ov004_0226fc98(&v2->mUnk_1c14, &v2->mUnk_0000);
    return 1;
}

s32 func_ov004_022764d4(void) {
    s32 v1;
    s32 v2;
    s32 b0[113];

    if (data_ov004_022ef478 == 0) {
        return 0;
    }
    v1 = func_ov004_0226ff84();
    switch (v1) {
        case 0:
            return 2;
        case 0x15:
            func_ov004_0226fefc();
            func_ov004_02275ab8(4, data_ov004_022ef478, 0x1e20);
            data_ov004_022ef478 = 0;
            return 3;
        case 0x14:
            func_ov004_0226fefc();
            func_ov004_02275ab8(4, data_ov004_022ef478, 0x1e20);
            data_ov004_022ef478 = 0;
            return 5;
        default:
            func_ov004_0226ffd0(b0);
            func_ov004_0226fefc();
            func_ov004_02275ab8(4, data_ov004_022ef478, 0x1e20);
            v2 = b0[0];
            data_ov004_022ef478 = 0;
            func_ov004_02275a28(2, v2);
            return 4;
    }
}

void *func_ov004_022765cc(s32 a0, s32 a1) {
    return func_ov004_02275a84(6, a0, a1);
}

void func_ov004_022765e4(struct Unkov004_022ef47c *a0) {
    func_ov004_02275ab8(6, a0, 0);
}

void func_ov004_022765fc(s32 a0, s32 a1, s32 a2) {
    if (a1 == 0) {
        data_ov004_022ef47c->mUnk_00(a0, a1, a2);
        return;
    }
    switch (a1) {
        case 6:
            break;
        case 1:
            func_ov004_02275a28(9, 0xffff86e7);
            break;
        case 2:
            func_020793c0();
            break;
        case 3:
            func_ov004_02275a28(0xf, 0xffff86d4);
            break;
        case 4:
            func_ov004_02275a28(0xe, 0xffff86ca);
            break;
        case 5:
            func_ov004_02275a28(0xe, 0xffff86e8 - a2);
            break;
        case 7:
            func_020793c0();
            break;
        case 8:
            func_ov004_02275a28(9, 0xffff86df);
            break;
        default:
            func_020793c0();
            break;
    }
    data_ov004_022ef47c->mUnk_00(a0, a1, a2);
}

void func_ov004_022766f4(void) {
    struct Unkov004_022ef47c *v1;
    s32 (*v2)(...);

    OS_JoinThread(&data_ov004_022ef47c->mUnk_9c0);
    v1 = data_ov004_022ef47c;
    v2 = v1->mUnk_04;
    func_ov004_022765e4(v1);
    data_ov004_022ef47c = 0;
    if (v2 == 0) {
        return;
    }
    v2();
}

void func_ov004_02276738(void) {
    s32 v3;

    while (1) {
        v3 = func_ov004_022763ec();
        if (v3 == 3) {
            struct Unkov004_022ef47c *v1;
            u8 b1[0x100];
            u8 b2[0x190];

            v1 = data_ov004_022ef47c;
            if (strlen(v1->mUnk_50) + strlen(data_ov004_022b1788) > 0xff) {
                func_ov004_022765fc(0, 8, -1);
                return;
            }
            func_02076f0c(b1, 0x100, data_ov004_022b179c, (s32) v1->mUnk_50);
            v1 = data_ov004_022ef47c;
            if (func_ov004_02273f6c((const u8 *) v1->mUnk_91, strlen((char *) v1->mUnk_91), (char *) b2, 0x190) < 0) {
                func_ov004_022765fc(0, 8, -1);
                return;
            }
            if (func_ov004_0229c2d4((s32) func_ov004_022765cc, (s32(*)()) func_ov004_022765e4, (s32) b1, (s32) b2,
                                    (s32) data_ov004_022ef47c->mUnk_08, (s32) data_ov004_022ef47c->mUnk_28,
                                    (s32) func_ov004_022765fc) == 0) {
                func_ov004_022765fc(0, 8, -1);
                return;
            }
            data_ov004_022ef47c->mUnk_48 = 1;
            func_ov004_022765fc(0, 0, -1);
            return;
        } else if (v3 == 4) {
            s32 b0;

            func_ov004_022758d0(&b0);
            func_ov004_02275a28(0xe, b0);
            data_ov004_022ef47c->mUnk_00(0, 3, -1);
            return;
        } else if (v3 == 5) {
            func_ov004_022765fc(0, 6, -1);
        }
        func_020779a0(100);
    }
}

struct Unkov004_022ef47c_2 {
    /* 000 */ s32 (*mUnk_00)(...);
    /* 004 */ s32 (*mUnk_04)(...);
    /* 008 */ u8 mUnk_08[0x20];
    /* 028 */ u8 mUnk_28[0x20];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c[0x4];
    /* 050 */ u8 mUnk_50[0x41];
    /* 091 */ u8 mUnk_91[0x92f];
    /* 9c0 */ u8 mUnk_9c0[0x4];
};

extern u8 data_ov004_022b17b0[];

s32 func_ov004_022768f0(s32 (*a0)(), s32 a1, s32 a2) {
    struct Unkov004_022ef47c_2 *v1;
    struct Unkov004_022ef47c_2 *v2;

    if (func_ov004_02275a0c() != 0) {
        return 0;
    }
    v1 = (struct Unkov004_022ef47c_2 *) func_ov004_022765cc(0xa80, 0x20);
    (*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c) = v1;
    v1->mUnk_48 = 0;
    ((s32(*)(...)) MI_CpuFill8)((*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c), 0, 0xa80);
    (*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c)->mUnk_00 = (int (*)(...))(a0);
    strncpy((char *) (*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c)->mUnk_08, (const char *) a1, 0x1f);
    strncpy((char *) (*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c)->mUnk_28, (const char *) a2, 0x1f);
    if (func_ov004_02276378((char *) data_ov004_022b17b0,
                            (s32) (*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c)->mUnk_4c) == 0) {
        func_ov004_022765e4((struct Unkov004_022ef47c *) (*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c));
        (*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c) = 0;
        return 0;
    }
    v2 = (*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c);
    OS_CreateThread((OSThread *) v2->mUnk_9c0, (void (*)(void *)) func_ov004_02276738, 0, (void *) v2->mUnk_9c0, 0x800,
                    0x10);
    OS_WakeupThreadDirect((OSThread *) (*(struct Unkov004_022ef47c_2 **) &data_ov004_022ef47c)->mUnk_9c0);
    return 1;
}

s32 func_ov004_02276a08(s32 (*a0)(...)) {
    struct Unkov004_022ef47c *v1;

    v1 = data_ov004_022ef47c;
    if (!v1) {
        return 0;
    }
    v1->mUnk_04 = a0;
    if (data_ov004_022ef47c->mUnk_48 == 0) {
        func_ov004_022766f4();
    } else {
        func_ov004_0229c4c0((s32(*)()) func_ov004_022766f4);
    }
    return 1;
}

s32 func_ov004_02276a54(u8 *a0, u8 *a1, u8 *a2) {
    if (func_ov004_02275a0c() != 0) {
        return 0;
    }
    return func_ov004_0229bf30((s8 *) a0, (s8 *) a1, (s8 *) a2);
}

s32 func_ov004_02276a88(struct Unkov004_022f29a8 *a0) {
    if (func_ov004_02275a0c() != 0) {
        return 0;
    }
    return func_ov004_0229cdfc(a0);
}

s32 func_ov004_02276aac(void *a0, s32 a1, s32 a2) {
    if (func_ov004_02275a0c() != 0) {
        return 0;
    }
    MI_CpuFill8(a0, 0, a2 * 0xb0);
    return func_ov004_0229ce78(a0, a1, a2);
}

s32 func_ov004_02276af4(s8 *a0, u8 *a1, s32 a2) {
    if (func_ov004_02275a0c() != 0) {
        return 0;
    }
    return func_ov004_0229d13c(a0, a1, a2, 0);
}

s32 func_ov004_02276b2c(s32 a0, s32 a1) {
    if (func_ov004_02275a0c() != 0) {
        return 0;
    }
    return func_ov004_0229d300(a0, a1);
}
