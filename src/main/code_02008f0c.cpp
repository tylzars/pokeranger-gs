#include "main/code_02008470.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02076ecc.h"
#include "array_delete.h"
#include "code_0206ab68.h"
#include "main/code_020023ac.h"
#include "main/code_0200148c.h"
#include "main/code_02009000.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

Unk02008f0c data_020aa750;

extern u8 data_020a2120[];

Unk02008f0c::Unk02008f0c() : mUnk_00(0), mUnk_04(0) {}

Unk02008f0c::~Unk02008f0c() {
    if (mUnk_04) {
        delete[] mUnk_04;
        mUnk_04 = 0;
    }
}

void Unk02008f0c::func_02008f54(s32 a1) {
    if (mUnk_04 != 0) {
        return;
    }
    mUnk_04 = new Unk02008cdcZ[a1];
    mUnk_00 = a1;
}

void Unk02008f0c::func_02008f9c(s32 a1, s32 a2) {
    LoadFontFile(&mUnk_04[a1], a2);
}

NNSG2dFont *func_02008fb8(struct Unk02008f0c *a0, s32 a1) {
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v1;

    v1 = ((s32 *) a0)[0];
    v2 = 0;
    if (v1 > 0) {
        v3 = ((s32 *) a0)[1];
        v4 = v3;
        do {
            if (a1 == *(s32 *) v4) {
                return (NNSG2dFont *) (v3 + v2 * 0x24 + 0x1c);
            }
            v2++;
            v4 += 0x24;
        } while (v2 < v1);
    }
    return 0;
}

s32 func_02009008(struct Unk02008f0c *a0, s32 a1) {
    s32 v2;
    struct Unk02008cdcZ *v3;
    s32 v1;

    v1 = a0->mUnk_00;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mUnk_04;
        do {
            if (a1 == v3->mUnk_00) {
                return v2;
            }
            v2++;
            v3++;
        } while (v2 < v1);
    }
    return -1;
}
