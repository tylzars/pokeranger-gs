#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "ov003/code_020f3408.h"
class CCapturePokemon;
struct CaptureCommand;

struct CapturePokemonParam;
struct Unk020108b8;
Mover;
struct Unk020a1e78;
struct Unk02057ec8D;
struct Unk02057ec8E;
class CCapturePokemon;
struct CaptureCommand;
class CCaptureCommandManage;
struct CapturePokemonScriptSlot;

class CCapturePokemonNormalState : public CCapturePokemonState {
public:
    CCapturePokemonNormalState();
    virtual void Reset();
    virtual void Update(s32 a1, class CCapturePokemon *a2);

    /* 0c */ s32 mUnused0C;
    /* 10 */ s32 mUnused10;
    /* 14 */ s32 mUnused14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnused1C;
    /* 20 */ u8 pad_20[0x1c];
};

BOOL RunCapturePokemonScripts(void *state, CCapturePokemon *pokemon, CCaptureCommandManage *commandManage,
                              struct CaptureCommand *command);
s32 GetScreenCorner(struct Vec2 *position);
