#include "registers.h"
#include "ov004/code_022971ac.h"
#include "ov004/task_input.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228a9cc.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_022890b0.h"
#include "ov004/code_02289d94.h"
#include "ov004/code_0228a4cc.h"
#include "ov004/code_0228f694.h"
#include "ov004/code_0228f894.h"
#include "ov004/code_0228f8a0.h"
#include "ov004/code_0228ca8c.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02298698.h"
#include "ov004/jb3_list.h"
#include "ov004/sound_data.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_02074f54.h"

const u8 data_ov004_022afb94[12] = {0, 1, 14, 4, 5, 6, 14, 9, 10, 0, 0, 0};
const Rect data_ov004_022afb42[3] = {{0x84, 0x1b, 0xfc, 0x2c}, {0x84, 0xac, 0xfc, 0xbd}, {4, 0xac, 0x7c, 0xbd}};

const u8 data_ov004_022afba0[12] = {0, 5, 2, 7, 4, 1, 6, 3, 0, 0, 0, 0};
const struct Unkov004_022afab4B data_ov004_022afac8 = {{0xc0, 0x34, 0x2c, 0x18}};
const struct Unkov004_022afab4B data_ov004_022afac0 = {{0x8f, 0x34, 0x2c, 0x18}};
const struct Unkov004_022afab4B data_ov004_022afab8 = {{0xcc, 0x34, 0x1c, 0x18}};

u32 func_ov004_0228a9cc(void) {
    s32 v;
    s32 i;
    struct Unkov004_022afab4B b;

    if (!IsTouchPressedInRect(&data_ov004_022aff10)) {
        return JB3_ID_NONE;
    }
    v = FX_DivS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    {
        b = data_ov004_022afab8;
        for (i = 0; i < 4; i++) {
            if (v != 2 && v != 6) {
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return data_ov004_022afb94[v];
                }
            }
            b.mUnk_00[1] += 0x1d;
            v++;
        }
    }
    v = FX_DivS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    for (i = 0; i < 4; i++) {
        if (v == 2) {
            {
                b = data_ov004_022afac8;
                b.mUnk_00[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return JB3_ID_IP_NONE;
                }
            }
            {
                b = data_ov004_022afac0;
                b.mUnk_00[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return JB3_ID_IP_NOT_NONE;
                }
            }
            break;
        }
        v++;
    }
    v = FX_DivS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    for (i = 0; i < 4; i++) {
        if (v == 6) {
            {
                b = data_ov004_022afac8;
                b.mUnk_00[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return JB3_ID_DNS_NONE;
                }
            }
            {
                b = data_ov004_022afac0;
                b.mUnk_00[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return JB3_ID_DNS_NOT_NONE;
                }
            }
            break;
        }
        v++;
    }
    for (i = 0; i < 3; i++) {
        if (IsTouchPressedInRect(&data_ov004_022afb42[i])) {
            return i + 0xb;
        }
    }
    return JB3_ID_NONE;
}

s32 func_ov004_0228ac40(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = FX_DivS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    v2 = 0;
    do {
        if (v1 == a0) {
            return v2;
        }
        v2++;
        v1++;
    } while (v2 < 4);
    return -1;
}

s32 func_ov004_0228ac84(s32 a0) {
    s32 v1 = FX_DivS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    v1 += a0;
    return v1;
}

void func_ov004_0228aca8(TaskEntry *a0, void *a1) {
    s32 v4;
    s32 v7;

    DisableScrollBarInput();
    func_ov004_0227df88();
    if (data_ov004_022f1a2c.mUnk_04 > 6) {
        data_ov004_022f1a2c.mUnk_04 -= 6;
    } else {
        data_ov004_022f1a2c.mUnk_04 = 0;
    }
    v4 = FX_ModS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    if (v4 == 0x17) {
        func_ov004_0228a088();
        return;
    }
    if (v4 > 0x17) {
        data_ov004_022f1a2c.mUnk_04 += 0x1d - v4;
        v4 = 0;
    }
    func_ov004_0228a7bc();
    if (v4 != 0) {
        return;
    }
    v7 = data_ov004_022f1a2c.mUnk_04 * 0x37;
    func_ov004_0228f894(v7 / 0x91);
    EnableScrollBarInput();
    func_ov004_0228af70();
    data_ov004_022f1a2c.mUnk_08->mUnk_38 = 0;
    func_ov004_0229895c(0, a0);
}

