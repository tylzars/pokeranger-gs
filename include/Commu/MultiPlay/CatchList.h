#pragma once

#include "System/unk_plain_types.h"

struct TwoButtonPrompt;
struct CatchList;
struct CommuHost;

// up to 8 pokemon ids and how many of them are used
struct CatchList {
    CatchList();
    void Add(s32 pokemonId);
    void Remove(s32 pokemonId);
    void Clear();
    void SyncCounts(CatchList *source);
    s32 GetCount();
    s32 Get(s32 index);
    s32 CountOf(s32 pokemonId);

    /* 00 */ s32 mPokemonIds[8];
    /* 20 */ s32 mCount;
};

// a pokemon caught in the quest and the player who caught it, both -1 for none
struct ResultCatch {
    ResultCatch();

    /* 0 */ s32 mAid;
    /* 4 */ s32 mPokemonId;
};

struct ResultCatches {
    CatchList CollectPlayerCatches(s32 player);
    s32 GetCount();

    /* 00 */ ResultCatch mEntries[8];
};

struct PlayerSexes {
    PlayerSexes();

    /* 0 */ s32 mSexes[4];
};

// CommuHost.mQuestId of a cleared entry
#define COMMU_HOST_NO_QUEST 0xff

// one wireless host found, a channel of 0 ends a list of them
struct CommuHost {
    CommuHost();
    void Clear();
    void Copy(CommuHost *source);
    BOOL IsSame(CommuHost *other);
    BOOL IsUsed();

    /* 00 */ u8 mChannel;
    /* 01 */ u8 mQuestId;
    /* 02 */ u8 mName[0x1f];
    /* 21 */ u8 mBssid[0x6];
};

struct CommuHostList {
    void Clear();
    BOOL Sync(CommuHostList *found);
    s32 GetCount();
    CommuHost *Get(s32 index);
    BOOL Contains(CommuHost *target);
    s32 FindIndex(CommuHost *target);
    void Remove(s32 index);

    /* 000 */ CommuHost mHosts[14];
};

// which entries of a catch list are chosen
struct SelectFlags {
    SelectFlags();
    void Clear();
    BOOL HasAny();
    BOOL Get(s32 index);
    void Toggle(s32 index);

    /* 00 */ s32 mFlags[8];
};
