#include "code_020d2f00.h"
#include "code_02079d64.h"

extern struct Unkov027_020d4a3cB data_ov027_020eaca8;
extern struct Unkov027_020d37dcC data_ov027_020ea9e0;
s32 func_ov027_020d52f0(void);
void func_ov027_020d5170(void);
s32 func_ov027_020d1758(s32 a0, s32 a1, s32 a2);
s32 func_ov027_020d2ce8(s32 a0, s32 a1);
s32 func_ov027_020d2cac(void);
s32 func_ov027_020d536c(void);
s32 func_ov027_020d503c(s32 a0);
void func_ov027_020d26c0(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2);
void func_ov027_020d2664(struct Unkov027_020d2510B *a0);
u32 func_ov027_020d14e8(u16 a0);

void func_ov027_020d2f00(void) {
    s32 i;
    s32 n;

    data_ov027_020eaca8.mUnk_04->mUnk_628 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_629 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_67b = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_67c = 0;
    n = func_ov027_020d14e8(func_ov027_020d2cac()) + 1;
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_458, 0, data_ov027_020eaca8.mUnk_04->mUnk_654 * n);
    for (i = 0; i < n; i++) {
        func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_4e8[i],
                            data_ov027_020eaca8.mUnk_04->mUnk_458 + i * data_ov027_020eaca8.mUnk_04->mUnk_654,
                            data_ov027_020eaca8.mUnk_04->mUnk_654);
    }
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_454, 0, data_ov027_020eaca8.mUnk_04->mUnk_654 * n);
    for (i = 0; i < n; i++) {
        func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_47c[i],
                            data_ov027_020eaca8.mUnk_04->mUnk_454 + i * data_ov027_020eaca8.mUnk_04->mUnk_654,
                            data_ov027_020eaca8.mUnk_04->mUnk_654);
    }
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_2d4, 0, sizeof(data_ov027_020eaca8.mUnk_04->mUnk_2d4));
    func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_4dc, data_ov027_020eaca8.mUnk_04->mUnk_2d4,
                        sizeof(data_ov027_020eaca8.mUnk_04->mUnk_2d4));
    for (i = 0; i < 192; i++) {
        data_ov027_020eaca8.mUnk_04->mUnk_154[0][i] = 0xee;
        data_ov027_020eaca8.mUnk_04->mUnk_154[1][i] = 0xee;
    }
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_4c, 0, sizeof(data_ov027_020eaca8.mUnk_04->mUnk_4c));
    func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_464, data_ov027_020eaca8.mUnk_04->mUnk_4c,
                        sizeof(data_ov027_020eaca8.mUnk_04->mUnk_4c));
    data_ov027_020eaca8.mUnk_04->mUnk_00[0][0] = 0xff;
    data_ov027_020eaca8.mUnk_04->mUnk_00[1][0] = 0xff;
    for (i = 1; i < 38; i++) {
        data_ov027_020eaca8.mUnk_04->mUnk_00[0][i] = 0xee;
        data_ov027_020eaca8.mUnk_04->mUnk_00[1][i] = 0xee;
    }
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_45c, 0, data_ov027_020eaca8.mUnk_04->mUnk_654 << 1);
    func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_470, data_ov027_020eaca8.mUnk_04->mUnk_45c,
                        data_ov027_020eaca8.mUnk_04->mUnk_654 << 1);
    data_ov027_020eaca8.mUnk_04->mUnk_680 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_681 = 0;
    for (i = 0; i < 8; i++) {
        data_ov027_020eaca8.mUnk_04->mUnk_65b[i] = 0;
        data_ov027_020eaca8.mUnk_04->mUnk_663[i] = 1;
        data_ov027_020eaca8.mUnk_04->mUnk_66b[i] = 1;
        data_ov027_020eaca8.mUnk_04->mUnk_60c[i] = 0;
        data_ov027_020eaca8.mUnk_04->mUnk_588[i].mUnk_0a = 0xee;
        data_ov027_020eaca8.mUnk_04->mUnk_588[i].mUnk_08 = 0xffff;
        data_ov027_020eaca8.mUnk_04->mUnk_588[i].mUnk_04 = 0;
        data_ov027_020eaca8.mUnk_04->mUnk_588[i].mUnk_00 = 0;
        data_ov027_020eaca8.mUnk_04->mUnk_634[i] = 0;
    }
    data_ov027_020eaca8.mUnk_04->mUnk_630 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_62c = 1;
    data_ov027_020eaca8.mUnk_04->mUnk_5e8.mUnk_0a = 0xee;
    data_ov027_020eaca8.mUnk_04->mUnk_5e8.mUnk_08 = 0xffff;
    data_ov027_020eaca8.mUnk_04->mUnk_5e8.mUnk_04 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_5e8.mUnk_00 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_67e = 1;
    data_ov027_020eaca8.mUnk_04->mUnk_67f = 1;
    data_ov027_020ea9e0.mUnk_01 = 4;
    data_ov027_020ea9e0.mUnk_00 = 4;
    func_ov027_020d2664(&data_ov027_020eaca8.mUnk_04->mUnk_548);
    func_ov027_020d2664(&data_ov027_020eaca8.mUnk_04->mUnk_568);
    data_ov027_020eaca8.mUnk_04->mUnk_684 = 0;
}

