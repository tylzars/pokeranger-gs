#include "main/code_0200ce30.h"
#include "code_02069f08.h"
#include "main/code_0200ab40.h"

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
