#include "unk_plain_types.h"
#include "ov003/code_020d74a0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020dd640.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "ov003/code_020d55cc.h"
#include "main/code_02041f14.h"
#include "main/code_02016d6c.h"
#include "main/code_0205ea50.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02022000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d7ff0.h"
#include "main/code_02018650.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02019218.h"
#include "ov003/code_020d68d4.h"
#include "gx_inlines.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020deddc.h"
#include "main/code_0200ab40.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02062d28.h"
#include "ov026/code_020d787c.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_021198c8.h"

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
    if (pokemonId != 0xffff && count > 0) {
        mMenuManager.SetButtonAnimation(1, components->mCountId, count);
        mMenuManager.SetButtonAnimation(1, components->mComponentIds[0], 1);
        mMenuManager.SetButtonPriority(1, components->mComponentIds[0], 1);
        for (shownIndex = 1; shownIndex < 7; shownIndex++) {
            mMenuManager.SetButtonVisible(1, components->mComponentIds[shownIndex], TRUE);
            mMenuManager.SetExtObjVisible(1, components->mComponentIds[shownIndex], TRUE);
        }
        mMenuManager.PrintLabelText(
            1, components->mRestComponentIds[3],
            (messages->GetMessage(0x100010c, (gPokeParamTable.GetEntry(mPokemonIds[row]))->mBrowserNumber)), 0x20, 1, 1,
            1, TRUE);
        rows[row].mIsShown = TRUE;
        return;
    }
    mPokemonIds[row] = 0xffff;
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
