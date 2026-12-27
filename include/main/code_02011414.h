#pragma once

#include "types.h"

class CTextureBase;

class CActorEffect;
#include "ov002/code_020d6408_types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"

struct ActorAnim;
struct Unk0200bb78;
class CFieldCompanionState;
struct Unk0200beb4;
struct Vec2;
struct Unk020136c4;
struct Unk020a1e78;

struct Unk020136c4 {
    BOOL TransferChars(CTextureBase *texture, struct Unk0200beb4 *block);
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u32 mOamCount;
    /* 8 */ u16 *mCharTransfers;
};

struct PokeParam;
struct TargetObjectParam;
