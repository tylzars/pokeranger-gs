#include "unk_plain_types.h"
#include "ov026/code_020d1898_ov026.h"
#include "code_02073038.h"
#include "code_0208d04c.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov016/code_020d0b0c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200148c.h"
#include "ov026/code_020d2530.h"
#include "graphics_hardware_startup.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006cf8.h"
#include "ov026/code_020d3204.h"
#include "registers.h"
#include "ov015/code_020d0c0c.h"
#include "code_02076ecc.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d3e60.h"

void TwoButtonPrompt::Update() {
    switch (mState) {
        case TWO_BUTTON_STATE_CLOSED:
            break;
        case TWO_BUTTON_STATE_OPENING: {
            s32 firstX = mMenuManager->GetComponentX(mScreen, mFirstButtonId);
            s32 secondX = mMenuManager->GetComponentX(mScreen, mSecondButtonId);
            if (firstX == 0 && secondX == 0x98) {
                SetState(TWO_BUTTON_STATE_DELAY);
            }
            break;
        }
        case TWO_BUTTON_STATE_DELAY:
            if (mStateFrames <= 0xf) {
                mStateFrames++;
            } else {
                mScene->StartSeqArc(0xf5);
                mMenuManager->SetButtonAnimation(mScreen, mFirstButtonId, 0);
                mMenuManager->SetButtonAnimation(mScreen, mSecondButtonId, 2);
                SetState(TWO_BUTTON_STATE_INPUT);
            }
            break;
        case TWO_BUTTON_STATE_INPUT: {
            CPadKey *padKey = gKeyInput.GetPadKey();
            CTouchPanel *touchPanel = gTouchInput.GetTouchPanel();
            if (mTouchedIndex == 3) {
                if (padKey->func_ov016_020d0b0c_inline(1)) {
                    Choose(1);
                } else if (padKey->func_ov016_020d0b0c_inline(2)) {
                    Choose(0);
                } else if (touchPanel->mPressed != 0) {
                    s32 touchX = touchPanel->mX;
                    s32 touchY = touchPanel->mY;
                    if (mFirstButtonRect.func_ov016_020d0b0c_inline4(touchX, touchY)) {
                        mMenuManager->SetButtonAnimation(mScreen, mFirstButtonId, 1);
                        mTouchedIndex = 0;
                    } else if (mSecondButtonRect.func_ov016_020d0b0c_inline4(touchX, touchY)) {
                        mMenuManager->SetButtonAnimation(mScreen, mSecondButtonId, 3);
                        mTouchedIndex = 1;
                    }
                }
            } else if (touchPanel->mDown == 0) {
                s32 touchY = touchPanel->mY;
                s32 touchX = touchPanel->mX;
                if (mTouchedIndex == 0 && mFirstButtonRect.func_ov016_020d0b0c_inline4(touchX, touchY)) {
                    Choose(1);
                } else if (mTouchedIndex == 1 && mSecondButtonRect.func_ov016_020d0b0c_inline4(touchX, touchY)) {
                    Choose(0);
                } else {
                    mTouchedIndex = 3;
                    mMenuManager->SetButtonAnimation(mScreen, mFirstButtonId, 0);
                    mMenuManager->SetButtonAnimation(mScreen, mSecondButtonId, 2);
                }
            }
            break;
        }
        case TWO_BUTTON_STATE_CHOSEN:
            if (mStateFrames >= 0xf) {
                s32 firstX = mMenuManager->GetComponentX(mScreen, mFirstButtonId);
                s32 secondX = mMenuManager->GetComponentX(mScreen, mSecondButtonId);
                if (firstX == -0x68) {
                    mMenuManager->StartComponentMove(mScreen, mSecondButtonId, 0x100, mSecondButtonY, 0xa);
                    SetState(TWO_BUTTON_STATE_CLOSING);
                } else if (secondX == 0x100) {
                    mMenuManager->StartComponentMove(mScreen, mFirstButtonId, -0x68, mFirstButtonY, 0xa);
                    SetState(TWO_BUTTON_STATE_CLOSING);
                }
            } else {
                mStateFrames++;
            }
            break;
        case TWO_BUTTON_STATE_CLOSING: {
            s32 firstX = mMenuManager->GetComponentX(mScreen, mFirstButtonId);
            s32 secondX = mMenuManager->GetComponentX(mScreen, mSecondButtonId);
            if (firstX == -0x68 && secondX == 0x100) {
                mScene->OnPromptEvent(mChosenButtonId == mFirstButtonId ? TWO_BUTTON_EVENT_FIRST_CLOSED
                                                                        : TWO_BUTTON_EVENT_SECOND_CLOSED);
                SetState(TWO_BUTTON_STATE_CLOSED);
            }
            break;
        }
    }
}

void TwoButtonPrompt::SetState(s32 state) {
    mState = state;
    mStateFrames = 0;
}

