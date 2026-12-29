#include "Graphics/DLChainProcessorRelease.h"

CDLChainProcessor::~CDLChainProcessor() {
    if (mUnusedBuffer != NULL) {
        delete[] mUnusedBuffer;
        mUnusedBuffer = NULL;
    }
}