void func_ov004_0228ad70(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    DisableScrollBarInput();
    func_ov004_0227df88();
    data_ov004_022f1a2c.mUnk_04 = data_ov004_022f1a2c.mUnk_04 + 6;
    v1 = FX_ModS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    if (v1 >= 6) {
        func_ov004_0228a7bc();
        return;
    }
    data_ov004_022f1a2c.mUnk_04 = data_ov004_022f1a2c.mUnk_04 - v1;
    func_ov004_0228a088();
    v2 = data_ov004_022f1a2c.mUnk_04 * 0x37;
    func_ov004_0228f894(v2 / 0x91);
    EnableScrollBarInput();
    func_ov004_0228af70();
    data_ov004_022f1a2c.mUnk_08->mUnk_38 = 0;
    func_ov004_0229895c(0, a0);
}

void func_ov004_0228ae14(void) {
    s32 v1;
    s32 v2;

    if (data_ov004_022f1a2c.mUnk_08->mUnk_44 == 0) {
        return;
    }
    v1 = FX_DivS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    v2 = FX_ModS32(data_ov004_022f1a2c.mUnk_04, 0x1d) - 0x33;
    v1 = data_ov004_022afba0[v1];
    reg_G2_BG0OFS = (v2 << 0x10) & 0x1ff0000;
    reg_G2_BG2OFS = ((v2 + v1) << 0x10) & 0x1ff0000;
    data_ov004_022f1a2c.mUnk_08->mUnk_44 = 0;
}

void func_ov004_0228ae98(void) {
    u8 b8[14] = {0, 0, 1, 2, 0, 0, 0, 1, 2, 0, 0, 3, 4, 5};
    s32 v6 = b8[data_ov004_022f1a2c.mUnk_00];

    if (v6 >= 3) {
        func_ov004_0227dddc(3, data_ov004_022afb5a[v6].mUnk_00, data_ov004_022afb5a[v6].mUnk_04,
                            data_ov004_022afb5a[v6].mUnk_02);
    } else {
        struct Unkov004_022afb5a b0 = data_ov004_022afb5a[v6];

        b0.mUnk_02 += data_ov004_022f1a2c.mUnk_02 * 0x1d;
        func_ov004_0227dddc(1, b0.mUnk_00, b0.mUnk_04, b0.mUnk_02);
    }
}

void func_ov004_0228af70(void) {
    ApWorkCopy *v1;
    s32 v2;

    if ((u32) ((data_ov004_022f1a2c.mUnk_00 + 0xf5) & 0xff) <= 2) {
        func_ov004_0228ae98();
        return;
    }
    v1 = GetApWorkCopy();
    v2 = data_ov004_022f1a2c.mUnk_02 + FX_DivS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    switch (v2) {
        case 2:
            if (v1->mIpNone != 0) {
                data_ov004_022f1a2c.mUnk_00 = 2;
            } else {
                data_ov004_022f1a2c.mUnk_00 = 3;
            }
            break;
        case 6:
            if (v1->mDnsNone != 0) {
                data_ov004_022f1a2c.mUnk_00 = 7;
            } else {
                data_ov004_022f1a2c.mUnk_00 = 8;
            }
            break;
        default:
            data_ov004_022f1a2c.mUnk_00 = data_ov004_022afb94[v2];
            break;
    }
    func_ov004_0228ae98();
}

extern "C" void SetJb3ListSelectedId(u32 a0) {
    data_ov004_022f1a2c.mUnk_00 = a0;
    data_ov004_022f1a2c.mUnk_02 = func_ov004_0228ac40(data_ov004_022afbac[a0]);
    func_ov004_0228ae98();
}

