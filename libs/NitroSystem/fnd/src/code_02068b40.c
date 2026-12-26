#include "code_02068b40.h"
#include "code_020680f0.h"

void NNS_FndDestroyFrmHeap(NNSFndHeapHandle a0) {
    NNSi_FndFinalizeHeap(((NNSiFndHeapHead *) a0));
}
