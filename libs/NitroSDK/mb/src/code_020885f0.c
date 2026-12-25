#include "code_020885f0.h"
#include "code_020880d8.h"
#include "mi_memory.h"

extern Unk020885f0 *mbc;
extern u32 gNextSendBlockSetMask;
s32 func_02088118(void);
s32 MBi_CommParentSendBlock(void);

s32 MBi_CommParentSendData(void) {
    u16 f[5];
    u16 i;
    Unk020885f0 *p;
    s32 r;

    MIi_CpuClear16(0, f, 10);
    p = mbc;
    for (i = 1; i <= 15; i++) {
        switch (p->mChildState[i - 1]) {
        case 2:
            f[0] |= 1 << i;
            break;
        case 5:
            f[1] |= 1 << i;
            break;
        case 4:
            f[2] |= 1 << i;
            break;
        case 8:
            f[3] |= 1 << i;
            break;
        case 11:
            f[4] |= 1 << i;
            break;
        }
    }
    if (f[3] != 0) {
        r = MBi_CommParentSendMsg(5, f[3]);
    } else if (f[0] != 0) {
        r = MBi_CommParentSendMsg(1, f[0]);
    } else if (f[4] != 0) {
        r = MBi_CommParentSendMsg(6, f[4]);
    } else if (f[2] != 0) {
        r = MBi_CommParentSendMsg(2, f[2]);
    } else if (f[1] != 0) {
        r = func_02088118();
    } else {
        r = MBi_CommParentSendBlock();
    }
    if (r != 21) {
        return r;
    }
    return MBi_CommParentSendMsg(0, 0xffff);
}

void MBi_calc_sendblock(u32 a) {
    u16 t;
    u16 s;
    Unk020885f0 *e;

    if (!(gNextSendBlockSetMask & (1 << a))) {
        return;
    }
    e = (Unk020885f0 *) ((u8 *) mbc + a * 0x5d4);
    if (e->mEntries[0].mUnk_5ca == 0) {
        return;
    }
    if (e->mEntries[0].mUnk_5c4 == 0) {
        return;
    }
    s = e->mEntries[0].mUnk_5c0;
    t = e->mEntries[0].mUnk_5c2;
    if (t <= s) {
        if (s <= t + 2) {
            e->mEntries[0].mUnk_5c0 = s + 1;
            return;
        }
    }
    e->mEntries[0].mUnk_5c0 = t;
}
