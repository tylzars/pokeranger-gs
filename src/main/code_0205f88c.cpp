#include "main/code_0205f88c.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "registers.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205ea50.h"
#include "unk_plain_types.h"
#include "main/code_02060010.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_02018650.h"
#include "main/code_02019218.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_02060b20.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02060000.h"

void UnkStruct_0206003c::func_0205f88c() {
    UnkStruct_020aa770 *v1 = &data_020aa770;

    v1->func_0200910c(0x10000e4);
    v1->func_0200910c(0x100010c);
    mUnk_00 = 0;
    for (s32 i = 0; i < 8; i++) {
        mUnk_04[i] = -1;
    }
    for (s32 i = 0; i < 8; i++) {
        mUnk_24[i] = data_020bd32c.func_0205cc5c(i, -1);
        if (mUnk_24[i] < 0) {
            break;
        }
        Unk0205f25c *w = data_020bd37c.func_0205f25c(mUnk_24[i]);
        mUnk_04[i] = w->mUnk_2e;
        mUnk_44[i] = w->mUnk_3c;
        mUnk_64[i] = w->mUnk_30;
        mUnk_84[i] = w->mUnk_31;
        mUnk_a4[i] = w->mUnk_32;
        if (data_020bd32c.func_0205ccf0(i, -1) == 0x58010fff ||
            ((data_020bd32c.func_0205ccf0(i, -1) >> 16) & 0xfff) == 0x801 ||
            ((data_020bd32c.func_0205ccf0(i, -1) >> 16) & 0xfff) == 0x803) {
            mUnk_c4[i] = 1;
        } else {
            mUnk_c4[i] = 0;
        }
        mUnk_00++;
    }
    mUnk_e4->func_02018354(1, 0x136d, 0x3740, 0x1400, 0, 1, 0);
    mUnk_e4->func_02016dfc(1, 0, 3);
    mUnk_e4->func_02016dfc(1, 1, 3);
    mUnk_e4->func_02016dfc(1, 2, 3);
    mUnk_e4->func_02016dfc(1, 3, 3);
    mUnk_e4->func_02016dfc(1, 4, 3);
    mUnk_e4->func_02016dfc(1, 5, 3);
    mUnk_e4->func_02016dfc(1, 6, 3);
    mUnk_e4->func_02016dfc(1, 7, 3);
    for (s32 i = mUnk_00; i < 8; i++) {
        mUnk_e4->func_02016d6c(1, i, 0);
        mUnk_e4->func_02016d6c(1, i + 8, 0);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        s32 v = mUnk_44[i] * 4;
        mUnk_e8[i] = mUnk_e4->func_02018cb0(1, v + 0xe7a, v + 0xe79, v + 0xe7b, v + 0xe7c, 1, 1);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        s32 v = mUnk_64[i] * 4;
        s32 n1 = v + 0xe4a;
        s32 n2 = v + 0xe49;
        s32 n3 = v + 0xe4b;
        s32 n4 = v + 0xe4c;
        s32 w = i == 0 ? 2 : -2;
        mUnk_108[i] = mUnk_e4->func_02018cb0(1, n1, n2, n3, n4, w, 1);
        mUnk_e4->func_02016c84(1, i + 8, mUnk_84[i]);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        s32 v = mUnk_a4[i] * 4;
        s32 n1 = v + 0xe02;
        s32 n2 = v + 0xe01;
        s32 n3 = v + 0xe03;
        s32 n4 = v + 0xe04;
        s32 w = i == 0 ? 2 : -2;
        mUnk_128[i] = mUnk_e4->func_02018cb0(1, n1, n2, n3, n4, w, 1);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->func_02016f68(1, i + 32, mUnk_e8[i], 0);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->func_02016f68(1, i + 16, mUnk_108[i], 0);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->func_02016f68(1, i + 24, mUnk_128[i], 0);
    }
    mUnk_e4->func_02016704(1, 41, 0, 0x1000115, -1, -1);
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->func_02016750(1, 41, v1->func_0200918c(0x100010c, mUnk_04[i]), 41, i * 22, 1, 1, 1);
    }
    if (mUnk_00 < 8) {
        mUnk_e4->func_02016704(1, 42, 0, 0x1000115, -1, -1);
        mUnk_e4->func_02016704(1, 43, 1, 0x1000115, -1, -1);
        mUnk_e4->func_02016704(1, 44, 2, 0x1000115, -1, -1);
        func_02060044(7, 0);
        mUnk_e4->func_02016750(1, 42, v1->func_0200918c(0x10000e4, 6), 41, 1, 7, 1, 0);
        mUnk_e4->func_02016750(1, 43, v1->func_0200918c(0x10000e4, 2), 41, 1, 11, 1, 0);
        mUnk_e4->func_02016750(1, 44, v1->func_0200918c(0x10000e4, 4), 37, 1, 11, 1, 0);
        s32 v = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | ((v ^ 4) << 8);
    }
    mUnk_e4->func_02016d6c(1, 45, 0);
    for (s32 i = 0; i < mUnk_00; i++) {
        if (mUnk_c4[i] == 1) {
            s32 v = mUnk_e4->func_02017408(1, i);
            s32 w = mUnk_e4->func_020174a8(1, i);
            mUnk_e4->func_0201734c(1, 45, v, w);
            mUnk_e4->func_02016d6c(1, 45, 1);
        }
    }
}

