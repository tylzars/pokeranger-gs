#include "main/code_0205ea50.h"
#include "main/code_0205f88c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02060000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"

u8 data_020a8898[5] = "Init";
struct Unk020a88c0 data_020a88c0[60] = {
    {0xe, 0x11, 0x30110002, 0xf},   {0x24, 0xc, 0x300c0003, 2},     {0x2b, 0x10, 0x30100003, 0xc},
    {0x29, 0xc, 0x300c0009, 8},     {0xe, 0x11, 0x30110002, 0xf},   {0x25, 0x24, 0x30240003, 3},
    {0x29, 0x27, 0x30270000, 7},    {0x2c, 0x13, 0x30130001, 0xd},  {0x27, 0x42, 0x30420004, 5},
    {0x2c, 0x57, 0x30570000, 0xd},  {0xd, 0x11, 0x30110004, 0x19},  {0x11, 0x3a, 0x303a0004, 0x10},
    {0x25, 0x24, 0x30240003, 3},    {0x2b, 0x10, 0x30100003, 0xc},  {0x59, 0x4e, 0x304e0008, 0x17},
    {0x2a, 0x59, 0x30590000, 9},    {0x2a, 0x14, 0x30140000, 9},    {0x2a, 0x4e, 0x304e0002, 0xa},
    {0x5e, 0x27, 0x30270001, 2},    {0x26, 0x35, 0x30350000, 4},    {0x27, 0x72, 0x30720000, 5},
    {0x24, 0x4e, 0x304e0003, 1},    {0x29, 0x43, 0x30430000, 8},    {0x74, 0xda, 0x30da0001, 0xc},
    {0x2c, 0x4e, 0x304e0000, 0xd},  {0x29, 0x5b, 0x305b0001, 8},    {0x23, 0xc, 0x300c000a, 0},
    {0x28, 0x55, 0x30550001, 6},    {0x26, 0xda, 0x30da0003, 4},    {0x58, 0x60, 0x30600000, 0x16},
    {0x5d, 0xd2, 0x30d20000, 7},    {0x2c, 0xcf, 0x30cf0000, 0xd},  {0x2b, 0xd4, 0x30d40000, 0xb},
    {0x29, 0xdb, 0x30db0001, 8},    {0x28, 0x4e, 0x304e0006, 6},    {0x2b, 0xe1, 0x30e10000, 0xc},
    {0x2b, 0xcf, 0x30cf0007, 0xc},  {0x2b, 0xd3, 0x30d30000, 0xb},  {0x2c, 0xcf, 0x30cf0008, 0xe},
    {0x2a, 0xda, 0x30da0002, 0xa},  {0x29, 0x38, 0x30380001, 7},    {0x2b, 0xd1, 0x30d10005, 0xc},
    {0x29, 0xb2, 0x30b20000, 7},    {0x28, 0xc, 0x300c0008, 0x1a},  {0x58, 0x60, 0x30600000, 0x16},
    {0x58, 0xd1, 0x30d10003, 0x16}, {0x38, 0x4e, 0x304e0005, 0},    {0x2a, 0x4d, 0x304d0000, 0xa},
    {0x17, 0xed, 0x30ed0000, 0x15}, {0x38, 0x4e, 0x304e0005, 0},    {0x25, 0x70, 0x30700000, 3},
    {0x58, 0x39, 0x30390000, 0x16}, {0x29, 0x86, 0x30860000, 7},    {0x17, 0x7f, 0x307f0000, 0x15},
    {0x17, 0xed, 0x30ed0000, 0x15}, {0x13, 0x3a, 0x303a0006, 0x12}, {0xe, 0x11, 0x30110002, 0xf},
    {0x18, 0xf, 0x300f0000, 5},     {0x13, 0x3a, 0x303a0006, 0x12}, {0x62, 0xd1, 0x30d10001, 0x14}};
u8 data_020bd3f4[28];
u8 data_020bd4e8[28];

inline CCsv2BinData::~CCsv2BinData() {}

void func_0205ea50(s32 a0, s32 a1) {
    func_0205bd10_inline()->mUnk_1dbc = func_02003234(-1);
    func_0205bd10_inline()->mUnk_1af4 = a1 ^ func_0205bd10_inline()->mUnk_1dbc;
}

void Unk020bd32c::func_0205eaa0(s32 a1) {
    func_0205bd10_inline()->mUnk_1dc8 = func_02003234(-1);
    func_0205bd10_inline()->mUnk_34 = a1 ^ func_0205bd10_inline()->mUnk_1dc8;
}

