#include "code_020d5344.h"
#include "code_02080988.h"

extern struct Unkov027_020d4a3cB data_ov027_020eaca8;
RTCResult func_020808dc(RTCDate *date);
void func_ov027_020d1e70(void);
s32 func_ov027_020d52f0(void);
s32 func_ov027_020d4d08(s32 a0, u8 *a1);
s32 func_ov027_020d1e48(void);
s32 func_ov027_020d37dc(void);
u32 func_ov027_020d14e8(u16 a0);

s32 func_ov027_020d5344(u16 a0) {
    if (func_ov027_020d14e8(a0) >= 5) {
        return 0xc;
    }
    return func_ov027_020d37dc() == 0 ? 0xc : 0x26;
}

s32 func_ov027_020d536c(void) {
    struct Unkov027_020d37dcF *v1;

    v1 = data_ov027_020eaca8.mUnk_04;
    return v1 ? v1->mUnk_682 : 0;
}

void func_ov027_020d5388(void) {
    u8 b0[4];

    if (func_ov027_020d1e48() == 0 && func_ov027_020d52f0() == 0) {
        func_ov027_020d4d08(2, b0);
    }
    func_ov027_020d1e70();
}

void func_ov027_020d53b8(struct Unkov027_020d1f44B *a0) {
    RTCDate v1;
    RTCTime v2;

    func_020808dc(&v1);
    func_02080988(&v2);
    a0->mUnk_00 =
        (((((((((u32) v1.month + ((u64) (u32) v1.year << 4)) << 5) + (u32) v1.day) << 5) + v2.mHour) << 6) + v2.mMinute)
         << 6) +
        (v2.mSecond + 37);
    a0->mUnk_08 = 0x5d588b656c078965ULL;
    a0->mUnk_10 = 0x269ec3;
}

void func_ov027_020d5480(void) {
    data_ov027_020eaca8.mUnk_04->mUnk_685 = 1;
}
