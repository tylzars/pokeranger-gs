#include "Graphics/NCGRFile.h"
#include "Graphics/DLChainProcessorRelease.h"
#include "Graphics/BgFiles.h"

BOOL CNCGRFile::UnpackObjCharsFile(NNSG2dCharacterData **outData) {
    NNSG2dBinaryBlockHeader *header;

    header = FindPartByTag((NNSG2dBinaryFileHeader *) this, 0x43484152);
    if (header == NULL) {
        *outData = NULL;
        return FALSE;
    }
    NNS_G2dUnpackNCG((NNSG2dCharacterData *) (header + 1));
    *outData = (NNSG2dCharacterData *) (header + 1);
    return TRUE;
}

CNCGRFile::CNCGRFile() : mCharData(NULL) {}

CNCGRFile::~CNCGRFile() {}

s32 CNCGRFile::OnLoad() {
    if (((CNCGRFile *) mData)->UnpackObjCharsFile(&mCharData) != 0) {
        return 1;
    }
    mCharData = NULL;
    Unload();
    return 0;
}

u8 *CNCGRFile::GetRawData() {
    NNSG2dCharacterData *data;

    data = mCharData;
    return data ? (u8 *) data->mRawData : NULL;
}

s32 CNCGRFile::GetDataSize() {
    NNSG2dCharacterData *data;

    data = mCharData;
    return data ? data->mSzByte : 0;
}

void RelocatePaletteData(NNSG2dPaletteData *plttData) {
    plttData->mRawData = (void *) ((s32) plttData->mRawData + (s32) plttData);
}
