#include "main/code_02041f14.h"
#include "code_02085380.h"
#include "main/code_0200191c.h"
#include "main/code_02004774.h"
#include "main/code_02022580.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0205ea50.h"
#include "unk_virtuals.h"
#include "main/code_02095ff4.h"
#include "main/code_0209603c.h"

u8 data_020b7c78[4];
u8 data_020b7ca4[28];

void func_02041f14(s32 a0, s32 a1) {
    data_020aa2d4->func_v0((void *) (a0 + 4), 0x1abe, 0, 0);
}

void func_02041f4c(s32 a0) {
    func_02002150((struct Unk02002150Z *) (a0 + 4));
}

void *func_02041f5c(s32 a0, s32 a1) {
    return func_02022754((struct Unk0202272c *) (a0 + 4), a1);
}

Unk02041f6c::~Unk02041f6c() {}

s32 func_02041f84(s32 a0, s32 a1) {
    struct Unkov002_02117438 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    struct Unk02042074 *v6;
    s32 v7;
    s32 v8;

    v1 = (struct Unkov002_02117438 *) func_0205f25c(&data_020bd37c, a0);
    v2 = v1->mUnk_33;
    v3 = v1->mUnk_32;
    if (a1 != 0) {
        v2 = a1;
    }
    v4 = v2 + ((struct Unk02041f84Z *) func_02041f5c((s32) data_020b7c78, a0))->mUnk_4e * 0xa;
    v5 = 0;
    if (func_0202272c((struct Unk0202272c *) data_020b7ca4) > 0) {
        do {
            v6 = (struct Unk02042074 *) func_02042074(data_020b7ca4, v5);
            v7 = v6->mUnk_06;
            if (v3 == v7) {
                v8 = v6->mUnk_07;
                if (v4 == v8) {
                    return v5;
                }
            }
            v5++;
        } while (func_0202272c((struct Unk0202272c *) data_020b7ca4) > v5);
    }
    return 0;
}

void func_02042030(u8 *a0) {}

void func_02042034(void *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

void func_02042040(u8 *a0) {
    data_020aa2d4->func_v0(a0, 0x1abf, 0, 0);
}

void *func_02042074(void *a0, s32 a1) {
    return func_02022754((struct Unk0202272c *) a0, a1);
}

struct Unk02042074 *func_02042080(struct Unk0202272c *a0, s32 a1, s32 a2) {
    u16 v1;
    struct Unk02042074 *v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    if (func_0202272c(a0) > 0) {
        do {
            v2 = (struct Unk02042074 *) func_02042074(a0, v1);
            v3 = v2->mUnk_06;
            if (a1 == v3) {
                v4 = v2->mUnk_07;
                if (a2 == v4) {
                    return v2;
                }
            }
            v1++;
        } while (func_0202272c(a0) > v1);
    }
    return 0;
}

Unk020420e4::~Unk020420e4() {}

UnkStruct_020420f8::UnkStruct_020420f8() {}

UnkStruct_020420f8::~UnkStruct_020420f8() {}

s32 func_02042100(u8 *a0) {
    return 1;
}

UnkStruct_02042108::UnkStruct_02042108() {
    mUnk_fc.mUnk_08 = 0;
    func_02043e30((UnkStruct_020422a4 *) this);
    func_02043db4((UnkStruct_020422a4 *) this);
    func_02043d38((UnkStruct_020422a4 *) this);
    data_020b8cc0.mUnk_ab4 = 1;
    data_020b8cc0.mUnk_c20 = 0;
    data_020b8cc0.mUnk_cf7 = 0;
    data_020b8cc0.mUnk_c24 = 0;
}

UnkStruct_02042108::~UnkStruct_02042108() {}

// non-matching: frame, regs, order: 22 words differ (first +0x0)
void UnkStruct_02042108::func_v19() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    MI_CpuFill8((void *) &data_020b874c, 0, 0x126c);
    v1 = (s32) &data_020b874c;
    v2 = 0;
    do {
        *(s32 *) ((u8 *) v1 + 0x12c) = -1;
        v2++;
        *(u8 *) ((u8 *) v1 + 0x340) = 0xff;
        *(u16 *) ((u8 *) v1 + 0x34e) = 0x4000;
        v1 += 0x224;
    } while (v2 < 4);
    v3 = 0;
    do {
        v4 = (v3 << 6) + (s32) &data_020b874c;
        v3++;
        *(s32 *) ((u8 *) v4 + 0x9bc) = -1;
    } while (v3 < 0xb);
    *(u8 *) ((u8 *) &data_020b7cc0 + 0xa94) = 0;
    *(u8 *) ((u8 *) &data_020b7cc0 + 0xa95) = 0;
    func_02043cb0(this);
    func_02043cd8((UnkStruct_020422a4 *) this);
    *(s32 *) ((u8 *) &data_020b7cc0 + 0xa90) = 0;
    *(s32 *) ((u8 *) &data_020b7cc0 + 0xb50) = 0;
    *(s32 *) ((u8 *) &data_020b7cc0 + 0xb58) = 0;
    *(s32 *) ((u8 *) &data_020b7cc0 + 0xb54) = 0;
    *(s32 *) ((u8 *) &data_020b8cc0 + 0xab4) = 1;
    *(s32 *) ((u8 *) this + 0x20) = 0;
}

s32 func_02042298(void) {
    return WM_GetLinkLevel();
}