void Unk020bd32c::func_0205eaf0(s32 a1) {
    func_0205bd10_inline()->mUnk_1dee = func_02003234(0xff);
    func_0205bd10_inline()->mUnk_3c = a1 ^ func_0205bd10_inline()->mUnk_1dee;
}

static inline struct Unk020bd358A *func_0205eb90_inline(void) {
    return (struct Unk020bd358A *) &data_020bd358.mUnk_00[data_020bd358.mUnk_04];
}

static inline void func_0205ec58_inline(u16 a0) {
    struct Unk020bd358A *v1;

    v1 = func_0205eb90_inline();
    v1->mUnk_02 = v1->mUnk_02 | a0 << 7;
}

static inline void func_0205ee54_inline(void) {
    struct Unk020bd358A *v1;
    s32 v2;

    v1 = func_0205eb90_inline();
    v2 = v1->mUnk_02;
    v1->mUnk_02 = v2 & ~0x180;
    v2 = (((v2 >> 7) & 3) + 1) & 3;
    func_0205ec58_inline(v2);
}

s32 Unk020bd32c::func_0205eb40() {
    return 1;
}

void func_0205eb48(Unk020bd32c *a0) {}

UnkStruct_0205eb4c::~UnkStruct_0205eb4c() {}

void func_0205eb50(void) {
    data_020bd358.mUnk_00 = (struct Unk0205ec58 *) func_020010ec(0x88, 4);
    data_020bd358.mUnk_04 = ~func_02003234(0x20) & 0x1f;
}

UnkStruct_0205eb88::UnkStruct_0205eb88() {}

UnkStruct_0205eb88::~UnkStruct_0205eb88() {}

s32 func_0205eb90(void) {
    struct Unk020bd358A *v1;

    v1 = func_0205eb90_inline();
    return v1->mUnk_00 == 0x8c2d && v1->mUnk_06 == 0xa14b;
}

void func_0205ebd4(struct Unk0205ebd4 *a0) {
    a0->mUnk_04 = ~(func_02003234(0x20) & 0x1f) & 0x1f;
    func_0205eb90_inline()->mUnk_00 = 0x8c2d;
    func_0205eb90_inline()->mUnk_06 = 0xa14b;
    func_0205eb90_inline()->mUnk_02 = 0x180;
    func_0205eb90_inline()->mUnk_04 = 0;
}

void Unk020bd358::func_0205ec58(s32 a1, s32 a2) {
    struct Unk020bd358A *v1;
    struct Unk020bd358A *v2;
    struct Unk020bd358A *v3;

    if (func_0205eb90() == 0) {
        func_0205ebd4(((struct Unk0205ebd4 *) this));
    }
    if (a1 >= 0 && a1 < 7) {
        if (a2 != 0) {
            switch (a1) {
                case 3:
                case 4:
                case 5:
                case 6:
                    v1 = func_0205eb90_inline();
                    v1->mUnk_02 = v1->mUnk_02 & ~0x78;
                    func_0205ee54(((struct Unk0205ebd4 *) this), 3, 0);
                    func_0205ee54(((struct Unk0205ebd4 *) this), 4, 0);
                    func_0205ee54(((struct Unk0205ebd4 *) this), 5, 0);
                    func_0205ee54(((struct Unk0205ebd4 *) this), 6, 0);
                    break;
            }
            v2 = func_0205eb90_inline();
            v2->mUnk_02 = v2->mUnk_02 | (1 << a1);
        } else {
            v3 = func_0205eb90_inline();
            v3->mUnk_02 = v3->mUnk_02 & ~(1 << a1);
        }
    }
    func_0205ee54_inline();
}

s32 Unk020bd358::func_0205edb0(s32 a1) {
    s32 v4;

    if (func_0205eb90() == 0) {
        func_0205ebd4((struct Unk0205ebd4 *) this);
    }
    func_0205ee54_inline();
    if (a1 >= 0 && a1 < 7) {
        v4 = 1;
        if ((func_0205eb90_inline()->mUnk_02 & (v4 << a1)) == 0) {
            v4 = 0;
        }
        return v4;
    }
    return 0;
}

void func_0205ee54(struct Unk0205ebd4 *a0, s32 a1, s32 a2) {
    struct Unk020bd358A *v1;
    struct Unk020bd358A *v2;

    if (func_0205eb90() == 0) {
        func_0205ebd4(a0);
    }
    if (a1 >= 0 && a1 < 7) {
        if (a2 != 0) {
            v1 = func_0205eb90_inline();
            v1->mUnk_02 = v1->mUnk_02 | (1 << a1 + 9);
        } else {
            v2 = func_0205eb90_inline();
            v2->mUnk_02 = v2->mUnk_02 & ~(1 << a1 + 9);
        }
    }
    func_0205ee54_inline();
}

