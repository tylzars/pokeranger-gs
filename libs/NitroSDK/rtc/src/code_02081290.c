#include "code_02081290.h"
#include "code_02081844.h"

void func_02081290(void) {
    if (data_020c8608 != 1) {
        data_020c8608 = 1;
    }
}

void func_020812ac(struct Unk020812e8B *a0, struct Unk020812acB *a1, struct Unk020812ac *a2) {
    if (a2) {
        a0->mUnk_00 = &a1->mUnk_08[a2->mUnk_10];
        a0->mUnk_04 = a2->mUnk_14;
        a0->mUnk_08 = a2->mUnk_14;
    } else {
        a0->mUnk_00 = 0;
        a0->mUnk_04 = 0;
        a0->mUnk_08 = 0;
    }
}

BOOL func_020812e8(struct Unk020812e8B *a0, struct Unk020812e8B *a1) {
    s32 n;
    s32 i;
    struct Unk020812e8 *d;
    struct Unk020812e8 *s;

    n = a0->mUnk_04;
    if ((u32) n > a1->mUnk_08) {
        return FALSE;
    }
    a1->mUnk_04 = n;
    s = a0->mUnk_00;
    d = a1->mUnk_00;
    for (i = 0; i < n; i++) {
        *d = *s;
        d++;
        s++;
    }
    return TRUE;
}

s32 func_02081344(struct Unk02081344 *a0, s32 a1, s32 a2, s32 a3) {
    s32 b32;
    s32 b28;
    s32 b24;
    u8 b20[4];
    u8 b16[4];

    func_02081508(&b32, &b28, &b24, (s32 *) b20, (s32 *) b16, a0, a1, a2);
    return func_020815d0(b32, b28, b24);
}

struct Unk02081344_2 {
    /* 00 */ struct Unk02081684 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
};

struct Unk02081384_2 {
    /* 00 */ struct Unk02081684B_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk02081344_2 *mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
};

struct Unk02081684B_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk02081684 *mUnk_34;
};

