#include "main/code_0200fbcc.h"
#include "main/code_02012fcc.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "code_02069f08.h"
#include "code_02069f44.h"
#include "itcm/code_01ff8000.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "main/code_02011948.h"
#include "main/code_02011414.h"
#include "main/code_02012214.h"
#include "main/code_02013b3c.h"
#include "ov002/code_02118d84.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"
#include "main/code_0205167c.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02010d78.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "code_02079d64.h"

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
    mCommandList.SetTextureAddresses((struct Unk02013568Y *) texture, this, mOmitsPalette);
}
