#include "main/code_0200d49c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_util.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "code_02072fbc.h"
#include "code_020778f0.h"
#include "code_02077350.h"
#include "code_020788a0.h"
#include "code_0207d19c.h"
#include "code_0207df7c.h"
#include "code_02080800.h"
#include "code_02076ecc.h"
#include "memory_arena_bounds_and_init.h"
#include "os_reset.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204e55c.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211a728.h"
#include "screen_data_unpack.h"
#include "main/code_0200b4c0.h"
#include "code_02069f08.h"
#include "code_02069b44.h"
#include "unk_virtuals.h"
#include "main/code_0200ab40.h"
#include "code_020778d4.h"
#include "g3_inlines.h"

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
