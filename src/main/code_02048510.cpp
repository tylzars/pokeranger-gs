#include "main/code_02048510.h"
#include "main/code_02041f14.h"
#include "main/code_0204ac88.h"
#include "main/code_02000b98.h"
#include "unk_virtuals.h"
#include "code_02079d64.h"
#include "main/code_0204872c.h"
#include "main/code_02049388.h"

struct Unk0204856c;
void func_0204872c(struct Unk0204856c *a0);
void func_020497f0(int a0);

u8 data_020b9ce0[448];
u8 data_020ba260[960];

struct Unk0212282c *func_02048510(void) {
    return (struct Unk0212282c *) data_ov002_0212282c;
}

CCommuWireless::CCommuWireless() {}

CCommuWireless::~CCommuWireless() {}

extern s32 data_020b7cc4;
extern s32 data_020b7cc8;
extern s32 data_020b99b8[];
extern s32 data_020b9ad0[];
extern u8 data_020b9b20[];
extern u8 data_020b9ce0[];
extern u8 data_020b9ea0[];
extern u8 data_020ba260[];

// non-matching: sched
void CCommuWireless::func_v19() {
    s32 v1 __attribute__((aligned(4)));

    func_020487c8(0);
    v1 = 0;
    mUnk_0a = v1;
    mUnk_244 = v1;
    data_020b874c.mUnk_01 = v1;
    while (v1 < 0xe) {
        MI_CpuFill8(&data_020b7ccc[v1], 0, 0xc0);
        data_020b99b8[v1] = 0;
        v1++;
    }
    MI_CpuFill8(data_020b9b20, 0, 0x1c0);
    MI_CpuFill8(data_020b9ce0, 0, 0x1c0);
    MI_CpuFill8(data_020b9ea0, 0, 0x3c0);
    MI_CpuFill8(data_020ba260, 0, 0x3c0);
    func_v24(0);
    func_v27(0);
    v1 = 0;
    data_020b9ac0.mUnk_04 = v1;
    data_020b9ac0.mUnk_02 = v1;
    while (v1 < 4) {
        data_020b9ad0[v1] = 0;
        v1++;
    }
    data_020b9ac0.mUnk_00 = 0;
    data_020b9ac0.mUnk_08 = 0;
    data_020b7cc4 = 0;
    ((CCommuDataManager *) this)->CCommuDataManager::func_v19();
    func_0204b1a4(0);
    data_020b7cc8 = 0;
    func_020497f0(0);
    data_020b9ac0.mUnk_0c = 0;
}

s32 CCommuWireless::func_v29() {
    return func_0204b41c() & 0xff;
}

struct Unkov002_02114a78D_9 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

void CCommuWireless::func_v5() {
    func_v4();
    if (func_v2() == 0) {
        return;
    }
    ((Unk020b874c *) &data_020b874c)[0].mUnk_04 = 1;
    func_0204872c((struct Unk0204856c *) this);
}

s32 data_020b7cc8;
s32 data_020b9ad0[20];
u8 data_020b9ea0[960];
