#include "main/code_0201d73c.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020744a4.h"
#include "main/code_02000b98.h"
#include "main/code_0201cfa4.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0201e2f0.h"
#include "registers.h"
#include "main/code_0201ab68.h"
#include "main/code_0200b4c0.h"
#include "code_02069274.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02006cf8.h"

u8 data_020a2ed8[18] = "MessageWindow.cpp";

u8 data_020a2e78[11] = "WindowInit";
u8 data_020a2eb4[16] = "LoadYesNoButton";
u8 data_020a2ec4[18] = "LoadReleaseButton";
u8 data_020a2e94[15] = "WindowCharInit";

void UnkStruct_0201c520::func_0201d73c(s32 a1) {
    func_020089f0(&mUnk_98[0], a1);
    func_020089f0(&mUnk_98[1], a1);
    func_020089f0(&mUnk_98[2], a1);
}

void UnkStruct_0201c520::func_0201d76c() {
    func_02008a08(&mUnk_98[0]);
    func_02008a08(&mUnk_98[1]);
    func_02008a08(&mUnk_98[2]);
}

void UnkStruct_0201c520::func_0201d790(s32 a1) {
    func_02008a1c(&mUnk_98[0], a1);
    func_02008a1c(&mUnk_98[1], a1);
    func_02008a1c(&mUnk_98[2], a1);
}

void UnkStruct_0201c520::func_0201d7c0() {
    func_02008a34(&mUnk_98[0]);
    func_02008a34(&mUnk_98[1]);
    func_02008a34(&mUnk_98[2]);
}

extern u8 data_020a2e78[];
extern u8 data_020a2ed8[];

void func_0201d7e4(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v1;
    struct UnkStruct_0200ab40 *v2;
    s32 v4;
    struct UnkStruct_0200ab40 *v5;

    func_0201d94c((s32) a0);
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x34c, (const char *) data_020a2e78);
    func_0200b0dc(&a0->mUnk_438.mUnk_38, 0x1000167);
    func_0200b0dc(&a0->mUnk_438.mUnk_54, 0x1000168);
    DC_StoreAll();
    v2 = &a0->mUnk_438;
    a0->mUnk_4b0.mUnk_00 = v2;
    for (v4 = 0; v4 < 4; v4++) {
        a0->mUnk_540[v4].mUnk_00 = v2;
    }
    func_02007b9c(&a0->mUnk_98[0], a0->mUnk_540, a0->mUnk_760);
    func_02007b9c(&a0->mUnk_98[1], a0->mUnk_540, a0->mUnk_760);
    func_02007b9c(&a0->mUnk_98[2], a0->mUnk_540, a0->mUnk_760);
    v5 = &a0->mUnk_438;
    a0->mUnk_780[0].mUnk_00 = v5;
    a0->mUnk_780[1].mUnk_00 = v5;
    data_020aa770.func_0200910c(0x100010b);
    data_020aa770.func_0200910c(0x100010c);
    data_020aa770.func_0200910c(0x100010a);
    data_020aa770.func_0200910c(0x100010d);
    data_020aa770.func_0200910c(0x1000108);
    data_020aa770.func_0200910c(0x1000107);
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x36b, (const char *) data_020a2e78);
    a0->mUnk_13b0 = 0;
}

extern u8 data_020a2e94[];

void func_0201d94c(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v1;

    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x37a, (const char *) data_020a2e94);
    func_0200b0dc(&a0->mUnk_438.mUnk_00, 0x1000165);
    func_0200b0dc(&a0->mUnk_438.mUnk_1c, 0x1000166);
    DC_StoreAll();
    func_0200ac1c(&a0->mUnk_438, 0, 0, 0, 0);
    func_0200aca8(&a0->mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&a0->mUnk_438);
    func_0200abec((s32) &a0->mUnk_438);
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x38a, (const char *) data_020a2e94);
}

void func_0201da34(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    func_0200abfc(obj + 0x438);
    func_0200ac0c((s32) &a0->mUnk_438);
    func_0201e620(&a0->mUnk_8bc);
    func_02006d98(&a0->mUnk_50);
    func_02006d98(&a0->mUnk_00);
    data_020aa770.func_020091b0(0x100010b);
    data_020aa770.func_020091b0(0x100010c);
    data_020aa770.func_020091b0(0x100010a);
    data_020aa770.func_020091b0(0x100010d);
    data_020aa770.func_020091b0(0x1000108);
    data_020aa770.func_020091b0(0x1000107);
}