s32 func_0205ef30(void *a0, s32 a1) {
    s32 v4;

    if (func_0205eb90() == 0) {
        func_0205ebd4((struct Unk0205ebd4 *) a0);
    }
    func_0205ee54_inline();
    if (a1 >= 0 && a1 < 7) {
        v4 = 1;
        if ((func_0205eb90_inline()->mUnk_02 & (v4 << a1 + 9)) == 0) {
            v4 = 0;
        }
        return v4;
    }
    return 0;
}

void Unk020bd358::func_0205efd8(s32 a1, s32 a2) {
    if (func_0205eb90() == 0) {
        func_0205ebd4((struct Unk0205ebd4 *) this);
    }
    if (a1 >= 0 && a1 < 7) {
        if (a2 != 0) {
            func_0205eb90_inline()->mUnk_04 |= 1 << a1 + 8;
        } else {
            func_0205eb90_inline()->mUnk_04 &= ~(1 << a1 + 8);
        }
    }
}

s32 Unk020bd358::func_0205f06c(s32 a1) {
    s32 v1;

    if (func_0205eb90() == 0) {
        func_0205ebd4((struct Unk0205ebd4 *) this);
    }
    if (a1 >= 0 && a1 < 7) {
        v1 = 1;
        if ((func_0205eb90_inline()->mUnk_04 & (v1 << a1 + 8)) == 0) {
            v1 = 0;
        }
        return v1;
    }
    return 0;
}

void func_0205f0d0(u8 *a0) {
    s32 v2;

    CBinaryFileLoadManage *d = data_020aa2d4;
    v2 = d->mUnk_08;
    ((CBinaryFileLoadManage *) d)->func_02002960(0, "StationedParamDataManage.cpp", 0x23, (const char *) data_020a8898);
    data_020bd37c.func_0205f224();
    data_020bd37c.func_0205f228(0x9b0);
    data_020bd3a4.func_0205f27c();
    data_020bd3a4.func_0205f280(0x9af);
    data_020bd3cc.func_0205f2d4();
    data_020bd3cc.func_0205f2d8(0x9b1);
    ((UnkStruct_020bd3f4 *) data_020bd3f4)->func_0205f32c();
    ((UnkStruct_020bd3f4 *) data_020bd3f4)->func_0205f330(0x9b3);
    data_020bd41c.func_0205f384();
    data_020bd41c.func_0205f390(0x9b4);
    data_020bd2c4.func_02056734();
    data_020bd2c4.func_02056738();
    data_020bd494.func_0205f4d0();
    data_020bd494.func_0205f4e0();
    data_020bd4c0.func_0205f540();
    data_020bd4c0.func_0205f544(0x9b8);
    ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f5f0();
    ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f600(0x9b9);
    data_020b7954.func_0203f420();
    data_020aa2d4->func_02002960(v2, "StationedParamDataManage.cpp", 0x4b, (const char *) data_020a8898);
}

void UnkStruct_020bd37c::func_0205f224() {}

