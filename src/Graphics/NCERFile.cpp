#include "cell_bank_unpack_call.h"
#include "Graphics/ObjFiles.h"

CNCERFile::CNCERFile() : mCellBank(NULL) {}

CNCERFile::~CNCERFile() {}

s32 CNCERFile::OnLoad() {
    s32 result;

    if (::UnpackCellBankFile(mData, &mCellBank) == 0) {
        result = 0;
        mCellBank = (NNSG2dCellDataBank *) result;
    } else {
        result = 1;
    }
    return result;
}
