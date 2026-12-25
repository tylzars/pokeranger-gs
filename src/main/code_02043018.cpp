#include "main/code_02043018.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"

s32 UnkStruct_02042108::func_v32(s32 a1) {
    return 0;
}

s32 UnkStruct_02042108::func_v31(s32 a1) {
    return 0;
}

s32 UnkStruct_02042108::func_v29() {
    return 0;
}

// non-matching: regs: 4 words differ (first +0x1a0)
void UnkStruct_020422a4::func_02043030() {
    s32 v1;
    u32 v3;
    u32 v2;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    struct Unk020b8838 *v8;
    s32 v9;

    v3 = 0;
    v2 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v9 = -1;
    data_020b87c0.mUnk_60 = v9;
    v8 = data_020b8838;
    for (v1 = 0; v1 < 4; v8++, v1++) {
        if (vfunc_7c(v1)) {
            switch ((u8) (v8->mUnk_00 >> 24)) {
                case 3:
                    v2 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 4:
                    v3 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    v4 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 2:
                    v3 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 5:
                    v2 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    v5 |= data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 7:
                    data_020b874c.mUnk_d8[v1] = data_020b874c.mUnk_ec[v1].mUnk_0c;
                    v4 |= 1 << data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 9:
                    data_020b87c0.mUnk_60 = data_020b874c.mUnk_ec[v1].mUnk_0c;
                    data_020b874c.mUnk_d8[v1] = v9;
                    v6 |= 1 << data_020b874c.mUnk_ec[v1].mUnk_0c;
                    break;
                case 10:
                    data_020b874c.mUnk_d8[v1] = v9;
                    v6 = ~(1 << data_020b874c.mUnk_ec[v1].mUnk_0c);
                    data_020b7cc0.mUnk_a8c.mUnk_d0 &= v6;
                    break;
            }
            if (v1 != vfunc_74()) {
                v8->mUnk_00 = (v8->mUnk_00 & 0xffffff) | 0x1000000;
                v8->mUnk_0c = 0;
            }
        }
    }
    data_020b7cc0.mUnk_a8c.mUnk_c4 = ~v2 & (v3 | data_020b7cc0.mUnk_a8c.mUnk_c4);
    data_020b7cc0.mUnk_a8c.mUnk_cc = v5 | data_020b7cc0.mUnk_a8c.mUnk_cc;
    data_020b7cc0.mUnk_a8c.mUnk_c8 = (v4 | data_020b7cc0.mUnk_a8c.mUnk_c8) & ~v7 & data_020b7cc0.mUnk_a8c.mUnk_c4;
    data_020b7cc0.mUnk_a8c.mUnk_d0 = v6 | data_020b7cc0.mUnk_a8c.mUnk_d0;
}
