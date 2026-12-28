#include "types.h"
#include "code_02069274.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "sound_ids.h"
#include "cache_flush_and_invalidate.h"
#include "code_02074a94.h"

void CSignMemoWindow::LoadIcon(s32 charOffset, s32 paletteNo, s32 signIndex) {
    s32 pokemonId;
    PokeParam *pokeParam;
    s32 iconFileId;

    pokemonId = gSignMemoParamTable.GetPokemonId(signIndex);
    if (pokemonId == 0) {
        pokemonId = gSaveData.GetMultiPartnerPokemonId();
    }
    pokeParam = gPokeParamTable.GetEntry(pokemonId);
    mSignIndex = signIndex;
    iconFileId = (pokeParam->mIconNumber << 2) + 0xe79;
    LoadBinaryFile(&mIconFiles.mAnimFile, iconFileId);
    LoadBinaryFile(&mIconFiles.mCellFile, iconFileId + 1);
    LoadBinaryFile(&mIconFiles, iconFileId + 2);
    LoadBinaryFile(&mIconFiles.mPaletteFile, iconFileId + 3);
    DC_StoreAll();
    mIconFiles.UploadChars(0, 0, charOffset, 0);
    mIconFiles.UnloadCharFile();
    CG2DCell::mPaletteNumber = mIconPaletteNo = paletteNo;
    CG2DCell::mFiles = &mIconFiles;
    SetCell(0);
    CG2DCell::mPriority = 3;
}

void CSignMemoWindow::QueueIconPalette() {
    s32 offset;

    offset = mIconPaletteNo << 5;
    NNS_GfdRegisterNewVramTransferTask(0xe, offset, mIconFiles.mPaletteFile.GetRawData(), 0x20);
}

CSignListScene::CSignListScene() {}

CSignListScene::~CSignListScene() {}

void CSignListScene::InitContext() {
    gSoundManager.ResetToCommonGroup();
    gSoundManager.LoadGroup(GRP_MENU_SIGN);
    gSoundManager.LoadGroup(GRP_MENU_SYSTEM);
    mContext->Init();
    mContext->mPrevSceneId = mPrevSceneId;
    mCurrentState->Enter(mContext);
    mContext->mNextState = SIGN_MEMO_STATE_NONE;
}
