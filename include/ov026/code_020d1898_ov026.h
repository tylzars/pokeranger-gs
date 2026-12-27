#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct TwoButtonPrompt;
struct CatchList;
struct CommuHost;

// up to 8 pokemon ids and how many of them are used
struct CatchList {
    /* 00 */ s32 mPokemonIds[8];
    /* 20 */ s32 mCount;
};

// one wireless host found, a channel of 0 ends a list of them
struct CommuHost {
    /* 00 */ u8 mChannel;
    /* 01 */ u8 mQuestId;
    /* 02 */ u8 mName[0x1f];
    /* 21 */ u8 mBssid[0x6];
};

struct CatchList *ConstructCatchList(struct CatchList *list);
void AddCatch(struct CatchList *list, s32 pokemonId);
void RemoveCatch(struct CatchList *list, s32 pokemonId);
void ClearCatchList(struct CatchList *list);
void SyncCatchCounts(struct CatchList *list, struct CatchList *source);
s32 GetCatchCount(struct CatchList *list);
s32 GetCatch(struct CatchList *list, s32 index);
s32 CountCatch(struct CatchList *list, s32 pokemonId);
void ConstructResultCatch(struct Vec2 *entry);
s32 CollectPlayerCatches(struct CatchList *list, struct Vec2 *catches, s32 player);
s32 CountResultCatches(struct Vec2 *catches);
struct PlayerSexes;
void ConstructPlayerSexes(struct PlayerSexes *playerSexes);
u8 *ConstructSelectFlags(u8 *flags);
void ClearSelectFlags(u8 *flags);
BOOL HasSelectFlag(s32 *flags);
BOOL GetSelectFlag(s32 *flags, s32 index);
void ToggleSelectFlag(s32 *flags, s32 index);
struct CommuHost *ConstructCommuHost(struct CommuHost *host);
void ClearCommuHost(struct CommuHost *host);
void CopyCommuHost(struct CommuHost *host, struct CommuHost *source);
BOOL IsSameCommuHost(struct CommuHost *host, struct CommuHost *other);
BOOL IsCommuHostUsed(struct CommuHost *host);
void ClearCommuHostList(struct CommuHost *hosts);
BOOL SyncCommuHostList(struct CommuHost *hosts, struct CommuHost *found);
s32 GetCommuHostCount(struct CommuHost *hosts);
struct CommuHost *GetCommuHost(struct CommuHost *hosts, s32 index);
BOOL ContainsCommuHost(struct CommuHost *hosts, struct CommuHost *target);
s32 FindCommuHostIndex(struct CommuHost *hosts, struct CommuHost *target);
void RemoveCommuHost(struct CommuHost *hosts, s32 index);
