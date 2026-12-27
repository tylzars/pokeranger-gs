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
                    Choose(TRUE);
                } else if (padKey->func_ov016_020d0b0c_inline(2)) {
                    Choose(FALSE);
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
                    Choose(TRUE);
                } else if (mTouchedIndex == 1 && mSecondButtonRect.func_ov016_020d0b0c_inline4(touchX, touchY)) {
                    Choose(FALSE);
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

void TwoButtonPrompt::Choose(BOOL isFirst) {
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

CatchList::CatchList() {
    mCount = 0;
    Clear();
}

void CatchList::Add(s32 pokemonId) {
    s32 count;

    count = mCount;
    if (count >= 8) {
        return;
    }
    if (pokemonId < 0) {
        pokemonId = -1;
    }
    mPokemonIds[count] = pokemonId;
    mCount = mCount + 1;
}

void CatchList::Remove(s32 pokemonId) {
    s32 shiftIndex;
    s32 index;
    s32 count;

    count = mCount;
    index = 0;
    if (count <= 0) {
        return;
    }
    while (index < count) {
        if (pokemonId == mPokemonIds[index]) {
            for (shiftIndex = count - 1; index < shiftIndex; shiftIndex = mCount - 1) {
                mPokemonIds[index] = mPokemonIds[index + 1];
                index++;
            }
            mPokemonIds[shiftIndex] = -1;
            mCount = mCount - 1;
            break;
        }
        index++;
    }
}

void CatchList::Clear() {
    s32 i;

    for (i = 0; i < 8; i++) {
        mPokemonIds[i] = -1;
    }
    mCount = 0;
}

void CatchList::SyncCounts(CatchList *source) {
    s32 index;
    s32 pokemonId;
    s32 wantedCount;

    index = 0;
    if (source->GetCount() <= 0) {
        return;
    }
    do {
        pokemonId = source->Get(index);
        wantedCount = source->CountOf(pokemonId);
        while (wantedCount > CountOf(pokemonId)) {
            Add(pokemonId);
        }
        while (wantedCount < CountOf(pokemonId)) {
            Remove(pokemonId);
        }
        index++;
    } while (index < source->GetCount());
}

s32 CatchList::GetCount() {
    return mCount;
}

s32 CatchList::Get(s32 index) {
    s32 pokemonId;

    pokemonId = 0x2a4;
    if (index >= 0 && index < GetCount()) {
        pokemonId = mPokemonIds[index];
    }
    return pokemonId;
}

s32 CatchList::CountOf(s32 pokemonId) {
    s32 matchCount;
    s32 index;
    s32 entry;
    s32 count;

    count = mCount;
    matchCount = 0;
    index = 0;
    if (count > 0) {
        do {
            entry = mPokemonIds[index];
            index++;
            if (pokemonId == entry) {
                matchCount++;
            }
        } while (index < count);
    }
    return matchCount;
}

ResultCatch::ResultCatch() {
    mAid = -1;
    mPokemonId = -1;
}

CatchList ResultCatches::CollectPlayerCatches(s32 player) {
    CatchList list;

    for (s32 i = 0; i < 8; i++) {
        s32 catchPlayer = mEntries[i].mAid;
        s32 pokemonId = mEntries[i].mPokemonId;
        if (catchPlayer == player) {
            list.Add(pokemonId);
        }
    }
    return list;
}

s32 ResultCatches::GetCount() {
    s32 count;
    s32 index;
    s32 player;

    count = 0;
    index = 0;
    do {
        player = mEntries[index].mAid;
        index++;
        if (player != -1) {
            count++;
        }
    } while (index < 8);
    return count;
}

PlayerSexes::PlayerSexes() {
    for (s32 i = 0; i < 4; i++) {
        mSexes[i] = 2;
    }
}

SelectFlags::SelectFlags() {
    Clear();
}

void SelectFlags::Clear() {
    MI_CpuFill8(mFlags, 0, 0x20);
}

BOOL SelectFlags::HasAny() {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (mFlags[i]) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SelectFlags::Get(s32 index) {
    BOOL flag;

    flag = FALSE;
    if (index >= 0 && index < 8) {
        flag = mFlags[index];
    }
    return flag;
}

void SelectFlags::Toggle(s32 index) {
    BOOL flag;

    if (index < 0) {
        return;
    }
    if (index >= 8) {
        return;
    }
    flag = mFlags[index] == 0;
    mFlags[index] = flag;
}

CommuHost::CommuHost() {
    Clear();
}

void CommuHost::Clear() {
    mChannel = 0;
    mQuestId = 0xff;
    MI_CpuFill8(mName, 0, 0x1f);
    MI_CpuFill8(mBssid, 0, 6);
}

void CommuHost::Copy(CommuHost *source) {
    mChannel = source->mChannel;
    mQuestId = source->mQuestId;
    MI_CpuCopy8(source->mName, mName, 0x1f);
    MI_CpuCopy8(source->mBssid, mBssid, 6);
}

BOOL CommuHost::IsSame(CommuHost *other) {
    s32 otherChannel;
    s32 channel;
    s32 questId;
    s32 otherQuestId;

    otherChannel = other->mChannel;
    channel = mChannel;
    if (channel == otherChannel) {
        questId = mQuestId;
        otherQuestId = other->mQuestId;
        if (questId == otherQuestId && CompareStrings((const char *) mName, (const char *) other->mName) == 0 &&
            CompareStrings((const char *) mBssid, (const char *) other->mBssid) == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL CommuHost::IsUsed() {
    return mChannel != 0;
}

void CommuHostList::Clear() {
    CommuHost *host;
    u32 i;

    host = mHosts;
    i = 0;
    do {
        host->Clear();
        i++;
        host++;
    } while (i < 0xe);
}

BOOL CommuHostList::Sync(CommuHostList *found) {
    CommuHost *foundHost;
    BOOL changed;
    u32 i;
    CommuHost *current;

    changed = FALSE;
    foundHost = found->mHosts;
    i = 0;
    current = mHosts;
    do {
        if (current->IsUsed() == FALSE) {
            break;
        }
        if (found->Contains(current) != FALSE) {
            current++;
            i++;
        } else {
            Remove(i);
            changed = TRUE;
        }
    } while (i < 0xe);
    current = mHosts + GetCount();
    for (i = 0; i < 0xe; i++, foundHost++) {
        if (foundHost->IsUsed() == FALSE) {
            break;
        }
        if (Contains(foundHost) == FALSE) {
            current->Copy(foundHost);
            changed = TRUE;
            current++;
        }
    }
    return changed;
}

s32 CommuHostList::GetCount() {
    CommuHost *host;
    u32 count;

    host = mHosts;
    count = 0;
    do {
        if (host->IsUsed() == FALSE) {
            return count;
        }
        count++;
        host++;
    } while (count < 0xe);
    return 0xe;
}

CommuHost *CommuHostList::Get(s32 index) {
    CommuHost *host;

    host = NULL;
    if (index >= 0 && (u32) index < 0xe) {
        host = &mHosts[index];
    }
    return host;
}

BOOL CommuHostList::Contains(CommuHost *target) {
    CommuHost *host;
    u32 i;

    host = mHosts;
    i = 0;
    do {
        if (host->IsSame(target) != FALSE) {
            return TRUE;
        }
        i++;
        host++;
    } while (i < 0xe);
    return FALSE;
}

s32 CommuHostList::FindIndex(CommuHost *target) {
    CommuHost *host;
    u32 i;

    host = mHosts;
    i = 0;
    do {
        if (host->IsSame(target) != FALSE) {
            return i;
        }
        i++;
        host++;
    } while (i < 0xe);
    return -1;
}

void CommuHostList::Remove(s32 index) {
    if (index < 0) {
        return;
    }
    if ((u32) index >= 0xe) {
        return;
    }
    for (; index < 0xd; index++) {
        mHosts[index].Copy(&mHosts[index + 1]);
    }
    mHosts[0xd].Clear();
}
