#pragma once

#include "unk_plain_types.h"
#include "main/code_0205f000.h"
#include "types.h"
struct RangerNetMissionFlags;

class SaveData;
struct BrowserNameOrderRow;
class MenuManager;
struct LevelRow;

struct TargetObjectParam {
    /* 00 */ u16 mActorNumber;
    /* 02 */ u16 mIconNumber;
    /* 04 */ u16 mKind;
    /* 06 */ u16 mNameNumber;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ s8 mBodyX;
    /* 0a */ s8 mBodyY;
    /* 0b */ u8 mBodyWidth;
    /* 0c */ u8 mBodyHeight;
    /* 0d */ u8 mIsEllipse;
    /* 0e */ s8 mAreaX;
    /* 0f */ s8 mAreaY;
    /* 10 */ u8 mAreaWidth;
    /* 11 */ u8 mAreaHeight;
    /* 12 */ u8 mFlags;
    /* 13 */ u8 mFieldMoveKind;
    /* 14 */ u8 mFieldMoveLevel;
    /* 15 */ u8 mPokemonCount;
    /* 16 */ u8 mClearScriptNumber;
    /* 17 */ s8 mShadowX;
    /* 18 */ s8 mShadowY;
    /* 19 */ u8 mShadowScaleX;
    /* 1a */ u8 mShadowScaleY;
};

struct BrowserNameOrderRow {
    /* 00 */ u16 mPokemonIdLanguage1;
    /* 02 */ u16 mNameGroupLanguage1;
    /* 04 */ u16 mPokemonIdLanguage2;
    /* 06 */ u16 mNameGroupLanguage2;
    /* 08 */ u16 mPokemonIdLanguage3;
    /* 0a */ u16 mNameGroupLanguage3;
    /* 0c */ u16 mPokemonIdLanguage4;
    /* 0e */ u16 mNameGroupLanguage4;
    /* 10 */ u16 mPokemonIdLanguage5;
    /* 12 */ u16 mNameGroupLanguage5;
};

struct QuestEntry {
    /* 0 */ s32 mMessageNumber;
    /* 4 */ s32 mMapId;
    /* 8 */ s32 mClientActorId;
    /* c */ s32 mIconNumber;
};

extern char gStationedParamInitName[];
extern struct QuestEntry gQuestEntries[];
extern u8 data_020a8c80[];
extern class ChapterStartTable gChapterStartTable;
extern class MultiPlayLevelTable gMultiPlayLevelTable;

void SetMultiPlayLevelPoints(SaveData *save, s32 points);
void AllocRangerNetMissionRecord(void);
BOOL IsRangerNetMissionRecordValid(void);
void InitStationedParamData(u8 *manage);
struct QuestEntry *GetQuestEntry(u32 questNo);
s32 GetGaugeRecovery(s32 level);
void func_0205f6c4(u8 *a0);
void **func_0205f6b0(void **a0);
void func_0205f6c8(void *a0);
void func_0205f6cc(s32 a0);