void func_02060010(u8 *a0) {
    data_020aa770.func_020091b0(0x10000e4);
    data_020aa770.func_020091b0(0x100010c);
}

s32 UnkStruct_0206003c::func_0206003c() {
    return 0;
}

void UnkStruct_0206003c::func_02060044(s32 a1, s32 a2) {
    mUnk_e4->func_02016d6c(1, a1, a2);
    mUnk_e4->func_02016d6c(1, a1 + 8, a2);
    mUnk_e4->func_02016fb8(1, a1 + 0x10, a2);
    mUnk_e4->func_02016fb8(1, a1 + 0x18, a2);
    mUnk_e4->func_02016fb8(1, a1 + 0x20, a2);
    if (mUnk_c4[a1] == 1) {
        mUnk_e4->func_02016d6c(1, 0x2d, a2);
    }
    if (a2 == 0) {
        mUnk_e4->func_020168ac(1, 0x29, 0, 0, a1 * 0x16 + 1, 0x50, 0xc);
    }
    if (a1 != 7) {
        return;
    }
    mUnk_e4->func_02016d6c(1, 0x28, a2);
}

void func_02060148(struct Unk02060148 *a0, s32 a1, s32 a2) {
    if (a2 == 1) {
        a0->mUnk_e4->func_02016c84(1, a1, 1);
        if (a0->mUnk_c4[a1] != 1) {
            return;
        }
        a0->mUnk_e4->func_02016c84(1, 0x2d, 4);
        return;
    }
    a0->mUnk_e4->func_02016c84(1, a1, 0);
    if (a0->mUnk_c4[a1] != 1) {
        return;
    }
    a0->mUnk_e4->func_02016c84(1, 0x2d, 3);
}

UnkStruct_020601cc::UnkStruct_020601cc() {}

UnkStruct_020601cc::~UnkStruct_020601cc() {}

void func_020601d4(s32 *a0, void *a1) {
    *a0 = (s32) a1;
}

void func_020601dc(u8 *a0) {
    struct UnkS32x8 b32;
    struct Unk02009e6c b4;

    func_02009e34(&b32);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64(&b32, 4);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 5);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 6);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 7);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 3;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1b00;
    func_02009e60((u8 *) &b32);
}