struct Unk0201dad8E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0201dad8T {
    /* 00 */ struct Unk0201dad8E mUnk_00[2];
};

void func_0201dad8(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v2;
    s32 v3;

    struct Unk0201dad8T spc = {4, 4, 4, 156, 172, 156};
    v2 = spc.mUnk_00[a0->mUnk_3b4].mUnk_00 + 0x14;
    a0->mUnk_538 = 0xf1000;
    a0->mUnk_53c = v2 << 0xc;
    if (a0->mUnk_13b0 == 0) {
        func_0200b888(&a0->mUnk_4b0, 4, 0x1000, 0);
    }
    a0->mUnk_8a0 = -0x68000;
    a0->mUnk_8a4 = 0x100000;
    a0->mUnk_890 = a0->mUnk_8a0;
    a0->mUnk_894 = 0x40000;
    func_0200b874(&a0->mUnk_780[0], 1);
    a0->mUnk_898 = a0->mUnk_8a4;
    a0->mUnk_89c = 0x40000;
    func_0200b874(&a0->mUnk_780[1], 3);
    v3 = a0->mUnk_3b0;
    if (v3 != 1 && a0->mUnk_3b4 == 0) {
        func_0201de40(a0, 0, 0x1b, 0x20, 5, 0, 0);
        return;
    }
    if (v3 != 1) {
        if (a0->mUnk_3b4 == 1) {
            func_0201de40(a0, 0, 0x1b, 0x20, 5, 0, 0x13);
            if (a0->mUnk_3c4 != 1) {
                return;
            }
            func_0201de40(a0, 0, 0x18, 0xb, 3, 0, 0x11);
            return;
        }
    }
    if (v3 != 1) {
        return;
    }
    func_0201de40(a0, 0, 0x1b, 0x20, 2, 0, 0x15);
    func_0201de40(a0, 0, 0x1f, 0x20, 1, 0, 0x17);
}

void func_0201dcc0(UnkStruct_0201c520 *a0) {
    s32 v2;
    CG2DCell *v1;

    if (a0->mUnk_13b0 == 0) {
        func_0200b2c0(&a0->mUnk_4b0);
    }
    v1 = &a0->mUnk_540[0];
    v2 = 0;
    do {
        func_0200b2c0(v1);
        v2++;
        v1++;
    } while (v2 < 4);
    func_0200b2c0(&a0->mUnk_780[0]);
    func_0200b2c0(&a0->mUnk_780[1]);
}

static inline s32 GetObjCharVramMode() {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}
void UnkStruct_0201c520::func_0201dd18() {
    Unk0200b91c *v1;
    s32 v4;
    s32 v5;

    if (mUnk_8bc.mUnk_04 != 0) {
        func_0201e56c(&mUnk_8bc);
        return;
    }
    if (mUnk_3d4 == 0) {
        return;
    }
    v1 = ((Unk0200b91c *) &data_020aa7d4);
    if (mUnk_8a8 != 0) {
        func_0200b95c(&mUnk_780[0], GetObjCharVramMode(), v1, (void *) &mUnk_890);
        func_0200b95c(&mUnk_780[1], GetObjCharVramMode(), v1, (void *) &mUnk_898);
    }
    struct Unk02007b08D *v2 = &mUnk_760[0];
    CG2DCell *v3 = &mUnk_540[0];
    v4 = 0;
    for (; v4 < 4; v4++) {
        func_0200b95c(v3, GetObjCharVramMode(), v1, (void *) v2);
        v2++;
        v3++;
    }
    if (mUnk_3bc == 0) {
        return;
    }
    v5 = mUnk_3cc;
    if (v5 != 3 && v5 != 7) {
        if (mUnk_3c8 == 0) {
            return;
        }
        if (v5 != 5) {
            return;
        }
    }
    func_0200b95c(&mUnk_4b0, GetObjCharVramMode(), v1, (void *) &mUnk_538);
}