void TwoButtonPrompt::Choose(s32 isFirst) {
    if (isFirst != 0) {
        mMenuManager->SetButtonAnimation(mScreen, mFirstButtonId, 1);
        mMenuManager->StartComponentMove(mScreen, mSecondButtonId, 0x100, mSecondButtonY, 0xa);
        mChosenButtonId = mFirstButtonId;
        mScene->OnPromptEvent(TWO_BUTTON_EVENT_FIRST_CHOSEN);
    } else {
        mMenuManager->SetButtonAnimation(mScreen, mSecondButtonId, 3);
        mMenuManager->StartComponentMove(mScreen, mFirstButtonId, -0x68, mFirstButtonY, 0xa);
        mChosenButtonId = mSecondButtonId;
        mScene->OnPromptEvent(TWO_BUTTON_EVENT_SECOND_CHOSEN);
    }
    SetState(TWO_BUTTON_STATE_CHOSEN);
}

struct CatchList *ConstructCatchList(struct CatchList *list) {
    list->mCount = 0;
    ClearCatchList(list);
    return list;
}

void AddCatch(struct CatchList *list, s32 pokemonId) {
    s32 count;

    count = list->mCount;
    if (count >= 8) {
        return;
    }
    if (pokemonId < 0) {
        pokemonId = -1;
    }
    list->mPokemonIds[count] = pokemonId;
    list->mCount = list->mCount + 1;
}

void RemoveCatch(struct CatchList *list, s32 pokemonId) {
    s32 shiftIndex;
    s32 index;
    s32 count;

    count = list->mCount;
    index = 0;
    if (count <= 0) {
        return;
    }
    while (index < count) {
        if (pokemonId == list->mPokemonIds[index]) {
            for (shiftIndex = count - 1; index < shiftIndex; shiftIndex = list->mCount - 1) {
                list->mPokemonIds[index] = list->mPokemonIds[index + 1];
                index++;
            }
            list->mPokemonIds[shiftIndex] = -1;
            list->mCount = list->mCount - 1;
            break;
        }
        index++;
    }
}

void ClearCatchList(struct CatchList *list) {
    s32 i;

    for (i = 0; i < 8; i++) {
        list->mPokemonIds[i] = -1;
    }
    list->mCount = 0;
}

void SyncCatchCounts(struct CatchList *list, struct CatchList *source) {
    s32 index;
    s32 pokemonId;
    s32 wantedCount;

    index = 0;
    if (GetCatchCount(source) <= 0) {
        return;
    }
    do {
        pokemonId = GetCatch(source, index);
        wantedCount = CountCatch(source, pokemonId);
        while (wantedCount > CountCatch(list, pokemonId)) {
            AddCatch(list, pokemonId);
        }
        while (wantedCount < CountCatch(list, pokemonId)) {
            RemoveCatch(list, pokemonId);
        }
        index++;
    } while (index < GetCatchCount(source));
}

s32 GetCatchCount(struct CatchList *list) {
    return list->mCount;
}

s32 GetCatch(struct CatchList *list, s32 index) {
    s32 pokemonId;

    pokemonId = 0x2a4;
    if (index >= 0 && index < GetCatchCount(list)) {
        pokemonId = list->mPokemonIds[index];
    }
    return pokemonId;
}

s32 CountCatch(struct CatchList *list, s32 pokemonId) {
    s32 matchCount;
    s32 index;
    s32 entry;
    s32 count;

    count = list->mCount;
    matchCount = 0;
    index = 0;
    if (count > 0) {
        do {
            entry = list->mPokemonIds[index];
            index++;
            if (pokemonId == entry) {
                matchCount++;
            }
        } while (index < count);
    }
    return matchCount;
}

void ConstructResultCatch(struct Vec2 *entry) {
    entry->mX = -1;
    entry->mY = -1;
}

s32 CollectPlayerCatches(struct CatchList *list, struct Vec2 *catches, s32 player) {
    s32 i;
    s32 catchPlayer;
    s32 pokemonId;

    ConstructCatchList(list);
    for (i = 0; i < 8; i++) {
        catchPlayer = catches[i].mX;
        pokemonId = catches[i].mY;
        if (catchPlayer == player) {
            catchPlayer = ((s32(*)(...)) AddCatch)(list, pokemonId);
        }
    }
    return catchPlayer;
}

s32 CountResultCatches(struct Vec2 *catches) {
    s32 count;
    s32 index;
    s32 player;

    count = 0;
    index = 0;
    do {
        player = catches[index].mX;
        index++;
        if (player != -1) {
            count++;
        }
    } while (index < 8);
    return count;
}

void ConstructPlayerSexes(struct PlayerSexes *playerSexes) {
    s32 i;

    for (i = 0; i < 4; i++) {
        playerSexes->mUnk_00.mUnk_00[i] = 2;
    }
}

u8 *ConstructSelectFlags(u8 *flags) {
    ClearSelectFlags(flags);
    return flags;
}

