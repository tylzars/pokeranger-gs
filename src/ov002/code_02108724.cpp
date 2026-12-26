#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"

struct Unk02022610;

struct Unkov002_02108724Z {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ u8 mUnk_08[0x238c];
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
};

struct Unkov002_02108724Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov002_02108724X {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ struct Unkov002_02108724Y mUnk_32[1];
};

s32 CFieldUpperSingle::func_v7() {
    struct Unkov002_02108724Z *a0 = (struct Unkov002_02108724Z *) this;
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;

    func_02017f4c((struct Unk02017f7cY *) a0->mUnk_08, 0x1000);
    if (a0->mUnk_2394 == 6) {
        if (a0->mUnk_239c == 0 && data_020b61b0.func_02022664(1) == 0) {
            v1 = a0->mUnk_2398;
            if (v1 >= 0) {
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, v1, 1);
            }
            a0->mUnk_239c = 1;
        }
        v2 = a0->mUnk_239c;
        if (v2 > 0 && v2 < 0x1e) {
            a0->mUnk_239c = v2 + 1;
        } else if (v2 == 0x1e) {
            if (a0->mUnk_2398 >= 0) {
                data_020b617c.func_0202208c(5);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, a0->mUnk_2398, 2);
            }
            a0->mUnk_23a0 = a0->mUnk_23a0 | (1 << a0->mUnk_2398);
            v3 = ((struct Unkov002_02108724X *) data_020bd32c.mUnk_00)->mUnk_32[data_020bd32c.mUnk_04].mUnk_00;
            if (v3 == 0x21) {
                v4 = a0->mUnk_23a0;
                if ((v4 & 0x1f) == 0x1f) {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 1);
                    func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 6);
                } else if ((v4 & 0xf) == 0xf) {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 1);
                    func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 5);
                } else if ((v4 & 7) == 7) {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 1);
                    func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 4);
                } else if ((v4 & 3) == 3) {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 1);
                    func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 3);
                } else {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 0);
                }
            } else if (v3 > 0x21) {
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 0, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 1, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 2, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 3, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 4, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 6);
            }
            a0->mUnk_239c = 0x1f;
        }
    }
    return -2;
}

void CFieldUpperSingle::func_v8() {
    func_020182e8((u8 *) &mUnk_08);
}

void CFieldUpperSingle::func_v9() {
    func_0201831c((s32) &mUnk_08);
}

void CFieldUpperSingle::func_v10() {
    func_02018320((struct Unk02018320_2 *) &mUnk_08);
}

CFieldUpperPokemon::CFieldUpperPokemon() {
    func_020601d4((s32 *) &mUnk_08, &mUnk_40);
}

CFieldUpperPokemon::~CFieldUpperPokemon() {}

void CFieldUpperPokemon::func_v2() {}

void CFieldUpperPokemon::func_v3() {
    func_020601dc((u8 *) &mUnk_08);
}

void CFieldUpperPokemon::func_v4() {
    ((UnkStruct_02016094 *) &mUnk_40)->func_0201620c(1, 0);
    ((UnkStruct_020601cc *) &mUnk_08)->func_0206038c();
}

s32 CFieldUpperPokemon::func_v5() {
    func_02060444((struct Unk020601d4_2 *) &mUnk_08);
}

void CFieldUpperPokemon::func_v6() {
    ((UnkStruct_02016094 *) &mUnk_40)->func_02017d5c();
}

s32 CFieldUpperPokemon::func_v7() {
    func_02017f4c((struct Unk02017f7cY *) &mUnk_40, 0x1000);
    return -2;
}

void CFieldUpperPokemon::func_v8() {
    func_020182e8((u8 *) &mUnk_40);
}

void CFieldUpperPokemon::func_v9() {
    func_0201831c((s32) &mUnk_40);
}

void CFieldUpperPokemon::func_v10() {
    func_02018320((struct Unk02018320_2 *) &mUnk_40);
}
