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

u8 data_020bd3f4[28];
u8 data_020bd4e8[28];

inline CCsv2BinData::~CCsv2BinData() {}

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