void func_0201de40(UnkStruct_0201c520 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 type;
    s32 base;
    s32 h = a4;
    s32 x = a5;
    s32 y = a6;
    s32 i;

    switch (a0->mUnk_434) {
        case 0:
            type = 8;
            base = (s32) G2_GetBG0ScrPtr();
            break;
        case 1:
            type = 9;
            base = (s32) G2_GetBG1ScrPtr();
            break;
        case 2:
            type = 0xa;
            base = G2_GetBG2ScrPtr();
            break;
        case 3:
            type = 0xb;
            base = G2_GetBG3ScrPtr();
            break;
    }
    for (i = 0; i < h; i++) {
        NNS_GfdRegisterNewVramTransferTask(type, (y + i << 6) + (x << 1),
                                           (void *) (base + ((a2 + i << 6) + (a1 * 0x2))), a3 * 2);
    }
}

void UnkStruct_0201c520::func_0201df04(u32 a1, s32 a2) {
    UnkStruct_0201c520 *a0 = this;
    func_02008c84(&a0->mUnk_98[0], (s32) a1, a2);
    func_02008c84(&a0->mUnk_98[1], (s32) a1, a2);
    func_02008c84(&a0->mUnk_98[2], (s32) a1, a2);
}

void UnkStruct_0201c520::func_0201df40(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_3d4;
    if (v1 != 0 || (v2 = mUnk_8bc.mUnk_04) != 0) {
        return;
    }
    func_0201e5cc(&mUnk_8bc, a1);
}

s32 UnkStruct_0201c520::func_0201df68() {
    return mUnk_8bc.mUnk_08;
}

void UnkStruct_0201c520::func_0201df70() {
    s32 v1;

    func_0201e620(&mUnk_8bc);
    v1 = mUnk_434;
    switch (v1) {
        case 0:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 2, 0x1d, 2);
            break;
        case 1:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 1, 0x1d, 2);
            break;
        case 2:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 0x1d, 2);
            break;
        case 3:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 1, 0x1d, 2);
            break;
    }
    func_0201d94c((s32) this);
}

extern u8 data_020a2eb4[];

void func_0201e030(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v1;
    struct UnkStruct_0200ab40 *v2;
    s32 v3;

    func_0200abfc(obj + 0x438);
    func_0200ac0c(obj + 0x438);
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x4a8, (const char *) data_020a2eb4);
    func_0200b0dc(&a0->mUnk_438.mUnk_00, 0x1000165);
    func_0200b0dc(&a0->mUnk_438.mUnk_1c, 0x1000166);
    DC_StoreAll();
    func_0200ac1c(&a0->mUnk_438, 0, 0, 0, 0);
    func_0200aca8(&a0->mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&a0->mUnk_438);
    func_0200abec(obj + 0x438);
    func_0200b0dc(&a0->mUnk_438.mUnk_38, 0x1000167);
    func_0200b0dc(&a0->mUnk_438.mUnk_54, 0x1000168);
    v2 = &a0->mUnk_438;
    a0->mUnk_4b0.mUnk_00 = v2;
    for (v3 = 0; v3 < 4; v3++) {
        a0->mUnk_540[v3].mUnk_00 = v2;
    }
    a0->mUnk_780[0].mUnk_00 = v2;
    a0->mUnk_780[1].mUnk_00 = v2;
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x4c5, (const char *) data_020a2eb4);
    a0->mUnk_13b0 = 0;
}

extern u8 data_020a2ec4[];

void func_0201e190(u8 *raw) {
    s32 obj = (s32) raw;
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v1;
    struct UnkStruct_0200ab40 *v2;
    s32 v3;

    func_0200abfc(obj + 0x438);
    func_0200ac0c(obj + 0x438);
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x4d6, (const char *) data_020a2ec4);
    func_0200b0dc(&a0->mUnk_438.mUnk_00, 0x1000169);
    func_0200b0dc(&a0->mUnk_438.mUnk_1c, 0x100016a);
    DC_StoreAll();
    func_0200ac1c(&a0->mUnk_438, 0, 0, 0, 0);
    func_0200aca8(&a0->mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&a0->mUnk_438);
    func_0200abec(obj + 0x438);
    func_0200b0dc(&a0->mUnk_438.mUnk_38, 0x100016b);
    func_0200b0dc(&a0->mUnk_438.mUnk_54, 0x100016c);
    v2 = &a0->mUnk_438;
    a0->mUnk_4b0.mUnk_00 = v2;
    for (v3 = 0; v3 < 4; v3++) {
        a0->mUnk_540[v3].mUnk_00 = v2;
    }
    a0->mUnk_780[0].mUnk_00 = v2;
    a0->mUnk_780[1].mUnk_00 = v2;
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x4f2, (const char *) data_020a2ec4);
    a0->mUnk_13b0 = 1;
}
