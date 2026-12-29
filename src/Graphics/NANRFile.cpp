#include "Graphics/NANRFile.h"
#include "linked_palette_vram_manager.h"
#include "Graphics/ObjFiles.h"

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
