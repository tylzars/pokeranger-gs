#include "unk_plain_types.h"
#include "main/code_0200ce30.h"
#include "main/code_02000b98.h"

CDLChainProcessor::~CDLChainProcessor() {
    if (mUnusedBuffer != NULL) {
        delete[] mUnusedBuffer;
        mUnusedBuffer = NULL;
    }
}
