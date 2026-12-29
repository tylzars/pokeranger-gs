#pragma once

#include "System/unk_plain_types.h"

struct SkyCaptureGroupPokemon {
    /* 0 */ s32 mEnemyId;
    /* 4 */ u16 mPokemonId;
    /* 6 */ u16 mGuardState;
    /* 8 */ Vec2 mPosition;
};

struct SkyCaptureGroup {
    /* 00 */ s32 mPokemonCount;
    /* 04 */ s32 mSpawnLimit;
    /* 08 */ struct SkyCaptureGroupPokemon mPokemon[8];
};

struct Vec2;
// The pokemon of a sky capture, by group
struct SkyCaptureGroupTable {
    void Reset();
    void AddPokemon(s32 pokemonId, s32 enemyId, s32 guardState, s32 groupIndex, Vec2 position);
    SkyCaptureGroupTable() {}

    /* 000 */ s32 mUnused00;
    /* 004 */ s32 mGroupCount;
    /* 008 */ s32 mMessageIndex;
    /* 00c */ s32 mSeqKind;
    /* 010 */ s32 mActorDataId;
    /* 014 */ struct SkyCaptureGroup mGroups[10];
};

extern struct SkyCaptureGroupTable gSkyCaptureGroupTable;