void func_ov004_0228b050(s32 a0) {
    ApWorkCopy *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = GetApWorkCopy();
    v2 = 0;
    v3 = data_ov004_022f1a2c.mUnk_00;
    if (v3 == 8) {
        v4 = v1->mIpNone;
        if (v4 == 0 && (a0 == 0 || a0 == 2)) {
            return;
        }
    }
    switch (v3) {
        case 0:
            if (a0 == 1) {
                data_ov004_022f1a2c.mUnk_00 = 0xb;
            } else if (a0 != 3) {
                v2 = 2;
            } else {
                data_ov004_022f1a2c.mUnk_02 = data_ov004_022f1a2c.mUnk_02 + 1;
            }
            break;
        case 0xa:
            if (a0 == 1) {
                data_ov004_022f1a2c.mUnk_02 = data_ov004_022f1a2c.mUnk_02 - 1;
            } else if (a0 != 3) {
                v2 = 2;
            } else {
                data_ov004_022f1a2c.mUnk_00 = data_ov004_022f1a2c.mUnk_08->mUnk_42;
            }
            break;
        case 0xb:
            if (a0 == 1) {
                if (data_ov004_022f1a2c.mUnk_08->mUnk_47 != 0) {
                    return;
                }
                StartSoundSeq(9);
                data_ov004_022f1a2c.mUnk_08->mUnk_47 = 1;
                return;
            }
            if (a0 != 3) {
                v2 = 2;
            } else {
                data_ov004_022f1a2c.mUnk_00 = 0;
                data_ov004_022f1a2c.mUnk_02 = 0;
                data_ov004_022f1a2c.mUnk_04 = 0;
                func_ov004_0228a088();
                func_ov004_0228f894(0);
            }
            break;
        case 0xc:
        case 0xd:
            data_ov004_022f1a2c.mUnk_08->mUnk_42 = v3;
            if (a0 == 1) {
                data_ov004_022f1a2c.mUnk_00 = 0xa;
                data_ov004_022f1a2c.mUnk_02 = 3;
                data_ov004_022f1a2c.mUnk_04 = 0x91;
                func_ov004_0228a088();
                func_ov004_0228f894(0x37);
            } else {
                if (a0 == 3) {
                    if (data_ov004_022f1a2c.mUnk_08->mUnk_47 != 0) {
                        return;
                    }
                    StartSoundSeq(9);
                    data_ov004_022f1a2c.mUnk_08->mUnk_47 = 1;
                    return;
                }
                if (v3 == 0xc) {
                    data_ov004_022f1a2c.mUnk_00 = 0xd;
                } else {
                    data_ov004_022f1a2c.mUnk_00 = 0xc;
                }
            }
            break;
        default:
            if (a0 == 1) {
                if (data_ov004_022f1a2c.mUnk_02 != 0) {
                    data_ov004_022f1a2c.mUnk_02--;
                } else {
                    StartSoundSeq(0x13);
                    data_ov004_022f1a2c.mUnk_08->mUnk_38 =
                        (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_0228aca8, 0, (u32) 0x78);
                    return;
                }
            } else if (a0 == 3) {
                if (data_ov004_022f1a2c.mUnk_02 < 3) {
                    data_ov004_022f1a2c.mUnk_02++;
                } else {
                    StartSoundSeq(0x13);
                    data_ov004_022f1a2c.mUnk_08->mUnk_38 =
                        (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_0228ad70, 0, (u32) 0x78);
                    return;
                }
            } else {
                v2 = 2;
                if (v3 == 2) {
                    data_ov004_022f1a2c.mUnk_00 = 3;
                } else if (v3 == 3) {
                    data_ov004_022f1a2c.mUnk_00 = v2;
                } else if (v3 == 7) {
                    data_ov004_022f1a2c.mUnk_00 = 8;
                } else if (v3 == 8) {
                    data_ov004_022f1a2c.mUnk_00 = 7;
                } else {
                    break;
                }
                StartSoundSeq(8);
                func_ov004_0228ae98();
            }
            break;
    }
    if (v2 == 2) {
        return;
    }
    StartSoundSeq(8);
    if (v2 != 0) {
        return;
    }
    func_ov004_0228af70();
}

TaskEntry *func_ov004_0228b340(void) {
    s32 v1;

    v1 = data_ov004_022afab0[data_ov004_022f1a2c.mUnk_00 - 0xb];
    return func_ov004_0228f694(data_ov004_022f1a2c.mUnk_08->mUnk_10, v1, v1);
}

void func_ov004_0228b374(void) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        if (data_ov004_022f1a2c.mUnk_08->mUnk_04[v1] != 0) {
            data_ov004_022f1a2c.mUnk_08->mUnk_04[v1]--;
            if (data_ov004_022f1a2c.mUnk_08->mUnk_04[v1] == 0) {
                func_ov004_0228a088();
            }
        }
    }
}

void func_ov004_0228b3c8(void) {
    s32 i;
    u8 b[4] = {2, 3, 7, 8};

    for (i = 0; i < 4; i++) {
        if (data_ov004_022f1a2c.mUnk_00 == b[i]) {
            data_ov004_022f1a2c.mUnk_08->mUnk_04[i] = 0x14;
            if (i & 1) {
                data_ov004_022f1a2c.mUnk_08->mUnk_04[i - 1] = 0;
                return;
            }
            data_ov004_022f1a2c.mUnk_08->mUnk_04[i + 1] = 0;
            return;
        }
    }
}
