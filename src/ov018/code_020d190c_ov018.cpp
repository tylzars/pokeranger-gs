#include "types.h"

struct Unkov018_020d190cZ {
    /* 00 */ s32 mUnk_00[4];
};

extern u8 data_ov018_020d51a0[];
s32 _Z13func_02016c84P12Unk02016c84Yiii(...);
s32 _Z13func_02016900P11Unk02016900ii(...);
s32 _Z13func_02016750P11Unk02016750iiPviiiii(...);
s32 _Z13func_0200918cPvP12Unk02026704Yi(...);
s32 _Z13func_0201734cP12Unk02016c84Yiiii(...);
s32 _Z13func_02016878P11Unk02016750iii(...);

// non-matching: size, frame: 76 bytes larger (0x320 vs 0x2d4); 63 words differ (first +0x10)
void func_ov018_020d190c(void *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp14[4];
    u8 sp18[124];

    v1 = *(s32 *) ((u8 *) a0 + 0x18);
    v2 = (s32) sp14;
    for (v3 = 8; v3 != 0; v3--) {
        *(struct Unkov018_020d190cZ *) ((u8 *) v2) = *(struct Unkov018_020d190cZ *) ((u8 *) data_ov018_020d51a0);
    }
    if (v1 != a2) {
        if (v1 >= 0 && v1 < 7) {
            _Z13func_02016900P11Unk02016900ii((s32) a0 + 0x30, 0, v1 + 0xd);
            _Z13func_02016750P11Unk02016750iiPviiiii(
                (s32) a0 + 0x30, 0, v1 + 0x48,
                _Z13func_0200918cPvP12Unk02026704Yi(*(s32 *) ((u8 *) a0 + 0x23bc), 0x10000e7, v1 + 2), 2, 1, 0xb, 0, 0);
            _Z13func_02016900P11Unk02016900ii((s32) a0 + 0x30, 1, v1);
            _Z13func_02016750P11Unk02016750iiPviiiii(
                (s32) a0 + 0x30, 1, v1 + 0x2c,
                _Z13func_0200918cPvP12Unk02026704Yi(*(s32 *) ((u8 *) a0 + 0x23bc), 0x10000e7, v1 + 0x16), 5, 1, 1, 0,
                0);
        }
        if (a2 < 7) {
            _Z13func_02016900P11Unk02016900ii((s32) a0 + 0x30, 0, (s32) a2 + 6);
            _Z13func_02016750P11Unk02016750iiPviiiii(
                (s32) a0 + 0x30, 0, (s32) a2 + 0x48,
                _Z13func_0200918cPvP12Unk02026704Yi(*(s32 *) ((u8 *) a0 + 0x23bc), 0x10000e7, (s32) a2 + 2), 2, 1, 5, 0,
                0);
            _Z13func_02016900P11Unk02016900ii((s32) a0 + 0x30, 1, (s32) a2 + 7);
            _Z13func_02016750P11Unk02016750iiPviiiii(
                (s32) a0 + 0x30, 1, (s32) a2 + 0x2c,
                _Z13func_0200918cPvP12Unk02026704Yi(*(s32 *) ((u8 *) a0 + 0x23bc), 0x10000e7, (s32) a2 + 0x16), 5, 1, 5,
                0, 0);
            _Z13func_02016c84P12Unk02016c84Yiii((s32) a0 + 0x30, 0, 0xf, 0);
        } else if (a2 < 7) {
            _Z13func_02016c84P12Unk02016c84Yiii((s32) a0 + 0x30, 0, 0xf, 0);
        } else {
            _Z13func_02016c84P12Unk02016c84Yiii((s32) a0 + 0x30, 0, 0xf, 1);
        }
    } else if (a2 < 7) {
        _Z13func_02016c84P12Unk02016c84Yiii((s32) a0 + 0x30, 0, 0xf, 0);
    } else {
        _Z13func_02016c84P12Unk02016c84Yiii((s32) a0 + 0x30, 0, 0xf, 1);
    }
    _Z13func_0201734cP12Unk02016c84Yiiii((s32) a0 + 0x30, 0, 0xf,
                                         *(s32 *) ((u8 *) sp14 + ((s32) a2 << 4) + ((s32) a1 << 3)),
                                         *(s32 *) ((u8 *) sp18 + ((s32) a2 << 4) + ((s32) a1 << 3)));
    *(s32 *) ((u8 *) a0 + 0x14) = a1;
    *(s32 *) ((u8 *) a0 + 0x18) = a2;
    _Z13func_02016878P11Unk02016750iii((s32) a0 + 0x30, 0, 0x52, 0);
    v4 = *(s32 *) ((u8 *) a0 + 0x18);
    if (v4 < 7) {
        _Z13func_02016750P11Unk02016750iiPviiiii(
            (s32) a0 + 0x30, 0, 0x52,
            _Z13func_0200918cPvP12Unk02026704Yi(*(s32 *) ((u8 *) a0 + 0x23bc), 0x10000e7, v4 + 0xb), 2, 5, 0xb, 0, 0);
        return;
    }
    _Z13func_02016750P11Unk02016750iiPviiiii(
        (s32) a0 + 0x30, 0, 0x52,
        _Z13func_0200918cPvP12Unk02026704Yi(*(s32 *) ((u8 *) a0 + 0x23bc), 0x10000e7,
                                            v4 + 0xb + *(s32 *) ((u8 *) a0 + 0x14)),
        2, 5, 0xb, 0, 0);
}
