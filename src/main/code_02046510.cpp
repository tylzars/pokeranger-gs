#include "main/code_02046510.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"

static inline void func_02046510_inline(u64 *a, u64 b) {
    *a = (*a & 0xffff000000000000ULL) | (b & 0x0000ffffffffffffULL);
}

static inline u64 func_02046510_inline2(s32 a) {
    if (data_020b874c.mUnk_1028 != 0) {
        return data_020b874c.mUnk_11a4[a];
    }
    return data_020b874c.mUnk_119c;
}

static inline void func_02046510_inline5(UnkStruct_020422a4 *o, s32 m) {
    u64 s = func_02046510_inline2(m);
    u64 u = 0;

    if (data_020b874c.mUnk_1028 != 0) {
        for (s32 i = 0; i < 4; i++) {
            if (o->vfunc_48(i) != 0) {
                if (i < m) {
                    s &= ~(s & func_02046510_inline2(i));
                }
                if (i != m) {
                    u |= func_02046510_inline2(i);
                }
            }
        }
    }
    u &= ~func_02046510_inline2(m);
    data_020b874c.mUnk_11cc |= u;
    s &= ~data_020b874c.mUnk_11cc;
    data_020b874c.mUnk_11c4 |= s;
}

static inline void func_02046510_inline3(u32 *a, s32 b) {
    *a = (b & 0xffffff) | (*a & 0xff000000);
}

static inline BOOL func_02046510_inline4(u64 a, u64 b) {
    return (a & b) ? TRUE : FALSE;
}

void func_02046510(void) {
    s32 i;
    s32 m = data_020b99f4.mUnk_04->vfunc_74();
    struct Unk020422a4N *p = data_020b99f4.mUnk_04->vfunc_88();

    data_020b874c.mUnk_64[m].mUnk_00++;
    p->mUnk_00.mUnk_00 = data_020b874c.mUnk_64[m].mUnk_00;
    func_02046510_inline(&p->mUnk_18.mUnk_04, data_020b874c.mUnk_119c);
    if (m == 0) {
        s32 t = data_020b874c.mUnk_ec[0].mUnk_00 & 0xffffff;

        if (data_020b874c.mUnk_f90 != 0) {
            if (t > 0) {
                t--;
            }
            func_02046510_inline3(&data_020b874c.mUnk_ec[0].mUnk_00, t);
        }
        func_02046510_inline3(&p->mUnk_18.mUnk_00, t);
    }
    data_020b99f4.mUnk_04->vfunc_50();
    if (data_020b99f4.mUnk_04->vfunc_40() == 0) {
        if (data_020b874c.mUnk_1028 != 0 && data_020b99f4.mUnk_04->mUnk_1c8 == 0) {
            data_020b99f4.mUnk_04->vfunc_70();
        }
        for (i = 0; i < 4; i++) {
            if (data_020b99f4.mUnk_04->vfunc_7c(i) != 0) {
                struct Unk020422a4N *q = data_020b99f4.mUnk_04->vfunc_80(i);

                data_020b874c.mUnk_11a4[i] = q->mUnk_18.mUnk_04 & 0x0000ffffffffffffULL;
                if (i != m) {
                    struct Unk020b8838 *r = &data_020b874c.mUnk_ec[i];

                    r->mUnk_00 = q->mUnk_18.mUnk_00;
                    r->mUnk_04 = q->mUnk_18.mUnk_04;
                    r->mUnk_0c = q->mUnk_18.mUnk_0c;
                }
            }
        }
        if (m == 0) {
            u64 a = func_02046510_inline2(0);

            for (s32 i = 1; i < 4; i++) {
                a |= func_02046510_inline2(i);
            }
            a &= data_020b874c.mUnk_11d4;
            a &= ~data_020b874c.mUnk_11cc;
            if (a != 0) {
                for (i = 0; i < 48; i++) {
                    s8 *e = &data_020b874c.mUnk_11e4[i];
                    u64 b = 1ULL << i;

                    if (a & b) {
                        u64 c = data_020b874c.mUnk_11dc;

                        if (!func_02046510_inline4(c, b)) {
                            data_020b874c.mUnk_11dc = c | b;
                            ((UnkStruct_020422a4 *) data_020b99f4.mUnk_04)->func_0204413c(*e * 30);
                        }
                    }
                }
            }
        }
        func_02046510_inline5(data_020b99f4.mUnk_04, m);
        data_020b99f4.mUnk_04->func_02043030();
        data_020b99f4.mUnk_04->func_020422a4();
    }
    data_020b99f4.mUnk_04->mUnk_20++;
    func_0200de38();
}
