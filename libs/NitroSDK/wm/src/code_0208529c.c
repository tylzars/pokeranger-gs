#include "code_0208529c.h"
#include "cache_flush_and_invalidate.h"
#include "code_02084ab0.h"
#include "code_02084ac0.h"
#include "code_02085004.h"
#include "multiboot_parent_state_machine_2.h"

// non-matching: regs, sched: 6 words differ (first +0x94)
WMMpRecvData *func_0208529c(WMMpRecvHeader *a0, u32 a1) {
    struct Unk0208529cB **v3;
    s32 v2;
    struct Unk02084ab0 *v1;
    struct Unk0208529cB *v4;
    struct Unk0208529cB *b0[15];
    struct Unk0208529c *v5;

    v5 = (struct Unk0208529c *) a0;

    v1 = (struct Unk02084ab0 *) ((void *) func_02084ab0());
    if (WMi_CheckInitialized() != 0) {
        return (WMMpRecvData *) (0);
    }
    if (a1 < 1 || a1 > 0xf) {
        return (WMMpRecvData *) (0);
    }
    DC_InvalidateRange(&v1->mUnk_04->mUnk_182, 2);
    if ((v1->mUnk_04->mUnk_182 & (1 << a1)) == 0) {
        return (WMMpRecvData *) (0);
    }
    if (v5->mUnk_04 == 0) {
        return (WMMpRecvData *) (0);
    }
    b0[0] = &v5->mUnk_0a;
    v2 = 0;
    v3 = b0;
    do {
        v4 = v3[v2];
        if (a1 == v4->mUnk_04) {
            return (WMMpRecvData *) (v4);
        }
        v2++;
        v3[v2] = (struct Unk0208529cB *) ((u8 *) v3[v2 - 1] + v5->mUnk_06);
    } while (v2 < v5->mUnk_04);
    return (WMMpRecvData *) (0);
}
