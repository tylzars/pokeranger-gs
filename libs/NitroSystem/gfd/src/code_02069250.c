#include "code_02069250.h"
#include "code_020691a0.h"
#include "code_02069274.h"

struct Unk020c21ec s_VramTransferManager;

void func_02069250(void *a0, s32 a1) {
    s_VramTransferManager.mUnk_00 = a0;
    s_VramTransferManager.mUnk_04 = a1;
    ResetTaskQueue_((NNSGfdVramTransferTaskQueue *) (&s_VramTransferManager));
}
