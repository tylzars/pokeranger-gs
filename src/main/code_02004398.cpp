#include "main/code_02004398.h"
#include "main/code_02003ca0.h"
#include "card_common.h"
#include "card_rom_backup_access.h"
#include "code_02076e84.h"
#include "code_02083370.h"
#include "code_020833d8.h"
#include "code_02083a6c.h"
#include "code_02083a80.h"
#include "code_02083aa8.h"
#include "code_02083c0c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_02005188.h"
#include "main/code_02274d3c_types.h"
#include "main/code_020620e8.h"

struct Unk02005054Z data_020a1f14[2] = {{(void *(*) (...)) func_020042f8, 0x4000}, {0, 1}};

struct Unk02003a90_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02003ca0_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02003ca0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02005054Z data_020a1f48[5] = {{(void *(*) (...)) func_020042e8, 0x8b9c},
                                        {(void *(*) (...)) func_020042dc, 4},
                                        {(void *(*) (...)) func_020042cc, 0x88},
                                        {(void *(*) (...)) func_020042c0, 4},
                                        {0, 1}};

struct Unk02005054Z data_020a1f70[5] = {{(void *(*) (...)) func_020042e8, 0x8b9c},
                                        {(void *(*) (...)) func_020042dc, 4},
                                        {(void *(*) (...)) func_020042cc, 0x88},
                                        {(void *(*) (...)) func_020042c0, 4},
                                        {0, 2}};

struct Unk02005054Z *data_020a1f24[9] = {data_020a1f70, data_020a1f48, data_020a1f14, data_020a1f14, data_020a1f14,
                                         data_020a1f14, data_020a1f14, data_020a1f14, data_020a1f14};

u32 func_02004398(void *a0, s32 a1) {
    struct Unk02005054Z *v1;

    for (v1 = data_020a1f24[a1]; v1->mUnk_00 != 0; v1++) {
    }
    return v1->mUnk_04;
}

s32 func_020043c4(struct Unk02004304 *a0, s32 a1) {
    s32 v1;
    struct Unk02005054Z *v2;
    s32 v3;
    void *(*v4)(...);

    v1 = 0;
    v2 = data_020a1f24[a1];
    if (v2->mUnk_00 == 0) {
        return v1;
    }
    do {
        v3 = v2->mUnk_04;
        v2++;
        v4 = v2->mUnk_00;
        v1 += v3;
    } while (v4 != 0);
    return v1;
}

s32 func_020043f8(struct Unk02004304 *a0, s32 a1) {
    return func_02004404(a0, a1);
}

s32 func_02004404(struct Unk02004304 *a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;

    v1 = 0;
    v2 = 0;
    if (a1 != 0) {
        do {
            v3 = func_02083aa8();
            v4 = func_020044a8(a0, v2);
            v5 = v2 + 1 << 0x10;
            v1 += ~(v3 - 1) & (v4 + (func_02083aa8() - 1));
            v2 = v5 >> 0x10;
        } while (a1 > (u32) (v5 >> 0x10));
    }
    return v1;
}

s32 func_0200446c(struct Unk02004304 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02083aa8();
    v2 = v1 - 1;
    v3 = ~v2;
    return a0->mUnk_64 + ((v1 + 0x1b) & v3) + (v3 & (v2 + a1 * a0->mUnk_60));
}

s32 func_020044a8(struct Unk02004304 *a0, s32 a1) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = func_02083aa8();
    v2 = ~(v1 - 1);
    v3 = v2 & (v1 - 1 + func_020043c4(a0, a1));
    return v3 * func_02004398(a0, a1) + ((v1 + 0x1b) & v2);
}

void func_020044f8(struct Unk02004304 *a0, s32 a1) {
    s32 v1;
    void *v2;

    a0->mUnk_6c = data_020a1f24[a1];
    v1 = func_020043c4(a0, a1);
    v2 = a0->mUnk_5c;
    if (v2 != 0) {
        func_02001124(v2);
        a0->mUnk_5c = 0;
    }
    a0->mUnk_5c = (u8 *) func_020010ec(v1, 4);
    a0->mUnk_60 = v1;
    a0->mUnk_64 = func_020043f8(a0, a1);
    a0->mUnk_6a = a1;
}

s32 func_02004560(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    func_020044f8(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0xb:
        case 0xd:
        case 0x14:
        case 0x15:
        case 0x18:
        case 0x19:
            a0->mUnk_69 = 1;
            a0->mUnk_68 = 0;
            a0->mUnk_58 = 1;
            a0->mUnk_68 = 0;
            return 1;
    }
    return 0;
}

void func_020045e8(struct Unk02004304 *a0, s32 a1) {
    a0->mUnk_70 = 0;
    func_020045fc(a0, a1);
}

s32 func_020045fc(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    func_020044f8(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0xb:
        case 0xd:
        case 0x14:
        case 0x15:
        case 0x18:
        case 0x19:
            a0->mUnk_69 = 2;
            a0->mUnk_68 = 0;
            a0->mUnk_58 = 0xe;
            a0->mUnk_68 = 0;
            return 1;
    }
    return 0;
}

s32 func_0200468c(struct Unk02004304 *a0, s32 a1) {
    s32 v1;

    func_020044f8(a0, a1);
    v1 = a0->mUnk_58;
    switch (v1) {
        case 0:
        case 0xb:
        case 0xd:
        case 0x14:
        case 0x15:
        case 0x18:
        case 0x19:
            a0->mUnk_69 = 3;
            a0->mUnk_68 = 0;
            a0->mUnk_58 = 1;
            a0->mUnk_68 = 0;
            return 1;
    }
    return 0;
}

void func_02004718(struct Unk02004304 *a0, s32 a1) {
    a0->mUnk_70 = 1;
    func_020045fc(a0, a1);
}

s32 func_0200472c(struct Unk02004304 *a0) {
    s32 v1;

    v1 = a0->mUnk_69;
    switch (v1) {
        case 1:
            return func_02004774(a0, 0);
        case 2:
            return func_02004cf0(a0);
        case 3:
            return func_02005044(a0);
        default:
            return 0x80;
    }
}
