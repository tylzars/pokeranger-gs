#include "ov004/code_02278da4.h"
#include "ov004/code_02276b78.h"
#include "ov004/code_02277680.h"
#include "code_02077c6c.h"
#include "code_02274d3c_types.h"
#include "code_0229fcb8.h"
#include "code_020779a0.h"
#include "code_0229ff20.h"
#include "code_022a0034.h"
#include "ov004/code_02278204.h"
#include "code_0229fde8.h"
#include "code_0229fe9c.h"
#include "ov004/code_02276b58.h"
#include "ov004/code_02278e8c.h"
#include "code_022a0224.h"
#include "code_02080988.h"
#include "types.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "code_022a4f1c.h"

struct Unkov004_022b1830 data_ov004_022b1830[12] = {{1, 2},        {2, 4},        {4, 0xb},      {8, 0xc},
                                                    {0x10, 0x12},  {0x20, 0x16},  {0x40, 0x18},  {0x80, 0x24},
                                                    {0x100, 0x30}, {0x200, 0x48}, {0x400, 0x60}, {0x800, 0x6c}};

#pragma thumb on

void func_ov004_02278da4(WMBssDesc *a0, struct Unkov004_02278da4B *a1) {
    s32 v4;
    s32 v3;
    s32 v1;
    struct Unkov004_022b1830 *v2;

    a1->mUnk_00 = a0->mSsidLength;
    MIi_CpuCopy16(a0->mSsid, a1->mUnk_04, 0x20);
    a1->mUnk_24 = a0->mChannel;
    MIi_CpuCopy16(a0->mBssid, a1->mUnk_30, 6);
    v1 = 0;
    v2 = data_ov004_022b1830;
    v3 = 0;
    do {
        if (a0->mRateSet.mSupport & v2->mUnk_00) {
            a1->mUnk_3c[v1] = v2->mUnk_02;
            if (a0->mRateSet.mBasic & v2->mUnk_00) {
                a1->mUnk_3c[v1] = a1->mUnk_3c[v1] | 0x80;
            }
            v1++;
        }
        v3++;
        v2++;
    } while (v3 < 0xc);
    a1->mUnk_38 = v1;
    a1->mUnk_4c = a0->mBeaconPeriod;
    v4 = 3 & a0->mCapaInfo;
    if (v4 == 1) {
        a1->mUnk_50 = 1;
        return;
    }
    if (v4 == 2) {
        a1->mUnk_50 = 2;
        return;
    }
    a1->mUnk_50 = 0;
}

void func_ov004_02278e30(struct Unkov004_022779cc *a0, WMBssDesc *a1) {
    MIi_CpuClear16(0, a1->mSsid, 0x20);
    a1->mSsidLength = a0->mUnk_00;
    MI_CpuCopy8(&a0->mUnk_04, a1->mSsid, a1->mSsidLength);
}

void func_ov004_02278e54(struct Unkov004_02278e54 *a0, WMBssDesc *a1, s32 a2) {
    a0->mUnk_00 = a2;
    func_ov004_02278da4(a1, a0->mUnk_04);
}

void func_ov004_02278e64(s32 a0, s32 a1) {
    OS_SendMessage(&data_ov004_022f0280, (void *) a0, 0);
}

void func_ov004_02278e78(void *a0) {
    OS_SendMessage(&data_ov004_022f0280, a0, 0);
}

#pragma thumb off
