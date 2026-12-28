#include "unk_plain_types.h"
#include "ov003/code_020dd640.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_021198c8.h"
#include "main/browser_entry.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020edb9c.h"
#include "ov027/code_020db65c_types.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

// Points of each result bonus, by bonus id.
s32 gResultBonusPoints[31] = {0,   1,   3, 3, 2, 3, 4, 1, 2, 3, 4, 5, 6,   7, 8, 9,
                              0xa, 0xa, 1, 3, 5, 3, 1, 2, 3, 1, 3, 1, 0xa, 1, 1};

static inline CCapturePlayer *FindOwnPlayer() {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = gCapturePlayerManage->mPlayers[i];
        if (player != NULL && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
            return player;
        }
    }
    return NULL;
}

void CaptureResultBonus::ComputeBonus() {
    CaptureResultBonus *self = this;
    CCaptureContext *context = gCurrentCaptureContext;
    CCapturePlayer *player = FindOwnPlayer();

    for (s32 i = 0; i < 8; i++) {
        self->mBonusIds[i] = CAPTURE_BONUS_NONE;
    }
    self->mTotalPoints = 0;
    if (player->mStats.mHasFullTimeBonus != 0) {
        self->mBonusIds[0] = CAPTURE_BONUS_FULL_TIME;
    } else if (context->mCaptureFrames < 420) {
        self->mBonusIds[0] = CAPTURE_BONUS_TIME_SHORTER;
    } else if (context->mCaptureFrames < 1200) {
        self->mBonusIds[0] = CAPTURE_BONUS_TIME_SHORT;
    }
    if (player->mIsUndamaged != FALSE) {
        self->mBonusIds[1] = CAPTURE_BONUS_UNDAMAGED;
    }
    s32 highestCombo = player->mStats.mHighestCombo;
    if (highestCombo >= 99) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_99;
    } else if (highestCombo >= 50) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_50;
    } else if (highestCombo >= 45) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_45;
    } else if (highestCombo >= 40) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_40;
    } else if (highestCombo >= 35) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_35;
    } else if (highestCombo >= 30) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_30;
    } else if (highestCombo >= 25) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_25;
    } else if (highestCombo >= 20) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_20;
    } else if (highestCombo >= 15) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_15;
    } else if (highestCombo >= 10) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_10;
    } else if (highestCombo >= 5) {
        self->mBonusIds[2] = CAPTURE_BONUS_COMBO_5;
    }
    s32 shortestLoopFrames = player->mStats.mShortestLoopFrames;
    if (shortestLoopFrames < 9) {
        self->mBonusIds[3] = CAPTURE_BONUS_FASTEST_LOOP;
    } else if (shortestLoopFrames < 12) {
        self->mBonusIds[3] = CAPTURE_BONUS_FAST_LOOP;
    }
    s32 x = player->mStats.mHighestCaptureCharge;
    if (x >= 1) {
        self->mBonusIds[4] = CAPTURE_BONUS_CHARGE;
    }
    SaveData *save = &gSaveData;
    s32 milestone = 0;
    for (s32 i = 0; i < 8; i++) {
        struct Vec2 *caught = &player->mStats.mCapturedPokemon[i];
        if (caught->mX == 0) {
            break;
        }
        s32 newCaptureCount = caught->mY + GetCaptureCount(save, caught->mX);
        if (GetCaptureCount(save, caught->mX) < 100 && newCaptureCount >= 100) {
            milestone = 2;
        }
        if (GetCaptureCount(save, caught->mX) < 10 && newCaptureCount >= 10 && milestone != 2) {
            milestone = 1;
        }
    }
    if (milestone > 0) {
        self->mBonusIds[5] = milestone + CAPTURE_BONUS_CAPTURE_COUNT_BASE;
    }
    if (player->mStats.mUsedEffectiveAssist != 0) {
        self->mBonusIds[6] = CAPTURE_BONUS_EFFECTIVE_ASSIST;
    }
    if (player->mStats.mAssistBonusState >= CAPTURE_ASSIST_BONUS_EARNED) {
        self->mBonusIds[7] = CAPTURE_BONUS_ASSIST;
    }
    for (s32 i = 0; i < 8; i++) {
        if (self->mBonusIds[i] != CAPTURE_BONUS_NONE) {
            self->mTotalPoints += self->GetCategoryPoints(i);
        }
    }
    if (self->mTotalPoints >= 10) {
        self->mRank = CAPTURE_RESULT_RANK_S;
    } else if (self->mTotalPoints >= 5) {
        self->mRank = CAPTURE_RESULT_RANK_SECOND;
    } else {
        self->mRank = CAPTURE_RESULT_RANK_THIRD;
    }
    self->mImprovedPokemonCount = 0;
    if (self->mRank != CAPTURE_RESULT_RANK_S) {
        return;
    }
    for (s32 i = 0; i < 8; i++) {
        struct Vec2 *caughtAgain = &player->mStats.mCapturedPokemon[i];
        if (caughtAgain->mX == 0) {
            break;
        }
        if (gSaveData.GetBrowserState(caughtAgain->mX) != BROWSER_ENTRY_CAUGHT_RANK_0) {
            self->mImprovedPokemonCount++;
        }
    }
}

s32 CaptureResultBonus::GetCategoryPoints(s32 index) {
    return gResultBonusPoints[mBonusIds[index]];
}

s32 CaptureResultBonus::GetBrowserState() {
    s32 rank;

    rank = mRank;
    switch (rank) {
        case CAPTURE_RESULT_RANK_S:
            return BROWSER_ENTRY_CAUGHT_RANK_0;
        case CAPTURE_RESULT_RANK_SECOND:
            return BROWSER_ENTRY_CAUGHT_RANK_1;
        case CAPTURE_RESULT_RANK_THIRD:
            return BROWSER_ENTRY_CAUGHT_RANK_2;
        case 3:
            return BROWSER_ENTRY_CAUGHT;
        default:
            return BROWSER_ENTRY_LISTED;
    }
}