void UnkStruct_020601cc::func_0206038c() {
    struct Unk0206038cZ *a0 = (struct Unk0206038cZ *) this;
    s32 v1;

    v1 = data_020aa2d4->mUnk_08;
    a0->mUnk_34 = 0;
    if (v1 == 0) {
        (a0->mUnk_00)->func_02018354(1, 0x136b, 0x1800, 0x1800, 0, 1, 0);
        func_02060bfc(a0);
        return;
    }
    a0->mUnk_14 = data_020bd32c.func_0205c418(0);
    func_02060b20((struct Unk020601d4_3 *) a0);
    (a0->mUnk_00)->func_02018354(1, 0x136b, 0x1800, 0x1800, 0, 1, 0);
    a0->mUnk_04 = 0;
}

struct Unk020601d4_2 {
    /* 00 */ class UnkStruct_02016094 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

s32 func_02060444(struct Unk020601d4_2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 0:
            if ((a0->mUnk_00)->func_0201849c() != 0) {
                v2 = a0->mUnk_1c << 1;
                a0->mUnk_08 = (int) ((a0->mUnk_00)
                                         ->func_02018cb0(1, 0x143a, 0x1439, v2 + 0x143b, v2 + 0x143c, 1, 1));
                v3 = a0->mUnk_28 << 2;
                a0->mUnk_0c = (int) ((a0->mUnk_00)
                                         ->func_02018cb0(1, v3 + 0xe02, v3 + 0xe01, v3 + 0xe03, v3 + 0xe04, 2, 1));
                v4 = a0->mUnk_20 << 2;
                a0->mUnk_10 = (int) ((a0->mUnk_00)
                                         ->func_02018cb0(1, v4 + 0xe4a, v4 + 0xe49, v4 + 0xe4b, v4 + 0xe4c, 2, 1));
                (a0->mUnk_00)->func_02016c84(1, 0xb, a0->mUnk_24);
                a0->mUnk_04 = 1;
            }
            return 0;
        case 1:
            if ((a0->mUnk_00)->func_02018fc4() == 0) {
                return 0;
            }
            (a0->mUnk_00)->func_02016f68(1, 0xe, (void *) a0->mUnk_08, 0);
            (a0->mUnk_00)->func_02016f68(1, 0xd, (void *) a0->mUnk_0c, 0);
            (a0->mUnk_00)->func_02016f68(1, 0xc, (void *) a0->mUnk_10, 0);
            func_02060bfc(a0);
            func_02060d7c((s32 *) a0);
            func_02060e54((struct Unk02060e54Z *) a0);
            func_02060980((struct Unk0206084cZ *) a0, a0->mUnk_30);
            func_02061200(a0);
            a0->mUnk_04 = 2;
            return 1;
        case 3:
            return 1;
        default:
            return 0;
    }
}

void func_0206063c(s32 a0) {}

void UnkStruct_020601cc::func_02060640() {
    struct Unk0206084cZ *a0 = (struct Unk0206084cZ *) this;
    a0->mUnk_08 = (a0->mUnk_00)
                      ->func_02018cb0(1, 0x143a, 0x1439, 0x143b, 0x143c, 1, 1);
    a0->mUnk_0c = (a0->mUnk_00)
                      ->func_02018cb0(1, 0xe02, 0xe01, 0xe03, 0xe04, 2, 1);
    a0->mUnk_10 = (a0->mUnk_00)
                      ->func_02018cb0(1, 0xe4a, 0xe49, 0xe4b, 0xe4c, 2, 1);
    (a0->mUnk_00)->func_02016f68(1, 0xe, a0->mUnk_08, 0);
    (a0->mUnk_00)->func_02016f68(1, 0xd, a0->mUnk_0c, 0);
    (a0->mUnk_00)->func_02016f68(1, 0xc, a0->mUnk_10, 0);
    func_02060d7c((s32 *) a0);
}

