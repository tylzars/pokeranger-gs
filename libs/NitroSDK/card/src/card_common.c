#include "card_common.h"

int func_02083bf4(void);
void CARDi_UnlockResource(u32 id, u32 target);
int func_02083c00(void);

// Unlocks resource 2 for the lock id.
void CARD_UnlockBackup(u16 lockId) {
    if (!func_02083c00()) {
        func_02083bf4();
    }
    CARDi_UnlockResource(lockId, 2);
}
