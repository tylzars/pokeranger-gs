#include "Graphics/DLChainProcessor.h"

CDLChainProcessor::~CDLChainProcessor() {
    if (mUnusedBuffer != NULL) {
        delete[] mUnusedBuffer;
        mUnusedBuffer = NULL;
    }
}
