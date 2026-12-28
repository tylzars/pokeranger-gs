#include "unk_plain_types.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020dd640.h"
#include "main/code_02006ae4.h"
#include "main/code_0205ea50.h"
#include "main/code_020096fc.h"
#include "ov003/code_020d68d4.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_020179ac.h"
#include "main/code_0201ab68.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020edb9c.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "message_files.h"

void CCaptureUpperNormalScreen::RefreshRow(s32 row) {
    s32 pokemonId;
    s32 count;
    struct CaptureUpperRow *rows;
    struct CaptureUpperRowComponents *components;
    s32 shownIndex;
    s32 hiddenIndex;
    class MessageFiles *messages;

    messages = &gMessageFiles;

    pokemonId = mPokemonIds[row];
    count = mPokemonCounts[row];
    components = &gCaptureUpperRowComponents[row];
    rows = mRows;
    rows[row].mIsShown = FALSE;
    mMenuManager.ClearLabel(1, components->mRestComponentIds[3], 0);
    if (pokemonId != POKEMON_ID_NONE && count > 0) {
        mMenuManager.SetButtonAnimation(1, components->mCountId, count);
        mMenuManager.SetButtonAnimation(1, components->mComponentIds[0], 1);
        mMenuManager.SetButtonPriority(1, components->mComponentIds[0], 1);
        for (shownIndex = 1; shownIndex < 7; shownIndex++) {
            mMenuManager.SetButtonVisible(1, components->mComponentIds[shownIndex], TRUE);
            mMenuManager.SetExtObjVisible(1, components->mComponentIds[shownIndex], TRUE);
        }
        mMenuManager.PrintLabelText(
            1, components->mRestComponentIds[3],
            (messages->GetMessage(MESSAGE_FILE_POKEMON_NAMES,
                                  (gPokeParamTable.GetEntry(mPokemonIds[row]))->mBrowserNumber)),
            0x20, 1, 1, 1, TRUE);
        rows[row].mIsShown = TRUE;
        return;
    }
    mPokemonIds[row] = POKEMON_ID_NONE;
    mMenuManager.SetButtonAnimation(1, components->mComponentIds[0], 2);
    for (hiddenIndex = 1; hiddenIndex < 7; hiddenIndex++) {
        mMenuManager.SetButtonVisible(1, components->mComponentIds[hiddenIndex], FALSE);
        mMenuManager.SetExtObjVisible(1, components->mComponentIds[hiddenIndex], FALSE);
    }
}

void CCaptureUpperNormalScreen::UpdateRows() {
    s32 row;

    for (row = 0; row < 4; row++) {
        UpdateRow(row);
    }
}

void CCaptureUpperNormalScreen::UpdateRow(s32 row) {
    CaptureUpperRow *rowState;
    s32 state;
    struct CaptureUpperRowComponents *components;
    s32 delay;
    s32 slideFrames;
    s32 index;
    s32 framesLeft;
    s32 outIndex;
    s32 emptyOutIndex;
    s32 outFrames;

    rowState = &mRows[row];
    state = rowState->mState;
    components = &gCaptureUpperRowComponents[row];
    switch (state) {
        case CAPTURE_ROW_STATE_WAIT:
            RefreshRow(row);
            delay = rowState->mTimer;
            rowState->mTimer = delay - 1;
            if (delay != 0) {
                return;
            }
            rowState->mState = CAPTURE_ROW_STATE_SLIDE_IN;
            rowState->mTimer = 0xf;
            break;
        case CAPTURE_ROW_STATE_SLIDE_IN:
            slideFrames = rowState->mTimer;
            rowState->mTimer = slideFrames - 1;
            if (slideFrames != 0) {
                for (index = 0; index < 7; index++) {
                    mMenuManager.SetComponentPosition(
                        1, components->mComponentIds[index],
                        mRowHomeXs[index] + (((framesLeft = rowState->mTimer) + 1 << 1) * framesLeft >> 1),
                        mMenuManager.GetComponentY(1, components->mComponentIds[index]));
                }
                return;
            }
            for (index = 0; index < 7; index++) {
                (&mMenuManager)
                    ->SetComponentPosition(1, components->mComponentIds[index], mRowHomeXs[index],
                                           mMenuManager.GetComponentY(1, components->mComponentIds[index]));
            }
            rowState->mState = CAPTURE_ROW_STATE_IDLE;
            break;
        case CAPTURE_ROW_STATE_IDLE:
            if (rowState->mIsShown == TRUE) {
                if (mPokemonCounts[row] != 0) {
                    return;
                }
                for (outIndex = 0; outIndex < 7; outIndex++) {
                    mMenuManager.StartComponentMove(1, components->mComponentIds[outIndex], mRowHomeXs[outIndex] + 0xf0,
                                                    mMenuManager.GetComponentY(1, components->mComponentIds[outIndex]),
                                                    0xf);
                }
                rowState->mState = CAPTURE_ROW_STATE_SLIDE_OUT;
                rowState->mTimer = 0xb;
                return;
            }
            if (mPokemonCounts[row] <= 0) {
                return;
            }
            for (emptyOutIndex = 0; emptyOutIndex < 7; emptyOutIndex++) {
                (&mMenuManager)
                    ->StartComponentMove(1, components->mComponentIds[emptyOutIndex], mRowHomeXs[emptyOutIndex] + 0xf0,
                                         mMenuManager.GetComponentY(1, components->mComponentIds[emptyOutIndex]), 0xf);
            }
            rowState->mState = CAPTURE_ROW_STATE_SLIDE_OUT;
            rowState->mTimer = 0xf;
            break;
        case CAPTURE_ROW_STATE_SLIDE_OUT:
            outFrames = rowState->mTimer;
            rowState->mTimer = outFrames - 1;
            if (outFrames != 0) {
                return;
            }
            rowState->mState = CAPTURE_ROW_STATE_WAIT;
            rowState->mTimer = 1;
            break;
    }
}
