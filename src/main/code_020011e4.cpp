#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"

s32 func_02000dec(...);

CPadKey::CPadKey() {
    func_0200126c();
}

CPadKey::~CPadKey() {}

void CPadKey::func_v2() {
    mUnk_04 = 0;
    mUnk_06 = 0;
    mUnk_08 = 0;
    mUnk_0a = 0;
    MIi_CpuClearFast(0, mUnk_10, 0x20);
}

void CPadKey::func_0200126c() {
    func_v2();
    mUnk_0c = 0x18;
    mUnk_0d = 4;
}

s16 *CPadKey::func_02001294() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s16 *v5;
    s32 v6;
    s16 v7;

    v1 = func_v3();
    v2 = mUnk_04;
    v3 = 0;
    mUnk_06 = v1 & (v1 ^ v2);
    v4 = mUnk_04;
    mUnk_08 = v4 & (v1 ^ v4);
    mUnk_04 = v1;
    mUnk_0a = v3;
    v5 = (short *) (mUnk_10);
    while (v3 < 0x10) {
        v6 = mUnk_04 & (1 << v3);
        if (v6 != (v2 & (1 << v3))) {
            mUnk_0a = mUnk_0a | v6;
            mUnk_10[v3] = mUnk_0c;
        } else {
            v7 = v5[v3] - 1;
            v5[v3] = v7;
            if (v7 <= 0) {
                mUnk_0a = mUnk_0a | (mUnk_04 & (1 << v3));
                mUnk_10[v3] = mUnk_0d;
            }
        }
        v3++;
    }
    return v5;
}

s32 CPadKey::func_v3() {
    if (PM_GetLCDPower() != 1) {
        return 0;
    }
    return (u16) (((reg_PAD_KEYINPUT | *(vu16 *) HW_BUTTON_XY_BUF) ^ 0x2fff) & 0x2fff);
}

CPadKeyEmulator::CPadKeyEmulator() {
    mUnk_30 = 0;
}

CPadKeyEmulator::~CPadKeyEmulator() {}

s32 CPadKeyEmulator::func_v3() {
    return mUnk_30;
}

void CPadKeyEmulator::func_v2() {
    mUnk_30 = 0;
    CPadKey::func_v2();
}

struct Unk020015b8F {
    u8 b0 : 1;
    u8 b1 : 1;
};
