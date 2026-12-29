#pragma once

#include "System/types.h"

struct QuestReturnRow {
    /* 00 */ s32 mMapId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ char *mScriptName;
    /* 10 */ s32 *mNeededQuestIds;
};

/* lists of numbers, ended by -1, that the tables below point to */
extern s32 gNeededQuests4[2];
extern s32 gNeededQuests1[2];
extern s32 gNeededQuests5[2];
extern s32 gNeededQuests6[2];
extern s32 gNeededQuests3[2];
extern s32 gNeededQuests14[2];
extern s32 gNeededQuests22[2];
extern s32 gNeededQuests10[2];
extern s32 gNeededQuests18[2];
extern s32 gNeededQuests2[2];
extern s32 gNeededQuests7To9[4];
extern s32 gNeededQuests11To13[4];
extern s32 gNeededQuests15To17[4];
extern s32 gNeededQuests19To21[4];
extern struct QuestReturnRow gQuestFailReturns[25];
extern struct QuestReturnRow gQuestClearReturns[25];
