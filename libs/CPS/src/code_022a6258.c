#include "tcp_ip_stack.h"
#include "types.h"
#include "code_022a6ef0.h"
#include "code_022a9f14.h"
#include "code_022a5324.h"
#include "code_022a8ee4.h"
#include "code_022a9448.h"
#include "code_022a9720.h"
#include "code_022a6258.h"

struct Unkov004_022a6258 {
    /* 00 */ s32 mModulusLength;
    /* 04 */ s32 mModulus;
    /* 08 */ s32 mPrime1Length;
    /* 0c */ s32 mPrime1;
    /* 10 */ s32 mPrime2Length;
    /* 14 */ s32 mPrime2;
    /* 18 */ s32 mExponent1Length;
    /* 1c */ s32 mExponent1;
    /* 20 */ s32 mExponent2Length;
    /* 24 */ s32 mExponent2;
    /* 28 */ s32 mCoefficientLength;
    /* 2c */ s32 mCoefficient;
};

void func_ov004_022a9d08(u16 *a0, u16 *a1, u16 *a2, s32 a3, u16 *a4);

void func_ov004_022a6258(u8 *a0, u8 *a1, struct Unkov004_022a6258 *a2) {
    s32 n;
    u16 *p0;
    u16 *p1;
    u16 *p2;
    u16 *p3;
    u16 *p4;
    u16 *p5;
    u16 *p6;
    u16 *p7;

    if (a2 == NULL || a2->mModulusLength == 0) {
        return;
    }
    n = a2->mModulusLength * 2 / 2 + 1;
    p0 = (u16 *) data_ov004_022f2c90(n * 0x14);
    if (p0 == NULL) {
        return;
    }
    p1 = p0 + n;
    p2 = p1 + n;
    p3 = p2 + n;
    p4 = p3 + n;
    p5 = p4 + n;
    p6 = p5 + n;
    p7 = p6 + n;
    CPSi_big_from_char(p0, a1, a2->mModulusLength, n);
    CPSi_big_from_char(p1, a2->mExponent1, a2->mExponent1Length, n);
    CPSi_big_from_char(p5, a2->mPrime1, a2->mPrime1Length, n);
    {
        s32 v = func_ov004_022a5334();

        func_ov004_022a9d08(p3, p0, p1, n, p5);
        CPSi_big_from_char(p1, a2->mExponent2, a2->mExponent2Length, n);
        CPSi_big_from_char(p5, a2->mPrime2, a2->mPrime2Length, n);
        func_ov004_022a9d08(p4, p0, p1, n, p5);
        func_ov004_022a5380(v);
    }
    CPSi_big_sub(p0, p3, p4, n);
    CPSi_big_from_char(p1, a2->mCoefficient, a2->mCoefficientLength, n);
    func_ov004_022a947c(p2, p0, p1, n);
    CPSi_big_from_char(p1, a2->mPrime2, a2->mPrime2Length, n);
    func_ov004_022a947c(p0, p2, p1, n);
    CPSi_big_add(p2, p0, p4, n);
    CPSi_big_from_char(p1, a2->mModulus, a2->mModulusLength, n);
    if (CPSi_big_sign(p2, n) < 0) {
        CPSi_big_negate(p2, n);
        func_ov004_022a9720(NULL, p2, p1, p6, n, p7);
        CPSi_big_sub(p6, p1, p6, n);
    } else {
        func_ov004_022a9720(NULL, p2, p1, p6, n, p7);
    }
    CPSi_char_from_big(a0, p6, 0x30, n);
    data_ov004_022f2cbc(p0);
}
