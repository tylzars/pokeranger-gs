#include "types.h"
#include "code_0226f034.h"

s32 func_ov004_0226ee18();

void func_ov004_0226ecb8(s32 a0, s32 a1) {
    func_ov004_0226ee18(a0 + 0xc, a1);
}

struct Unk022b0178B {
    /* 00 */ char *mUnk_00;
    /* 04 */ char *mUnk_04;
    /* 08 */ char *mUnk_08;
    /* 0c */ char *mUnk_0c;
};

struct Unk022acbdb {
    u8 mUnk_00[24];
};

extern const struct Unk022acbdb data_ov004_022acbdb[];
extern struct Unk022b0178B data_ov004_022b0178;

void func_ov004_0226ecc8(const u8 *a0, u8 *a1) {
    struct Unk022acbdb v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    u32 v7;
    u8 *v8;

    v1 = data_ov004_022acbdb[0];
    func_ov004_0226f034(a0, a1, 32, 24);
    for (v2 = 0; v2 < 24; v2++) {
        a1[v2] ^= data_ov004_022b0178.mUnk_08[v2];
    }
    for (v2 = 0; v2 < 24; v2++) {
        v3 = (u8) v2;
        v4 = v3;
        v6 = a1[v2];
        while (v1.mUnk_00[v4] != 0xff) {
            v8 = &v1.mUnk_00[v4];
            v4 = v1.mUnk_00[v4];
            v7 = a1[v4];
            a1[v1.mUnk_00[v3]] = v6;
            v3 = v4;
            *v8 = 0xff;
            v6 = v7;
        }
    }
    for (v5 = 0; v5 < 24; v5++) {
        a1[v5] ^= data_ov004_022b0178.mUnk_00[v5];
    }
}
