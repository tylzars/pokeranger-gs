#include "main/code_0200fbcc.h"
#include "main/code_020096fc.h"
#include "itcm/code_01ff8000.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "code_02074a94.h"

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
