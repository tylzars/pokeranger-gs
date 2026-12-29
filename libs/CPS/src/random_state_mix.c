#include "cps.h"
#include "os.h"
#include "https.h"
#include "sha1.h"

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
