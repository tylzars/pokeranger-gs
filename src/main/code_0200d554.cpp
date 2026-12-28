#include "main/code_0200d554.h"
#include "main/code_0200ce30.h"
#include "code_02069b44.h"
#include "main/code_0200ab40.h"

CNANRFile::CNANRFile() : mAnimBank(NULL) {}

CNANRFile::~CNANRFile() {}

s32 CNANRFile::OnLoad() {
    s32 isLoaded;

    if (UnpackAnimBankFileWrapper(mData, &mAnimBank) == 0) {
        isLoaded = 0;
        mAnimBank = NULL;
    } else {
        isLoaded = 1;
    }
    return isLoaded;
}

s32 CallAndComplement(void (*func)(void)) {
    if (func != NULL) {
        func();
    }
    return ~(s32) func;
}
