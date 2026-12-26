#include "main/code_02010000.h"
#include "main/code_0202068c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205b768.h"
#include "main/code_0201fd68.h"

void UnkStruct_0201fd68::func_0202068c() {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = data_020bd32c.func_0205c3a4(0xb);
    v2 = data_020bd32c.func_0205c3a4(0x11);
    v3 = data_020bd32c.func_0205c3a4(0xf);
    v4 = data_020bd32c.func_0205c3a4(0x10);
    v5 = data_020bd32c.func_0205c3a4(0x12);
    v6 = data_020bd32c.func_0205c3a4(0x13);
    v7 = data_020bd32c.func_0205c3a4(0x1e);
    v8 = mUnk_3474;
    if (v8 == -1) {
        return;
    }
    if (v8 < 2) {
        if ((v3 == 0 || v3 == 1 || v3 == 5) && (v1 & 1) != 0) {
            return;
        }
    } else if (v8 < 4) {
        if (v3 <= 1 && (v1 & 2) != 0) {
            return;
        }
    } else if (v8 < 6) {
        if (v3 <= 1 && (v1 & 4) != 0) {
            return;
        }
    } else if (v8 < 8) {
        if (v3 <= 1 && (v1 & 8) != 0) {
            return;
        }
    } else if (v8 < 0xa) {
        if (v3 == 3 && v4 == 7 && (v2 & 1) != 0) {
            return;
        }
    } else if (v8 < 0xc) {
        if ((v3 == 0 || v3 == 2) && (v2 & 2) != 0) {
            return;
        }
    } else if (v8 < 0xe) {
        if ((v3 == 0 || v3 == 4) && (v2 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x10) {
        if ((v3 == 0 || v3 == 4) && (v2 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x12) {
        if ((v3 == 0 || v3 == 4) && (v2 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x14) {
        if ((v3 == 0 || v3 == 4) && (v2 & 0x20) != 0) {
            return;
        }
    } else if (v8 < 0x16) {
        if (v3 == 0 && (v5 & 1) != 0) {
            return;
        }
    } else if (v8 < 0x18) {
        if (v3 == 0 && (v5 & 2) != 0) {
            return;
        }
    } else if (v8 < 0x1a) {
        if (v3 == 0 && (v5 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x1c) {
        if (v3 == 0 && (v5 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x1e) {
        if (v3 == 0 && (v5 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x20) {
        if (v3 == 0 && (v5 & 0x20) != 0) {
            return;
        }
    } else if (v8 < 0x22) {
        if (v3 == 0 && (v5 & 0x40) != 0) {
            return;
        }
    } else if (v8 < 0x24) {
        if (v3 == 0 && (v5 & 0x80) != 0) {
            return;
        }
    } else if (v8 < 0x26) {
        if (v3 == 0 && (v6 & 1) != 0) {
            return;
        }
    } else if (v8 < 0x28) {
        if (v3 == 0 && (v6 & 2) != 0) {
            return;
        }
    } else if (v8 < 0x2a) {
        if (v3 == 0 && (v6 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x2c) {
        if (v3 == 0 && (v6 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x2e) {
        if (v3 == 0 && (v6 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x30) {
        if (v3 == 0 && (v6 & 0x20) != 0) {
            return;
        }
    } else if (v8 < 0x32) {
        if (v3 == 0 && (v6 & 0x40) != 0) {
            return;
        }
    } else if (v8 < 0x34) {
        if (v3 == 0 && (v7 & 1) != 0) {
            return;
        }
    } else if (v8 < 0x36) {
        if (v3 == 0 && (v7 & 2) != 0) {
            return;
        }
    } else if (v8 < 0x38) {
        if (v3 == 0 && (v7 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x3a) {
        if (v3 == 0 && (v7 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x3c) {
        if (v3 == 0 && (v7 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x3e && v3 == 0 && (v7 & 0x20) != 0) {
        return;
    }
    mUnk_3474 = -1;
}

void UnkStruct_0201fd68::func_02020aa8() {
    data_020b6d20.func_0203eac0();
}

void UnkStruct_0201fd68::func_02020abc() {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;

    mUnk_34fc.mUnk_04 = mUnk_3534 = 0;
    v1 = (CActor *) mUnk_34fc.mUnk_00;
    v1->func_v5(1 << mUnk_34fc.mUnk_04, 0);
    func_02020d10(0);
    func_02020d30(0);
    v2 = (CActor *) mUnk_34fc.mUnk_00;
    v2->func_v7();
    v3 = (CActor *) mUnk_350c.mUnk_00;
    v3->func_v7();
    v4 = (CActor *) mUnk_351c.mUnk_00;
    v4->func_v7();
    mUnk_3544 = 0;
    mUnk_3484 = 1;
    mUnk_3470 = 4;
    mUnk_3474 = -1;
    func_02020aa8();
}

void UnkStruct_0201fd68::func_02020b70() {
    mUnk_3540 = 1;
}

struct Unk02020b80_2 {
    /* 0000 */ u8 pad_00[0x3470];
    /* 3470 */ s32 mUnk_3470;
    /* 3474 */ u8 pad_3474[0x74];
    /* 34e8 */ struct Unk02020b80C *mUnk_34e8;
};

struct Unk02020b80C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_02020b80(struct Unk02020b80_2 *a0) {
    CActor *v1;

    v1 = (CActor *) &a0->mUnk_34e8;
    v1->func_v7();
    if (a0->mUnk_3470 == 0) {
        return;
    }
    func_0203ed2c((struct Unk0200cef8 *) &data_020b6d20);
}

s32 UnkStruct_0201fd68::func_02020bbc() {
    return mUnk_3474;
}

s32 UnkStruct_0201fd68::func_02020bc8() {
    return mUnk_3478;
}
