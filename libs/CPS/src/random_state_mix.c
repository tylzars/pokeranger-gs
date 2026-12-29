#include "random_state_mix.h"
#include "processor_interrupt_flags_and_halt.h"
#include "https_record_processing.h"
#include "sha1_rc4_and_big_add_subtract.h"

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
