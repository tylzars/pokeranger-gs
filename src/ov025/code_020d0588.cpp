#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_02096684.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov025/code_020d1a34_ov025.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02006ae4.h"
#include "main/code_0206149c.h"
#include "unk_virtuals.h"

class CDoubleScreenContext *data_ov025_020d2b00;

// non-matching: size
CDoubleScreenContext data_ov025_020d2b10;

extern CDoubleScreenObjectManage data_ov025_020d2f1c;

void CDoubleScreenContext::func_ov025_020d0588() {
    CDoubleScreenObjectManage *v1;

    mUnk_12c.mUnk_1c = &data_ov025_020d2f1c;
    (*&data_ov025_020d2b00) = this;
    mUnk_f4.func_0200e4f0(0x40);
    v1 = mUnk_12c.mUnk_1c;
    v1->func_v3(0x80);
    mUnk_40.func_ov025_020d1ff0();
    mUnk_18.mUnk_04 = -1;
    mUnk_12c.mUnk_0c = -1;
    mUnk_12c.mUnk_20 = -1;
}

void CDoubleScreenContext::func_ov025_020d05e4() {
    s32 v1;

    for (v1 = 0; v1 <= 0xa; v1++) {
        mUnk_f4.func_0200e724(v1 + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    mUnk_f4.func_0200e724(0x18d6, -1, 5, 0, 0, 0, 0, 0, 0);
    func_ov025_020d1404((Unkov025_020d1404Z_2 *) mUnk_12c.mUnk_1c);
    func_ov025_020d253c((s32) &mUnk_150, (s32) (data_020bd51c.mUnk_00 + 0x69a));
    mUnk_150.func_ov025_020d257c();
}

void CDoubleScreenContext::func_ov025_020d06a0() {
    CDoubleScreenObjectManage *v1;
    s32 v2;

    v1 = mUnk_12c.mUnk_1c;
    v1->func_02012868();
    mUnk_f4.func_0200e588();
    mUnk_150.func_ov025_020d2570();
    mUnk_40.func_ov025_020d2028();
    v2 = 0;
    (*(s32 *) &data_ov025_020d2b00) = v2;
    if (mUnk_3d8 > 0) {
        do {
            data_020aa770.func_020091b0(mUnk_3b8[v2]);
            v2++;
        } while (v2 < mUnk_3d8);
    }
    reg_G2_BLDCNT = 0;
}

void CDoubleScreenContext::func_ov025_020d0728(s32 a1) {
    CActorManage *v3;
    s32 v2;
    s32 v1;

    if (mUnk_150.func_ov025_020d25f8() == 2) {
        v1 = mUnk_12c.mUnk_10;
        v2 = mUnk_12c.mUnk_0c;
        if (v1 < 0) {
            v1 = 0x25;
        }
        if (v2 < 0) {
            mUnk_12c.mUnk_0c = v1;
        }
    }
    v3 = mUnk_12c.mUnk_1c;
    v3->func_v6(a1);
    mUnk_40.func_ov025_020d2060();
    mUnk_18.func_ov025_020d0900(a1);
}

void CDoubleScreenContext::func_ov025_020d0788() {
    CActorManage *v1;

    if ((mUnk_12c.mUnk_20 & 0x20) != 0) {
        v1 = mUnk_12c.mUnk_1c;
        v1->func_v3();
    }
    mUnk_18.func_ov025_020d0994();
}

void CDoubleScreenContext::func_ov025_020d07b8() {
    func_ov025_020d07c4();
}

void func_ov025_020d07c4(void) {
    struct Unk020aa7d4 *v1;
    s32 n;
    s32 i;
    s32 j;

    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60 | 0x20;
    v1 = (Unk020aa7d4 *) &data_020aa7d4[1];
    n = 0;
    for (i = 0; i < 0xc0; i += 0x40) {
        for (j = 0; j < 0x100; j += 0x40, n++) {
            v1[n].mUnk_00 = 0xc0000c00 | (i & 0xff) | ((j & 0x1ff) << 16);
            v1[n].mUnk_04 = (j / 8 + i / 8 * 32) | 0xf000;
        }
    }
}

void CDoubleScreenContext::func_v0() {
    mUnk_40.func_ov025_020d2168();
}
