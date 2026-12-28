#include "main/code_0200ce30.h"

CDLChainProcessor::~CDLChainProcessor() {
    if (mUnusedBuffer != NULL) {
        delete[] mUnusedBuffer;
        mUnusedBuffer = NULL;
    }
}