void UnkStruct_020601cc::func_02060750(s32 a1) {
    struct Unk020601d4_2 *a0 = (struct Unk020601d4_2 *) this;

    a0->mUnk_14 = a1;
    (a0->mUnk_00)->func_02016d6c(1, 0xb, 0);
    (a0->mUnk_00)->func_02016fb8(1, 0xe, 0);
    (a0->mUnk_00)->func_02016fb8(1, 0xd, 0);
    (a0->mUnk_00)->func_02016fb8(1, 0xc, 0);
    (a0->mUnk_00)->func_02016878(1, 1, 0);
    (a0->mUnk_00)->func_02016878(1, 3, 0);
    (a0->mUnk_00)->func_02016878(1, 5, 0);
    (a0->mUnk_00)->func_02016878(1, 6, 0);
    (a0->mUnk_00)->func_02016878(1, 7, 0);
    (a0->mUnk_00)->func_02016878(1, 0xa, 0);
    func_02060980((struct Unk0206084cZ *) a0, 0);
    if (a0->mUnk_14 == -1) {
        a0->mUnk_34 = 0;
    } else {
        a0->mUnk_34 = 1;
    }
}

void UnkStruct_020601cc::func_0206084c() {
    struct Unk0206084cZ *a0 = (struct Unk0206084cZ *) this;
    s32 v1;
    s32 v2;
    s32 v3;

    if (a0->mUnk_14 == -1) {
        a0->mUnk_34 = 0;
        return;
    }
    func_02060b20((struct Unk020601d4_3 *) a0);
    v1 = a0->mUnk_1c << 1;
    (a0->mUnk_00)->func_02019218(1, a0->mUnk_08, 0x143a, 0x1439, v1 + 0x143b, v1 + 0x143c, 1);
    v2 = a0->mUnk_28 << 2;
    (a0->mUnk_00)
        ->func_02019218(1, a0->mUnk_0c, v2 + 0xe02, v2 + 0xe01, v2 + 0xe03, v2 + 0xe04, 2);
    v3 = a0->mUnk_20 << 2;
    (a0->mUnk_00)
        ->func_02019218(1, a0->mUnk_10, v3 + 0xe4a, v3 + 0xe49, v3 + 0xe4b, v3 + 0xe4c, 2);
    func_02061200(a0);
    func_02060e54((struct Unk02060e54Z *) a0);
    func_02060980(a0, a0->mUnk_30);
    a0->mUnk_34 = 0;
}

void func_02060980(struct Unk0206084cZ *a0, s32 a1) {
    switch (a1) {
        case 0:
        case 1:
        case 2:
            (a0->mUnk_00)->func_02016d6c(1, 8, 0);
            break;
        case 3:
            (a0->mUnk_00)->func_02016d6c(1, 8, 1);
            (a0->mUnk_00)->func_02016c84(1, 8, 3);
            break;
        case 4:
            (a0->mUnk_00)->func_02016d6c(1, 8, 1);
            (a0->mUnk_00)->func_02016c84(1, 8, 2);
            break;
        case 5:
            (a0->mUnk_00)->func_02016d6c(1, 8, 1);
            (a0->mUnk_00)->func_02016c84(1, 8, 1);
            break;
        case 6:
            (a0->mUnk_00)->func_02016d6c(1, 8, 1);
            (a0->mUnk_00)->func_02016c84(1, 8, 0);
            break;
        case 7:
            (a0->mUnk_00)->func_02016d6c(1, 8, 1);
            (a0->mUnk_00)->func_02016c84(1, 8, 4);
            break;
    }
}

s32 func_02060aa8(struct Unk02060e54Z *a0, s32 a1) {
    struct Unk0205f450 *v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = (data_020bd37c.func_0205f25c(a1))->mUnk_2e;
    v2 = data_020bd444.mUnk_00.func_0202272c();
    for (v3 = 0; v3 < v2; v3++) {
        v4 = data_020bd444.func_0205f450(v3);
        if (v1 == (data_020bd37c.func_0205f25c(v4->mUnk_02))->mUnk_2e) {
            return v4->mUnk_00;
        }
    }
    return 0;
}
