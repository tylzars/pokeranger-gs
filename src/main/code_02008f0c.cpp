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

Fonts data_020aa750;

Fonts::Fonts() : mFontCount(0), mFonts(0) {}

Fonts::~Fonts() {
    if (mFonts) {
        delete[] mFonts;
        mFonts = 0;
    }
}

void Fonts::func_02008f54(s32 a1) {
    if (mFonts != 0) {
        return;
    }
    mFonts = new Unk02008cdcZ[a1];
    mFontCount = a1;
}

void Fonts::func_02008f9c(s32 a1, s32 a2) {
    LoadFontFile(&mFonts[a1], a2);
}

NNSG2dFont *Fonts::func_02008fb8(s32 a1) {
    s32 v2;

    for (v2 = 0; v2 < mFontCount; v2++) {
        if (a1 == mFonts[v2].mUnk_00) {
            return &mFonts[v2].mUnk_1c;
        }
    }
    return 0;
}

s32 Fonts::func_02009008(s32 a1) {
    s32 v2;
    struct Unk02008cdcZ *v3;
    s32 v1;

    v1 = mFontCount;
    v2 = 0;
    if (v1 > 0) {
        v3 = mFonts;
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
