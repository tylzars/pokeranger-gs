#include "Actor/ActorDataRelease.h"
#include "Actor/ActorDataCreate.h"
#include "actor_load_flags.h"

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

    if ((data->mLoadFlags & (ACTOR_LOAD_KEEP_FILES | ACTOR_LOAD_CHARS_BY_CELL)) != 0) {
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

    if ((data->mLoadFlags & ACTOR_LOAD_KEEP_FILES) != 0) {
        return;
    }
    block = palette->mData;
    if (block == NULL) {
        return;
    }
    FreeMemory(block);
    palette->mData = NULL;
}
