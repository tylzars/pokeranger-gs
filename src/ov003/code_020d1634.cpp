#include "unk_plain_types.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e34f8.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "unk_virtuals.h"
#include "ov003/code_020dd640.h"

struct Unkov003_020d1188Z {
    /* 00 */ u8 pad_00[0x1b];
    /* 1b */ u8 mUnk_1b;
};

struct Unkov003_020d11d4B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ u8 mUnk_08;
};

struct Unkov003_020d1634 *func_ov003_020d1634(void) {
    return (struct Unkov003_020d1634 *) data_ov003_0211e558.mUnk_14;
}

s32 func_ov003_020d1644(void) {
    return func_ov003_020e4d80((struct Unkov003_020e4d80Z **) &data_ov003_0211e558);
}

// the class table holds this one as CCapturePlayerData::func_v2, which is inline in the class
s32 func_ov003_020d1658(CCapturePlayerData *a0) {
    return a0->mUnk_09;
}

s32 func_ov003_020d1660(void) {
    return data_ov003_02122174.mUnk_0c;
}

s32 func_ov003_020d1670(s32 a0) {
    Unk02012f04_2 *v3;
    struct Unkov003_020d1670Z *v2;
    s32 v1;
    Unk02012f04_2 b0;

    func_02012f04(&b0, &data_ov003_02122174);
    v1 = 0;
    v2 = (struct Unkov003_020d1670Z *) (void *) func_02012f54(&b0);
    if (v2) {
        v3 = &b0;
        do {
            if (v1 == a0) {
                return v2->mUnk_08 & 0xff;
            }
            v1++;
            v2 = (struct Unkov003_020d1670Z *) (void *) func_02012f54(v3);
        } while (v2);
    }
    return 0xff;
}

s32 func_ov003_020d16d8(s32 a0) {
    CCapturePokemon *v1;

    v1 = data_ov003_02122174.func_ov003_020f3408(a0);
    return v1 != 0 ? v1->mUnk_1e6 : 0;
}

s32 func_ov003_020d1700(s32 a0) {
    CCapturePokemon *v1;

    v1 = data_ov003_02122174.func_ov003_020f3408(a0);
    return v1 != 0 ? v1->mUnk_213 : 0;
}

s32 func_ov003_020d1724(s32 a0) {
    CCapturePokemon *v1;

    v1 = data_ov003_02122174.func_ov003_020f3408(a0);
    return v1 != 0 ? v1->mUnk_20c : 0;
}

s32 func_ov003_020d174c(s32 a0) {
    CCapturePokemon *v1;

    v1 = data_ov003_02122174.func_ov003_020f3408(a0);
    return v1 != 0 ? v1->mUnk_1e8 : 0;
}

s32 func_ov003_020d1774(s32 a0) {
    CCapturePokemon *v1;

    v1 = data_ov003_02122174.func_ov003_020f3408(a0);
    return v1 != 0 ? v1->mUnk_1ea : 0;
}

s32 func_ov003_020d179c(s32 a0) {
    CCapturePokemon *v1;

    v1 = data_ov003_02122174.func_ov003_020f3408(a0);
    if (v1 == 0) {
        return 0;
    }
    return v1->mUnk_720.func_ov003_020f492c();
}

struct UnkS32x2 *func_ov003_020d17c8(s32 a0) {
    CCapturePokemon *v1;

    v1 = data_ov003_02122174.func_ov003_020f3408(a0);
    if (!v1) {
        return 0;
    }
    return (struct UnkS32x2 *) v1->func_v11();
}

s32 func_ov003_020d17f8(s32 a0) {
    CCapturePokemon *v1;

    v1 = data_ov003_02122174.func_ov003_020f3408(a0);
    return v1 && v1->mUnk_21a != 3;
}

s32 func_ov003_020d1824(s32 a0) {
    CCapturePokemon *v1;

    v1 = data_ov003_02122174.func_ov003_020f3408(a0);
    if (v1 != 0) {
        return v1->mUnk_21d != 0;
    }
    return 0;
}

void func_ov003_020d185c(struct Unkov003_0211e14c *a0, s32 a1) {
    if (a0->mUnk_00 != 0) {
        func_ov003_020d188c(a0);
    }
    a0->mUnk_00 = func_020010ec(a1, 4);
    a0->mUnk_04 = a1;
}

void func_ov003_020d188c(struct Unkov003_0211e14c *a0) {
    s32 v1;
    void *v2;

    v1 = a0->mUnk_08;
    if (v1 != 0) {
        data_020ab014.func_0200c37c(v1);
        a0->mUnk_08 = 0;
    }
    v2 = a0->mUnk_00;
    if (v2 != 0) {
        func_02001124(v2);
        a0->mUnk_00 = 0;
    }
    a0->mUnk_04 = 0;
}
