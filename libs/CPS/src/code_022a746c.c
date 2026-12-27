#include "code_022a746c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022a6ef0.h"
#include "code_022a8ee4.h"

extern u8 gRandomByteState[SHA1_DIGEST_SIZE];

void MixBytesIntoRandomState(void *bytes, u32 byteCount) {
    Hash20Context hashState;
    u32 savedInterrupts;
    CPSi_sha1_init(&hashState);
    savedInterrupts = OS_DisableInterrupts();
    CPSi_sha1_calc(&hashState, gRandomByteState, SHA1_DIGEST_SIZE);
    CPSi_sha1_calc(&hashState, bytes, byteCount);
    CPSi_sha1_result(&hashState, gRandomByteState);
    OS_RestoreInterrupts(savedInterrupts);
    gRandomByteStateMixed = 1;
}
