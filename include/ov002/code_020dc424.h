#pragma once

#include "System/unk_plain_types.h"

struct FieldMoveTexture {
    /* 0 */ u16 mMoveKind;
    /* 2 */ u16 mTextureFile;
};

extern const struct FieldMoveTexture gFieldMoveKindTextures[];
