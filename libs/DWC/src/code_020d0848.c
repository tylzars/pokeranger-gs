#include "code_020d0848.h"
#include "code_02079c48.h"

extern struct Unk020d0164 data_ov027_020eac80;
void func_ov027_020d00c0(s32 a0);
s32 func_ov027_020d0648(void);
void func_ov027_020d0140(s32 a0);
s32 func_ov027_020d0770(void);

void func_ov027_020d0848(struct WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        func_ov027_020d00c0(9);
        func_ov027_020d0140(a0->mResultCode);
        if (data_ov027_020eac80.mUnk_04->mUnk_117c != NULL) {
            data_ov027_020eac80.mUnk_04->mUnk_117c(4);
        }
        return;
    }
    func_ov027_020d00c0(1);
    func_ov027_020d0770();
}

s32 func_ov027_020d08a4(u8 *a0, void (*a1)(s32), u32 a2) {
    data_ov027_020eac80.mUnk_04 = (struct Unk020d0848B *) ((a2 + 0x1f) & ~0x1f);
    data_ov027_020eac80.mUnk_04->mUnk_1150 = 0;
    data_ov027_020eac80.mUnk_04->mUnk_1158 = 1;
    data_ov027_020eac80.mUnk_04->mUnk_1178 = a0;
    data_ov027_020eac80.mUnk_04->mUnk_115c = 0;
    data_ov027_020eac80.mUnk_04->mUnk_115e = 0;
    data_ov027_020eac80.mUnk_04->mUnk_117c = a1;
    data_ov027_020eac80.mUnk_04->mUnk_1176 = 0x10;
    data_ov027_020eac80.mUnk_04->mUnk_1048 = 0;
    data_ov027_020eac80.mUnk_04->mUnk_116c = -1;
    return func_ov027_020d0648();
}

void func_ov027_020d093c(UserGameInfo *a0) {
    s32 i;

    data_ov027_020eac80.mUnk_04->mUnk_1048 = 0;
    data_ov027_020eac80.mUnk_04->mUnk_1158 = 3;
    data_ov027_020eac80.mUnk_04->mUnk_115a = a0->mUnk_00_h;
    data_ov027_020eac80.mUnk_04->mUnk_1160 = a0->mDataSize;
    data_ov027_020eac80.mUnk_04->mUnk_115c = (data_ov027_020eac80.mUnk_04->mUnk_1160 - 1) / 0x68 + 1;
    data_ov027_020eac80.mUnk_04->mUnk_115e = 0;
    data_ov027_020eac80.mUnk_04->mUnk_1164 = 0;
    for (i = 0; i < data_ov027_020eac80.mUnk_04->mUnk_115c; i++) {
        data_ov027_020eac80.mUnk_04->mUnk_1180[i] = 0;
    }
}

s32 func_ov027_020d0a0c(UserGameInfo *a0) {
    if (data_ov027_020eac80.mUnk_04->mUnk_115a != a0->mUnk_00_h ||
        data_ov027_020eac80.mUnk_04->mUnk_1160 != a0->mDataSize) {
        if (data_ov027_020eac80.mUnk_04->mUnk_1164++ >= 0x10) {
            func_ov027_020d093c(a0);
            if (data_ov027_020eac80.mUnk_04->mUnk_117c != NULL) {
                data_ov027_020eac80.mUnk_04->mUnk_117c(5);
            }
        } else {
            return 0;
        }
    }
    if (a0->mChunkIndex == 0xffff) {
        MIi_CpuCopy32(a0->mUnk_08_b, data_ov027_020eac80.mUnk_04->mUnk_fe0, 0x68);
        data_ov027_020eac80.mUnk_04->mUnk_1048 = 1;
    } else {
        data_ov027_020eac80.mUnk_04->mUnk_1168 = a0->mChunkIndex;
        if (a0->mChunkIndex >= data_ov027_020eac80.mUnk_04->mUnk_115c) {
            if (data_ov027_020eac80.mUnk_04->mUnk_117c != NULL) {
                data_ov027_020eac80.mUnk_04->mUnk_117c(4);
            }
            func_ov027_020d00c0(9);
        }
        if (data_ov027_020eac80.mUnk_04->mUnk_1180[a0->mChunkIndex] == 0) {
            data_ov027_020eac80.mUnk_04->mUnk_1180[a0->mChunkIndex] = 1;
            if (a0->mChunkIndex == data_ov027_020eac80.mUnk_04->mUnk_115c - 1) {
                MIi_CpuCopy32(a0->mUnk_08_b, data_ov027_020eac80.mUnk_04->mUnk_1178 + a0->mChunkIndex * 0x68,
                              data_ov027_020eac80.mUnk_04->mUnk_1160 - a0->mChunkIndex * 0x68);
            } else {
                MIi_CpuCopy32(a0->mUnk_08_b, data_ov027_020eac80.mUnk_04->mUnk_1178 + a0->mChunkIndex * 0x68, 0x68);
            }
            data_ov027_020eac80.mUnk_04->mUnk_115e++;
            if (data_ov027_020eac80.mUnk_04->mUnk_115e == data_ov027_020eac80.mUnk_04->mUnk_115c &&
                data_ov027_020eac80.mUnk_04->mUnk_1048 == 1) {
                if (data_ov027_020eac80.mUnk_04->mUnk_117c != NULL) {
                    data_ov027_020eac80.mUnk_04->mUnk_117c(2);
                }
                return 1;
            }
        }
    }
    return 0;
}

s32 func_ov027_020d0c00(void) {
    return data_ov027_020eac80.mUnk_04->mUnk_115e;
}

s32 func_ov027_020d0c18(void) {
    return data_ov027_020eac80.mUnk_04->mUnk_115c;
}

s32 func_ov027_020d0c30(void) {
    return data_ov027_020eac80.mUnk_04->mUnk_116c;
}

s32 func_ov027_020d0c48(void) {
    return 0x1400;
}

char *func_ov027_020d0c50(void) {
    return data_ov027_020eac80.mUnk_04->mUnk_1048 != 0 ? data_ov027_020eac80.mUnk_04->mUnk_fe0 : NULL;
}