void func_ov027_020d325c(void) {
    s32 i;
    s32 n;

    data_ov027_020eaca8.mUnk_04->mUnk_628 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_629 = 0;
    n = func_ov027_020d14e8(func_ov027_020d2cac()) + 1;
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_458, 0, data_ov027_020eaca8.mUnk_04->mUnk_654 * n);
    for (i = 0; i < n; i++) {
        func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_4e8[i],
                            data_ov027_020eaca8.mUnk_04->mUnk_458 + i * data_ov027_020eaca8.mUnk_04->mUnk_654,
                            data_ov027_020eaca8.mUnk_04->mUnk_654);
    }
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_454, 0, data_ov027_020eaca8.mUnk_04->mUnk_654 * n);
    for (i = 0; i < n; i++) {
        func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_47c[i],
                            data_ov027_020eaca8.mUnk_04->mUnk_454 + i * data_ov027_020eaca8.mUnk_04->mUnk_654,
                            data_ov027_020eaca8.mUnk_04->mUnk_654);
    }
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_2d4, 0, sizeof(data_ov027_020eaca8.mUnk_04->mUnk_2d4));
    func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_4dc, data_ov027_020eaca8.mUnk_04->mUnk_2d4,
                        sizeof(data_ov027_020eaca8.mUnk_04->mUnk_2d4));
    for (i = 0; i < 192; i++) {
        data_ov027_020eaca8.mUnk_04->mUnk_154[0][i] = 0xee;
        data_ov027_020eaca8.mUnk_04->mUnk_154[1][i] = 0xee;
    }
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_4c, 0, sizeof(data_ov027_020eaca8.mUnk_04->mUnk_4c));
    func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_464, data_ov027_020eaca8.mUnk_04->mUnk_4c,
                        sizeof(data_ov027_020eaca8.mUnk_04->mUnk_4c));
    data_ov027_020eaca8.mUnk_04->mUnk_00[0][0] = 0xff;
    data_ov027_020eaca8.mUnk_04->mUnk_00[1][0] = 0xff;
    for (i = 1; i < 38; i++) {
        data_ov027_020eaca8.mUnk_04->mUnk_00[0][i] = 0xee;
        data_ov027_020eaca8.mUnk_04->mUnk_00[1][i] = 0xee;
    }
    MI_CpuFill8(data_ov027_020eaca8.mUnk_04->mUnk_45c, 0, data_ov027_020eaca8.mUnk_04->mUnk_654 << 1);
    func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_470, data_ov027_020eaca8.mUnk_04->mUnk_45c,
                        data_ov027_020eaca8.mUnk_04->mUnk_654 << 1);
    data_ov027_020eaca8.mUnk_04->mUnk_680 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_681 = 0;
    for (i = 0; i < 8; i++) {
        data_ov027_020eaca8.mUnk_04->mUnk_65b[i] = 0;
        data_ov027_020eaca8.mUnk_04->mUnk_663[i] = 1;
        data_ov027_020eaca8.mUnk_04->mUnk_66b[i] = 1;
        data_ov027_020eaca8.mUnk_04->mUnk_60c[i] = 0;
        data_ov027_020eaca8.mUnk_04->mUnk_588[i].mUnk_0a = 0xee;
        data_ov027_020eaca8.mUnk_04->mUnk_588[i].mUnk_08 = 0xffff;
        data_ov027_020eaca8.mUnk_04->mUnk_588[i].mUnk_04 = 0;
        data_ov027_020eaca8.mUnk_04->mUnk_588[i].mUnk_00 = 0;
    }
    data_ov027_020eaca8.mUnk_04->mUnk_62c = 1;
    data_ov027_020eaca8.mUnk_04->mUnk_5e8.mUnk_0a = 0xee;
    data_ov027_020eaca8.mUnk_04->mUnk_5e8.mUnk_08 = 0xffff;
    data_ov027_020eaca8.mUnk_04->mUnk_5e8.mUnk_04 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_5e8.mUnk_00 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_67e = 1;
    data_ov027_020eaca8.mUnk_04->mUnk_67f = 1;
    func_ov027_020d2664(&data_ov027_020eaca8.mUnk_04->mUnk_548);
    func_ov027_020d2664(&data_ov027_020eaca8.mUnk_04->mUnk_568);
    data_ov027_020eaca8.mUnk_04->mUnk_684 = 0;
}

