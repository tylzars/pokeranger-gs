#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200ce30.h"
#include "main/code_02009e6c.h"

CNSCRFile::CNSCRFile() : mScreenData(NULL) {}

CNSCRFile::~CNSCRFile() {}

s32 CNSCRFile::OnLoad() {
    if (NNS_G2dGetUnpackedScreenData(mData, (NNSG2dBinaryBlockHeader **) &mScreenData) != 0) {
        return 1;
    }
    mScreenData = NULL;
    Unload();
    return 0;
}

u16 *CNSCRFile::GetRawData() {
    struct NNSG2dScreenData *screenData;

    screenData = mScreenData;
    return screenData ? &screenData->mData : NULL;
}

s32 CNSCRFile::GetDataSize() {
    struct NNSG2dScreenData *screenData;

    screenData = mScreenData;
    return screenData ? screenData->mDataSize : 0;
}
