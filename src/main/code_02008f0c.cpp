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

Fonts gFonts;

Fonts::Fonts() : mFontCount(0), mFonts(NULL) {}

Fonts::~Fonts() {
    if (mFonts) {
        delete[] mFonts;
        mFonts = NULL;
    }
}

void Fonts::InitFonts(s32 count) {
    if (mFonts != NULL) {
        return;
    }
    mFonts = new TextFont[count];
    mFontCount = count;
}

void Fonts::LoadFont(s32 index, s32 fileId) {
    LoadFontFile(&mFonts[index], fileId);
}

NNSG2dFont *Fonts::FindFont(s32 fileId) {
    s32 i;

    for (i = 0; i < mFontCount; i++) {
        if (fileId == mFonts[i].mFileId) {
            return &mFonts[i].mFont;
        }
    }
    return NULL;
}

s32 Fonts::FindFontIndex(s32 fileId) {
    s32 index;
    struct TextFont *entry;
    s32 count;

    count = mFontCount;
    index = 0;
    if (count > 0) {
        entry = mFonts;
        do {
            if (fileId == entry->mFileId) {
                return index;
            }
            index++;
            entry++;
        } while (index < count);
    }
    return -1;
}
