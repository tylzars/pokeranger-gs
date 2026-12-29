#include "Actor/ActorDataCreate.h"
#include "Graphics/DLChainProcessor.h"

CActorDLCell::CActorDLCell(void *list, s32 listSize, u16 oamCount) {
    mCommandList.mBuffer = (u32 *) list;
    mCommandList.mBufferSize = listSize;
    mCommandList.mListSize = 0;
    mOmitsPalette = FALSE;
    mOamCount = oamCount;
}

CActorDLCell::~CActorDLCell() {}

void CActorDLCell::Draw(IDrawableListener *listener, s32 ownAttr) {
    s32 startWord;

    startWord = ownAttr != 0 ? mOamStartWord : 0;
    if (listener != NULL) {
        SendDisplayList(&mCommandList, (s32) listener, startWord, 1);
        return;
    }
    mCommandList.Send(startWord);
}

void CActorDLCell::SetTextureAddress(CTextureVramBlock *texture) {
    mCommandList.SetTextureAddresses(texture, this, mOmitsPalette);
}