struct Unk02081384Z {
    /* 00 */ struct Unk02081684B_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

s32 func_02081604();
s32 func_02081684();

s32 func_02081384(struct Unk02081384_2 *a0, s32 a1, struct Unk02081344_2 *a2, s32 a3, s32 a4) {
    s32 *v1;
    s32 v2;
    struct Unk02081384Z sp10;

    v1 = &a0->mUnk_34;
    ((s32(*)()) func_02081508)(&a0->mUnk_14, &a0->mUnk_2c, &a0->mUnk_04, &a0->mUnk_30, v1, a2, a3, a4);
    v2 = func_02081604(&sp10, a1, a0->mUnk_14, a0->mUnk_2c, a0->mUnk_04);
    a0->mUnk_00 = sp10.mUnk_00;
    a0->mUnk_08 = sp10.mUnk_04;
    a0->mUnk_0c = sp10.mUnk_08;
    a0->mUnk_10 = sp10.mUnk_0c;
    a0->mUnk_18 = sp10.mUnk_10;
    a0->mUnk_1c = sp10.mUnk_14;
    a0->mUnk_20 = sp10.mUnk_18;
    a0->mUnk_24 = sp10.mUnk_1c;
    a0->mUnk_28 = sp10.mUnk_20;
    a0->mUnk_38 = a2->mUnk_10;
    a0->mUnk_3c = a2;
    a0->mUnk_40 = a1;
    a0->mUnk_44 = v2;
    return func_02081684(a0, a3, a4);
}

s32 func_02081454(s32 a0, s32 a1) {
    return func_0208179c(a0, a1);
}

s32 func_02081460(struct Unk02081460 *a0, s32 a1, void *a2, s32 a3, s32 a4, void *a5) {
    s32 v1;
    struct Unk02081460Z b4;

    v1 = func_020817cc(&b4, a1, a3, a4);
    a0->mUnk_04 = b4.mUnk_00;
    a0->mUnk_08 = b4.mUnk_04;
    a0->mUnk_0c = b4.mUnk_08;
    a0->mUnk_10 = b4.mUnk_0c;
    a0->mUnk_14 = b4.mUnk_10;
    a0->mUnk_18 = b4.mUnk_14;
    a0->mUnk_1c = b4.mUnk_18;
    a0->mUnk_20 = b4.mUnk_1c;
    a0->mUnk_28 = b4.mUnk_20;
    a0->mUnk_38 = a1;
    a0->mUnk_3c = v1;
    return func_02081844(a0, (struct Unk02081844 *) a2, a3, a4, (struct Unk02081844V *) a5);
}

void func_020814fc(struct Unk02082174 *a0, void *a1) {
    func_02082174(a0, (struct Unk02082174B *) a1);
}

// non-matching: size: 4 bytes larger (0xcc vs 0xc8); 10 words differ (first +0x10)
void func_02081508(s32 *a0, s32 *a1, s32 *a2, s32 *a3, s32 *a4, struct Unk02081344 *a5, s32 a6, s32 a7) {
    s32 i;
    s32 sum1;
    s32 sum2;
    s32 n2 __attribute__((aligned(4)));
    s32 max1;
    s32 max2;
    struct Unk02081684 *p;

    n2 = 0;
    sum2 = 0;
    sum1 = 0;
    max1 = 0;
    p = a5->mUnk_00;
    max2 = 0;
    if (a5->mUnk_04 > 0) {
        for (i = 0; i < a5->mUnk_04; i++) {
            if ((p->mUnk_00 != 0 || a7 == 0) && (p->mUnk_04 & a6) != 0) {
                n2++;
                if (max1 < p->mUnk_14) {
                    max1 = p->mUnk_14;
                }
                sum2 += p->mUnk_16;
                sum1 += p->mUnk_14;
                if (max2 < p->mUnk_16) {
                    max2 = p->mUnk_16;
                }
            }
            p++;
        }
    }
    *a0 = sum1;
    *a2 = n2;
    *a3 = max1;
    *a1 = sum2;
    *a4 = max2;
}

#pragma opt_propagation off
s32 func_020815d0(s32 a0, s32 a1, s32 a2) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = 0;
    v0 += a2 * 0x38;
    v2 = v0;
    v1 = a0 + 1;
    v2 += v1 << 2;
    v2 += a1 << 2;
    v2 += a1 << 2;
    v2 += a1 << 2;
    v2 += a1 << 3;
    v2 += v1 << 1;
    v2 += v1 << 1;
    v2 += a1 << 1;
    return v2;
}
#pragma opt_propagation reset

#pragma opt_propagation off
// non-matching: frame, regs: push of r3-r9 vs r4-r8; mla result r9 vs r8; the adds of a1 put the sum in r2 vs in the added register itself
s32 func_02081604(struct Unk02081384Z *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 o0;
    s32 o1;
    s32 o2;
    s32 o3;
    s32 o4;
    s32 o5;
    s32 o6;

    o0 = 0;
    o0 += a4 * 0x38;
    a2++;
    o1 = o0 + (a2 << 2);
    o2 = o1 + (a3 << 2);
    o3 = o2 + (a3 << 2);
    o4 = o3 + (a3 << 2);
    o5 = o4 + (a3 << 3);
    o6 = o5 + (a2 << 1);
    a2 = o6 + (a2 << 1);
    a0->mUnk_00 = (struct Unk02081684B_2 *) a1;
    o0 += a1;
    a0->mUnk_04 = o0;
    o1 += a1;
    a0->mUnk_10 = o1;
    o2 += a1;
    a0->mUnk_14 = o2;
    o3 += a1;
    a0->mUnk_18 = o3;
    o4 += a1;
    a0->mUnk_20 = o4;
    o5 += a1;
    a0->mUnk_08 = o5;
    o6 += a1;
    a0->mUnk_0c = o6;
    a1 += a2;
    a0->mUnk_1c = a1;
    return a2 + (a3 << 1);
}
#pragma opt_propagation reset

