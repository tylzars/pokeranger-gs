#include "main/code_02008470.h"
#include "main/code_02000b98.h"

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