void UnkStruct_020bd37c::func_0205f228(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

Unk0205f25c *UnkStruct_020bd37c::func_0205f25c(s32 a1) {
    return (Unk0205f25c *) mUnk_00.func_02022754(a1);
}

UnkStruct_020bd37c::~UnkStruct_020bd37c() {}

void UnkStruct_020bd3a4::func_0205f27c() {}

void UnkStruct_020bd3a4::func_0205f280(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

struct Unk0205f2b4 *UnkStruct_020bd3a4::func_0205f2b4(s32 a1) {
    return (struct Unk0205f2b4 *) mUnk_00.func_02022754(a1);
}

UnkStruct_020bd3a4::~UnkStruct_020bd3a4() {}

void UnkStruct_020bd3cc::func_0205f2d4() {}

void UnkStruct_020bd3cc::func_0205f2d8(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

Unk0205f30c *UnkStruct_020bd3cc::func_0205f30c(s32 a1) {
    return (Unk0205f30c *) mUnk_00.func_02022754(a1);
}

UnkStruct_020bd3cc::~UnkStruct_020bd3cc() {}

void UnkStruct_020bd3f4::func_0205f32c() {}

void UnkStruct_020bd3f4::func_0205f330(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

struct Unk0205f364 *UnkStruct_020bd3f4::func_0205f364(s32 a1) {
    return (struct Unk0205f364 *) mUnk_00.func_02022754(a1);
}

UnkStruct_020bd3f4::~UnkStruct_020bd3f4() {}

void UnkStruct_020bd41c::func_0205f384() {
    mUnk_00.func_02002150();
}

void UnkStruct_020bd41c::func_0205f390(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

struct Unkov003_020e2fa4X *UnkStruct_020bd41c::func_0205f3c4(s32 a1) {
    return (struct Unkov003_020e2fa4X *) mUnk_00.func_02022754(a1);
}

UnkStruct_020bd41c::~UnkStruct_020bd41c() {}

struct Unk020a88c0 *func_0205f3e4(u32 a0) {
    return a0 < 0x3c ? &data_020a88c0[a0] : 0;
}

s32 func_0205f3fc(s32 a0) {
    static u8 table[8] = {0, 0xa, 0x14, 0x1e, 0x28, 0x32, 0, 0};

    return table[a0];
}

void UnkStruct_020bd444::func_0205f40c() {}

void UnkStruct_020bd444::func_0205f410() {
    mUnk_00.func_02002150();
}

void UnkStruct_020bd444::func_0205f41c(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

Unk0205f450 *UnkStruct_020bd444::func_0205f450(s32 a1) {
    return (Unk0205f450 *) mUnk_00.func_02022754(a1);
}

UnkStruct_020bd444::~UnkStruct_020bd444() {}

void UnkStruct_020bd46c::func_0205f470() {
    mUnk_00.func_02002150();
}

void UnkStruct_020bd46c::func_0205f47c(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

struct Unk0205f4b0 *UnkStruct_020bd46c::func_0205f4b0(s32 a1) {
    return (struct Unk0205f4b0 *) mUnk_00.func_02022754(a1);
}

UnkStruct_020bd46c::~UnkStruct_020bd46c() {}

void UnkStruct_020bd494::func_0205f4d0() {
    mUnk_04.func_02002150();
}

void UnkStruct_020bd494::func_0205f4e0() {
    data_020aa2d4->func_v0(&mUnk_04, 0x2539, 0, 0);
}

struct Unk0205f518 *UnkStruct_020bd494::func_0205f518(u16 a1) {
    return (struct Unk0205f518 *) mUnk_04.func_02022754(a1);
}

UnkStruct_020bd494::~UnkStruct_020bd494() {}

void UnkStruct_020bd4c0::func_0205f540() {}

void UnkStruct_020bd4c0::func_0205f544(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

void *UnkStruct_020bd4c0::func_0205f578(s32 a1) {
    return mUnk_00.func_02022754(a1);
}

s32 UnkStruct_020bd4c0::func_0205f584(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = -1;
    for (v2 = 0; v2 < mUnk_00.func_0202272c(); v2++) {
        if (a1 == *(s32 *) func_0205f578(v2)) {
            v1 = v2;
            break;
        }
    }
    return v1;
}

UnkStruct_020bd4c0::~UnkStruct_020bd4c0() {}

void UnkStruct_020bd4e8::func_0205f5f0() {}

void UnkStruct_020bd4e8::func_0205f5f4() {
    mUnk_00.func_02002150();
}

void UnkStruct_020bd4e8::func_0205f600(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

struct Unk0205f634 *UnkStruct_020bd4e8::func_0205f634(s32 a1) {
    return (struct Unk0205f634 *) mUnk_00.func_02022754(a1);
}

s32 UnkStruct_020bd4e8::func_0205f640(s32 a1) {
    struct Unk0205f634 *v1;

    v1 = func_0205f634(a1);
    return v1 ? v1->mUnk_04 : 0xa;
}

s32 UnkStruct_020bd4e8::func_0205f658(s32 a1) {
    return 0x1c0;
}

s32 UnkStruct_020bd4e8::func_0205f660(s32 a1) {
    struct Unk0205f634 *v1;

    v1 = func_0205f634(a1);
    return v1 ? v1->mUnk_06 : 1;
}

s32 UnkStruct_020bd4e8::func_0205f678(s32 a1) {
    return 0;
}

s32 UnkStruct_020bd4e8::func_0205f680(s32 a1) {
    return 0x3c;
}

s32 UnkStruct_020bd4e8::func_0205f688(s32 a1) {
    return 0;
}

s32 UnkStruct_020bd4e8::func_0205f690(s32 a1) {
    return 0;
}

s32 UnkStruct_020bd4e8::func_0205f698(s32 a1) {
    struct Unk0205f634 *v1;

    v1 = func_0205f634(a1);
    return v1 ? v1->mUnk_00 : -1;
}

UnkStruct_020bd4e8::~UnkStruct_020bd4e8() {}

UnkStruct_0205f6c8::UnkStruct_0205f6c8() {}

UnkStruct_0205f6c8::~UnkStruct_0205f6c8() {}

void func_0205f6d4(struct Unk0205f6d4 *a0, UnkStruct_02016094 *a1) {
    a0->mUnk_e4 = a1;
}
