#include "code_02081290.h"
#include "code_02081844.h"

s32 data_020c8608;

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

// non-matching: size
void func_02081508(s32 *a0, s32 *a1, s32 *a2, s32 *a3, s32 *a4, struct Unk02081344 *a5, s32 a6, s32 a7) {
    s32 i;
    s32 sum1;
    s32 sum2;
    s32 n2;
    s32 max1;
    s32 max2;
    struct Unk02081684 *p;

    n2 = 0;
    sum2 = 0;
    sum1 = 0;
    max2 = 0;
    max1 = 0;
    p = a5->mUnk_00;
    for (i = 0; a5->mUnk_04 > i; i++, p++) {
        if ((p->mUnk_00 != 0 || a7 == 0) && (p->mUnk_04 & a6) != 0) {
            n2++;
            sum1 += p->mUnk_14;
            sum2 += p->mUnk_16;
            if (max1 < p->mUnk_14) {
                max1 = p->mUnk_14;
            }
            if (max2 < p->mUnk_16) {
                max2 = p->mUnk_16;
            }
        }
    }
    *a0 = sum1;
    *a1 = sum2;
    *a2 = n2;
    *a3 = max1;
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

static inline s32 reserveAddress(u32 *size, u32 length, s32 base) {
    *size += length;
    return base + *size;
}

s32 func_02081604(struct Unk02081384Z *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u32 size = 0;
    s32 address0;
    s32 address1;
    s32 address2;
    s32 address3;
    s32 address4;
    s32 address5;
    s32 address6;
    s32 address7;

    address0 = reserveAddress(&size, a4 * 0x38, a1);
    address1 = reserveAddress(&size, (a2 + 1) * 4, a1);
    address2 = reserveAddress(&size, a3 * 4, a1);
    address3 = reserveAddress(&size, a3 * 4, a1);
    address4 = reserveAddress(&size, a3 * 4, a1);
    address5 = reserveAddress(&size, a3 * 8, a1);
    address6 = reserveAddress(&size, (a2 + 1) * 2, a1);
    address7 = reserveAddress(&size, (a2 + 1) * 2, a1);
    a0->mUnk_00 = (struct Unk02081684B_2 *) a1;
    a0->mUnk_04 = address0;
    a0->mUnk_10 = address1;
    a0->mUnk_14 = address2;
    a0->mUnk_18 = address3;
    a0->mUnk_20 = address4;
    a0->mUnk_08 = address5;
    a0->mUnk_0c = address6;
    a0->mUnk_1c = address7;
    return size + a3 * 2;
}

s32 func_02081684(struct Unk02081384 *a0, u32 a1, s32 a2) {
    s32 i;
    s32 k;
    s32 j;
    s32 n;
    struct Unk02081684 *p;
    struct Unk02081684B *d;

    n = a0->mUnk_3c->mUnk_04;
    p = a0->mUnk_3c->mUnk_00;
    d = a0->mUnk_00;
    j = 0;
    k = 0;
    for (i = 0; i < n; i++, p++) {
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
    }
    return 1;
}

s32 func_0208179c(s32 a0, s32 a1) {
    s32 n = 0;
    s32 v;

    n += a0 << 2;
    n += a1 << 2;
    n += a1 << 2;
    v = a0 + 1;
    n += v << 2;
    n += a1 << 2;
    n += a1 << 3;
    n += v << 1;
    n += v << 1;
    n += a1 << 1;
    return n;
}

s32 func_020817cc(struct Unk02081460Z *a0, s32 a1, s32 a2, s32 a3) {
    u32 size = 0;
    s32 address1;
    s32 address2;
    s32 address3;
    s32 address4;
    s32 address5;
    s32 address6;
    s32 address7;
    s32 address8;

    address1 = reserveAddress(&size, a2 * 4, a1);
    address2 = reserveAddress(&size, a3 * 4, a1);
    address3 = reserveAddress(&size, a3 * 4, a1);
    address4 = reserveAddress(&size, (a2 + 1) * 4, a1);
    address5 = reserveAddress(&size, a3 * 4, a1);
    address6 = reserveAddress(&size, a3 * 8, a1);
    address7 = reserveAddress(&size, (a2 + 1) * 2, a1);
    address8 = reserveAddress(&size, (a2 + 1) * 2, a1);
    a0->mUnk_00 = (struct Unk02081844C *) a1;
    a0->mUnk_04 = address1;
    a0->mUnk_08 = address2;
    a0->mUnk_0c = address3;
    a0->mUnk_18 = address4;
    a0->mUnk_20 = address5;
    a0->mUnk_10 = address6;
    a0->mUnk_14 = (struct Unk02082678 *) address7;
    a0->mUnk_1c = address8;
    return size + a3 * 2;
}