void func_ov027_020d3580(s32 a0) {
    data_ov027_020eaca8.mUnk_04->mUnk_65b[a0] = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_663[a0] = 1;
    data_ov027_020eaca8.mUnk_04->mUnk_634[a0] = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_66b[a0] = 1;
    func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_47c[a0],
                        data_ov027_020eaca8.mUnk_04->mUnk_454 + a0 * data_ov027_020eaca8.mUnk_04->mUnk_654,
                        data_ov027_020eaca8.mUnk_04->mUnk_654);
    func_ov027_020d26c0(&data_ov027_020eaca8.mUnk_04->mUnk_4e8[a0],
                        data_ov027_020eaca8.mUnk_04->mUnk_458 + a0 * data_ov027_020eaca8.mUnk_04->mUnk_654,
                        data_ov027_020eaca8.mUnk_04->mUnk_654);
    data_ov027_020eaca8.mUnk_04->mUnk_588[a0].mUnk_0a = 0xee;
    data_ov027_020eaca8.mUnk_04->mUnk_588[a0].mUnk_08 = 0xffff;
    data_ov027_020eaca8.mUnk_04->mUnk_588[a0].mUnk_04 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_588[a0].mUnk_00 = 0;
}

s32 func_ov027_020d3660(void) {
    u32 v1;
    u32 v2;

    for (v1 = 1; v1 < 8; v1 = v2 >> 0x10) {
        if (func_ov027_020d503c(v1) == 0 && data_ov027_020eaca8.mUnk_04->mUnk_663[v1] == 0 &&
            func_ov027_020d536c() == 0) {
            func_ov027_020d3580(v1);
        }
        v2 = v1 + 1 << 0x10;
    }
    return v2;
}

s32 func_ov027_020d36c0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = 1;
    if (func_ov027_020d2cac() < 0x13) {
        v1 = func_ov027_020d1758(a0, a1, a3);
    }
    func_ov027_020d2ce8(a0, a2);
    return v1;
}

void func_ov027_020d370c(void) {
    s32 v1;

    v1 = 0;
    if (func_ov027_020d52f0() == 0) {
        if (data_ov027_020ea9e0.mUnk_01 != 4) {
            return;
        }
    } else {
        if (data_ov027_020ea9e0.mUnk_00 != 4) {
            return;
        }
    }
    if (data_ov027_020eaca8.mUnk_04->mUnk_679 == 2) {
        data_ov027_020eaca8.mUnk_04->mUnk_679 = 0;
        v1 = 1;
    }
    if (data_ov027_020eaca8.mUnk_04->mUnk_679 == 3) {
        v1 = 1;
        data_ov027_020eaca8.mUnk_04->mUnk_679 = v1;
    }
    if (v1 != 0) {
        func_ov027_020d325c();
    }
    func_ov027_020d5170();
}

void func_ov027_020d3794(s32 a0) {
    u8 v1 = data_ov027_020eaca8.mUnk_04->mUnk_679;
    if (v1 == 0 && a0 == 1) {
        data_ov027_020eaca8.mUnk_04->mUnk_679 = 3;
    } else if (v1 == 1 && a0 == 0) {
        data_ov027_020eaca8.mUnk_04->mUnk_679 = 2;
    }
}
