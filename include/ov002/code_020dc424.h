#pragma once

#include "unk_plain_types.h"
#include "types.h"

class CFieldTargetClearState;

struct FieldMoveTexture {
    /* 0 */ u16 mMoveKind;
    /* 2 */ u16 mTextureFile;
};

extern const struct FieldMoveTexture gFieldMoveKindTextures[];
