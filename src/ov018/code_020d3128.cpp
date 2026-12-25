#include "types.h"
#include "ov018/code_020d3128.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "ov018/code_020d00c0.h"
#include "ov018/code_020d3898.h"
#include "ov018/code_020d3f70.h"


void UnkStruct_ov018_020d00c0::func_ov018_020d3128() {
    mUnk_30.func_02016704(1, 0x2b, 0, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x2c, 1, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x2d, 2, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x2e, 3, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x2f, 4, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x30, 5, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x31, 6, 0x1000115, -1, -1);
    mUnk_30.func_02016704(1, 0x32, 7, 0x1000115, -1, -1);
    mUnk_30.func_02016750(
        1, 0x2b, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x15), 0x50, 6, 3, 1, 0);
    mUnk_30.func_02016750(
        1, 0x2c, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x16), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(
        1, 0x2d, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x17), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(
        1, 0x2e, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x18), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(
        1, 0x2f, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x19), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(
        1, 0x30, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x1a), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(
        1, 0x31, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x1b), 5, 1, 1, 0, 0);
    mUnk_30.func_02016750(
        1, 0x32, (const char *) mUnk_23bc->func_0200918c(0x10000e7, 0x1c), 5, 1, 1, 0, 0);
    func_ov018_020d3fcc(this);
    func_ov018_020d3898(this);
    func_ov018_020d34bc(this);
}

struct Unkov018_020d34bcZ {
    /* 00 */ s32 mUnk_00[4];
};

struct Unkov018_020d34bcY {
    /* 00 */ s32 mUnk_00[3];
};

extern u8 data_ov018_020d5108[];
extern u8 data_ov018_020d5114[];
extern u8 data_ov018_020d5120[];
s32 _Z13func_0205d7a0P11Unk0205db34(...);
s32 _Z13func_02016d6cP12Unk02016c84Yiii(...);
s32 _Z13func_02016c84P12Unk02016c84Yiii(...);
s32 _Z13func_0205d804i(...);

void func_ov018_020d34bc(UnkStruct_ov018_020d00c0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v11;

    v1 = ((s32(*)(...)) _Z13func_0205d7a0P11Unk0205db34)(&data_020bd32c);
    if (v1 < 0x64) {
        ((s32(*)(...)) _Z13func_02016d6cP12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0, 0);
    } else {
        ((s32(*)(...)) _Z13func_02016d6cP12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0, 1);
        ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0, v1 / 0x64);
    }
    v2 = v1 / 0xa;
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 1, v2 % 0xa);
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 2, v1 % 0xa);
    v3 = ((s32(*)(...)) _Z13func_0205d804i)(&data_020bd32c);
    if (v3 < 0x64) {
        ((s32(*)(...)) _Z13func_02016d6cP12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 3, 0);
    } else {
        ((s32(*)(...)) _Z13func_02016d6cP12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 3, 1);
        ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 3, v3 / 0x64);
    }
    v4 = v3 / 0xa;
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 4, v4 % 0xa);
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 5, v3 % 0xa);
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 7,
                                                        *(u8 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_020bd32c)) +
                                                                 (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c) + 4) << 2) +
                                                                 0x42));
    struct Unkov018_020d34bcZ sp18 = *(const struct Unkov018_020d34bcZ *) data_ov018_020d5120;
    v6 = *(s32 *) ((u8 *) &sp18 + (*(u8 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_020bd32c)) +
                                            (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c) + 4) << 2) + 0x43)
                                   << 2));
    if (v6 < 0xa) {
        ((s32(*)(...)) _Z13func_02016d6cP12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 8, 0);
    } else {
        ((s32(*)(...)) _Z13func_02016d6cP12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 8, 1);
        ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 8, v6 / 0xa);
    }
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 9, v6 % 0xa);
    struct Unkov018_020d34bcY spc = *(const struct Unkov018_020d34bcY *) data_ov018_020d5114;
    v8 = *(s32 *) ((u8 *) &spc + (*(u8 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_020bd32c)) +
                                           (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c) + 4) << 2) + 0x44)
                                  << 2));
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0xb, v8 / 0x64);
    v9 = v8 / 0xa;
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0xd, v9 % 0xa + 0xe);
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0xe, v8 % 0xa + 0xe);
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0xf,
                                                        *(u8 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_020bd32c)) +
                                                                 (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c) + 4) << 2) +
                                                                 0x45));
    struct Unkov018_020d34bcY sp0 = *(const struct Unkov018_020d34bcY *) data_ov018_020d5108;
    v11 = *(s32 *) ((u8 *) &sp0 + (*(u8 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_020bd32c)) +
                                            (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c) + 4) << 2) + 0x46)
                                   << 2));
    if (v11 < 0xa) {
        ((s32(*)(...)) _Z13func_02016d6cP12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0x10, 0);
    } else {
        ((s32(*)(...)) _Z13func_02016d6cP12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0x10, 1);
        ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0x10, v11 / 0xa);
    }
    ((s32(*)(...)) _Z13func_02016c84P12Unk02016c84Yiii)((u8 *) a0 + 0x30, 1, 0x11, v11 % 0xa);
}
