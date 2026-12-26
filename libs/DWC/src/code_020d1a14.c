#include "code_020d1a14.h"
#include "cache_flush_and_invalidate.h"
#include "code_020d1600.h"

s32 func_ov027_020d1d48(void);
void func_ov027_020d5ecc(void *a0, s32 a1);
void func_ov027_020d6830(void *a0, s32 a1, s32 a2, s32 a3);

void func_ov027_020d1a14(void) {
    struct Unkov027_020d1a14B *v1;

    v1 = data_ov027_020eac94.mWork;
    if (v1->mConnectedCount == func_ov027_020d1d48()) {
        return;
    }
    v1->mConnectedCount = func_ov027_020d1d48();
    DC_FlushRange(data_ov027_020eac94.mWork, 0x5c);
    func_ov027_020d5ecc(data_ov027_020eac94.mWork, 0x5c);
    func_ov027_020d6830(data_ov027_020eac94.mWork, 0x5c, data_ov027_020eac94.mWork->mGgid,
                        data_ov027_020eac94.mTgid);
}
