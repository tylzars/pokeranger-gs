#include "main/code_0200d31c.h"
#include "main/code_02009e6c.h"
#include "cache_flush_and_invalidate.h"

BOOL CNCLRFile::UnpackPaletteData(NNSG2dPaletteData **outData) {
    NNSG2dBinaryBlockHeader *header;

    header = FindPartByTag((NNSG2dBinaryFileHeader *) this, 0x504c5454);
    if (header == NULL) {
        *outData = NULL;
        return FALSE;
    }
    RelocatePaletteData((NNSG2dPaletteData *) (header + 1));
    *outData = (NNSG2dPaletteData *) (header + 1);
    return TRUE;
}

CNCLRFile::CNCLRFile() : mPaletteData(NULL) {}

CNCLRFile::~CNCLRFile() {}

s32 CNCLRFile::OnLoad() {
    DC_StoreRange(mData, mDataSize);
    if (((CNCLRFile *) mData)->UnpackPaletteData(&mPaletteData) != 0) {
        return 1;
    }
    mPaletteData = NULL;
    Unload();
    return 0;
}

u8 *CNCLRFile::GetRawData() {
    NNSG2dPaletteData *data;

    data = mPaletteData;
    return data ? (u8 *) data->mRawData : NULL;
}

s32 CNCLRFile::GetDataSize() {
    NNSG2dPaletteData *data;

    data = mPaletteData;
    return data ? data->mSzByte : 0;
}
