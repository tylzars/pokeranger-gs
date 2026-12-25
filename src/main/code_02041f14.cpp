#include "main/code_02041f14.h"
#include "code_02085380.h"
#include "main/code_0200191c.h"
#include "main/code_02004774.h"
#include "main/code_02022580.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0205ea50.h"
#include "unk_virtuals.h"

u8 data_020b7c78[4];
u8 data_020b7ca4[28];

inline UnkStruct_020a3014::~UnkStruct_020a3014() {}

void func_02041f14(s32 a0, s32 a1) {
    data_020aa2d4->func_v0((void *) (a0 + 4), 0x1abe, 0, 0);
}

void func_02041f4c(s32 a0) {
    func_02002150((struct Unk02002150Z *) (a0 + 4));
}

void *func_02041f5c(s32 a0, s32 a1) {
    return func_02022754((struct Unk020bcf34_2 *) (a0 + 4), a1);
}

UnkStruct_020b7c78::~UnkStruct_020b7c78() {}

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
    return func_02022754((struct Unk020bcf34_2 *) a0, a1);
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

UnkStruct_020b7ca4::~UnkStruct_020b7ca4() {}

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

struct Unk020b874cEntry {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_004[0x210];
    /* 214 */ u8 mUnk_214;
    /* 215 */ u8 pad_215[0xd];
    /* 222 */ u16 mUnk_222;
};
struct Unk020b874cA {
    /* 000 */ u8 pad_000[0x12c];
    /* 12c */ Unk020b874cEntry mUnk_12c[4];
};
struct Unk020b874cSlot {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x3c];
};
struct Unk020b874cB {
    /* 000 */ u8 pad_000[0x9bc];
    /* 9bc */ Unk020b874cSlot mUnk_9bc[11];
};

void UnkStruct_02042108::func_v19() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    MI_CpuFill8((void *) &data_020b874c, 0, 0x126c);
    for (s32 i = 0; i < 4; i++) {
        ((Unk020b874cA *) &data_020b874c)->mUnk_12c[i].mUnk_00 = -1;
        ((Unk020b874cA *) &data_020b874c)->mUnk_12c[i].mUnk_214 = 0xff;
        ((Unk020b874cA *) &data_020b874c)->mUnk_12c[i].mUnk_222 = 0x4000;
    }
    for (s32 i = 0; i < 0xb; i++) {
        ((Unk020b874cB *) &data_020b874c)->mUnk_9bc[i].mUnk_00 = -1;
    }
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
