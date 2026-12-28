#include "main/code_0200f3b8.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "code_02074a94.h"

void ReleaseActorData(struct ActorData *data) {
    u32 i;

    data->mPalette.Release();
    FreePaletteData(data, &data->mPalette);
    if (data->mChars != NULL) {
        for (i = 0; i < data->mCharsCount; i++) {
            DeleteCharsTexture(&data->mChars[i].mTexture);
            FreeCharsData(data, &data->mChars[i]);
        }
    }
    if ((data->mOwnsMemory & 1) == 0 || data->mCellBuffer == 0) {
        return;
    }
    FreeMemory((void *) data->mCellBuffer);
    data->mCellBuffer = 0;
}

void FreeCharsData(struct ActorData *data, struct ActorChars *chars) {
    void *block;

    if ((data->mLoadFlags & 0xa) != 0) {
        return;
    }
    block = chars->mData;
    if (block == NULL) {
        return;
    }
    FreeMemory(block);
    chars->mData = NULL;
}

void FreePaletteData(struct ActorData *data, struct ActorPalette *palette) {
    void *block;

    if ((data->mLoadFlags & 2) != 0) {
        return;
    }
    block = palette->mData;
    if (block == NULL) {
        return;
    }
    FreeMemory(block);
    palette->mData = NULL;
}