// non-matching: regs, order: p, n, k, i in r4, r5, r7, r8 vs r8, r7, r5, r4
s32 func_02081684(struct Unk02081384 *a0, u32 a1, s32 a2) {
    struct Unk02081684 *p;
    s32 n;
    s32 j;
    s32 k;
    s32 i;
    struct Unk02081684B *d;

    j = 0;
    n = a0->mUnk_3c->mUnk_04;
    k = 0;
    p = a0->mUnk_3c->mUnk_00;
    d = a0->mUnk_00;
    if (n > 0) {
        for (i = 0; i < n; i++) {
            if ((p->mUnk_00 != 0 || a2 == 0) && (p->mUnk_04 & a1) != 0) {
                d->mUnk_34 = p;
                d->mUnk_00 = p->mUnk_16;
                d->mUnk_02 = p->mUnk_14;
                d->mUnk_04 = (struct Unk02081d64B *) ((s32 *) a0->mUnk_3c->mUnk_08 + p->mUnk_10);
                d->mUnk_08 = (s32 *) a0->mUnk_18 + j;
                d->mUnk_0c = (s32 *) a0->mUnk_1c + j;
                d->mUnk_1c = (s32 *) a0->mUnk_20 + j;
                d->mUnk_20 = (u16 *) a0->mUnk_24 + j;
                d->mUnk_28 = (struct Unk02081d64J *) a0->mUnk_28 + j;
                d->mUnk_10 = (s32 *) a0->mUnk_08 + k;
                d->mUnk_14 = (u16 *) a0->mUnk_0c + k;
                d->mUnk_18 = (u16 *) a0->mUnk_10 + k;
                func_02081d64(d);
                k += p->mUnk_14;
                j += p->mUnk_16;
                d++;
            }
            p++;
        }
    }
    return 1;
}

// non-matching: size: 12 bytes smaller (0x24 vs 0x30); 9 words differ (first +0x0)
s32 func_0208179c(s32 a0, s32 a1) {
    s32 v1;

    v1 = a0 + 1;
    return (a0 << 2) + 0 + (a1 << 2) + (a1 << 2) + (v1 << 2) + (a1 << 2) + (a1 << 3) + (v1 << 1) + (v1 << 1) +
           (a1 << 1);
}

#pragma opt_propagation off
// non-matching: frame, regs: push of r3-r9 vs r4-r8; the adds of a1 put the sum in r2 vs in the added register itself,
// with a1 second vs first
s32 func_020817cc(struct Unk02081460Z *a0, s32 a1, s32 a2, s32 a3) {
    s32 o1;
    s32 o2;
    s32 o3;
    s32 o4;
    s32 o5;
    s32 o6;
    s32 o7;
    s32 o8;

    o1 = 0;
    o1 += a2 << 2;
    o2 = o1 + (a3 << 2);
    o3 = o2 + (a3 << 2);
    o4 = o3 + ((a2 + 1) << 2);
    o5 = o4 + (a3 << 2);
    o6 = o5 + (a3 << 3);
    o7 = o6 + ((a2 + 1) << 1);
    o8 = o7 + ((a2 + 1) << 1);
    a0->mUnk_00 = (struct Unk02081844C *) a1;
    o1 += a1;
    a0->mUnk_04 = o1;
    o2 += a1;
    a0->mUnk_08 = o2;
    o3 += a1;
    a0->mUnk_0c = o3;
    o4 += a1;
    a0->mUnk_18 = o4;
    o5 += a1;
    a0->mUnk_20 = o5;
    o6 += a1;
    a0->mUnk_10 = o6;
    o7 += a1;
    a0->mUnk_14 = (struct Unk02082678 *) o7;
    a1 += o8;
    a0->mUnk_1c = a1;
    return o8 + (a3 << 1);
}
#pragma opt_propagation reset
