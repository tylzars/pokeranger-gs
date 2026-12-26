#include "code_0229f6a0.h"
#include "code_020776b4.h"
#include "code_02077aa0.h"
#include "code_02077c6c.h"
#include "code_0229dcac.h"
#include "processor_interrupt_flags_and_halt.h"

void SOCLi_FreeCommandPipe(SOCLiSocketCommandPipe *a0) {
    SOCLiCommandPacket *v1;
    u32 v2;
    if (a0 != NULL) {
        OS_JoinThread(&a0->mThread);
        v2 = OS_DisableInterrupts();
        OS_DisableScheduler();
        if (OS_ReceiveMessage(&a0->mQueue, (void **) &v1, 0) != 0) {
            do {
                if (v1 != NULL) {
                    if (v1->mResponse != NULL) {
                        OS_SendMessage(v1->mResponse, (void *) -11, 0);
                    }
                    SOCLi_FreeCommandPacket(v1);
                }
            } while (OS_ReceiveMessage(&a0->mQueue, (void **) &v1, 0) != 0);
        }
        OS_EnableScheduler();
        OS_RescheduleThread();
        OS_RestoreInterrupts(v2);
    }
}