void ClearSelectFlags(u8 *flags) {
    MI_CpuFill8(flags, 0, 0x20);
}

BOOL HasSelectFlag(s32 *flags) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (flags[i]) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL GetSelectFlag(s32 *flags, s32 index) {
    BOOL flag;

    flag = FALSE;
    if (index >= 0 && index < 8) {
        flag = flags[index];
    }
    return flag;
}

void ToggleSelectFlag(s32 *flags, s32 index) {
    BOOL flag;

    if (index < 0) {
        return;
    }
    if (index >= 8) {
        return;
    }
    flag = flags[index] == 0;
    flags[index] = flag;
}

struct CommuHost *ConstructCommuHost(struct CommuHost *host) {
    ClearCommuHost(host);
    return host;
}

void ClearCommuHost(struct CommuHost *host) {
    host->mChannel = 0;
    host->mQuestId = 0xff;
    MI_CpuFill8(host->mName, 0, 0x1f);
    MI_CpuFill8(host->mBssid, 0, 6);
}

void CopyCommuHost(struct CommuHost *host, struct CommuHost *source) {
    host->mChannel = source->mChannel;
    host->mQuestId = source->mQuestId;
    MI_CpuCopy8(source->mName, host->mName, 0x1f);
    MI_CpuCopy8(source->mBssid, host->mBssid, 6);
}

BOOL IsSameCommuHost(struct CommuHost *host, struct CommuHost *other) {
    s32 otherChannel;
    s32 channel;
    s32 questId;
    s32 otherQuestId;

    otherChannel = other->mChannel;
    channel = host->mChannel;
    if (channel == otherChannel) {
        questId = host->mQuestId;
        otherQuestId = other->mQuestId;
        if (questId == otherQuestId && CompareStrings((const char *) host->mName, (const char *) other->mName) == 0 &&
            CompareStrings((const char *) host->mBssid, (const char *) other->mBssid) == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsCommuHostUsed(struct CommuHost *host) {
    return host->mChannel != 0;
}

void ClearCommuHostList(struct CommuHost *hosts) {
    struct CommuHost *host;
    u32 i;

    host = hosts;
    i = 0;
    do {
        ClearCommuHost(host);
        i++;
        host++;
    } while (i < 0xe);
}

BOOL SyncCommuHostList(struct CommuHost *hosts, struct CommuHost *found) {
    struct CommuHost *foundHost;
    BOOL changed;
    u32 i;
    struct CommuHost *current;

    changed = FALSE;
    foundHost = found;
    i = 0;
    current = hosts;
    do {
        if (IsCommuHostUsed(current) == FALSE) {
            break;
        }
        if (ContainsCommuHost(foundHost, current) != FALSE) {
            current++;
            i++;
        } else {
            RemoveCommuHost(hosts, i);
            changed = TRUE;
        }
    } while (i < 0xe);
    current = hosts + GetCommuHostCount(hosts);
    for (i = 0; i < 0xe; i++, foundHost++) {
        if (IsCommuHostUsed(foundHost) == FALSE) {
            break;
        }
        if (ContainsCommuHost(hosts, foundHost) == FALSE) {
            CopyCommuHost(current, foundHost);
            changed = TRUE;
            current++;
        }
    }
    return changed;
}

s32 GetCommuHostCount(struct CommuHost *hosts) {
    struct CommuHost *host;
    u32 count;

    host = hosts;
    count = 0;
    do {
        if (IsCommuHostUsed(host) == FALSE) {
            return count;
        }
        count++;
        host++;
    } while (count < 0xe);
    return 0xe;
}

struct CommuHost *GetCommuHost(struct CommuHost *hosts, s32 index) {
    struct CommuHost *host;

    host = NULL;
    if (index >= 0 && (u32) index < 0xe) {
        host = &hosts[index];
    }
    return host;
}

BOOL ContainsCommuHost(struct CommuHost *hosts, struct CommuHost *target) {
    struct CommuHost *host;
    u32 i;

    host = hosts;
    i = 0;
    do {
        if (IsSameCommuHost(host, target) != FALSE) {
            return TRUE;
        }
        i++;
        host++;
    } while (i < 0xe);
    return FALSE;
}

s32 FindCommuHostIndex(struct CommuHost *hosts, struct CommuHost *target) {
    struct CommuHost *host;
    u32 i;

    host = hosts;
    i = 0;
    do {
        if (IsSameCommuHost(host, target) != FALSE) {
            return i;
        }
        i++;
        host++;
    } while (i < 0xe);
    return -1;
}

void RemoveCommuHost(struct CommuHost *hosts, s32 index) {
    struct CommuHost *list = hosts;

    if (index < 0) {
        return;
    }
    if ((u32) index >= 0xe) {
        return;
    }
    for (; index < 0xd; index++) {
        CopyCommuHost(&list[index], &list[index + 1]);
    }
    ClearCommuHost(&list[0xd]);
}
