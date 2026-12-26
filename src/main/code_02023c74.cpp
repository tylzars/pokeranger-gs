#include "main/code_02023c74.h"
#include "main/code_02023108.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "mi_memory.h"

static inline struct Unk02026a20 *func_02023c74_inline(struct Unk0202815cB *a, s32 b) {
    return &a->mUnk_10[b];
}

s32 UnkStruct_020287f4::func_02023c74(s32 a, UnkStruct_02023088 *b) {
    struct Unk0202815cB *c = mUnk_874;
    struct Unk0202815cB *d = mUnk_87c;
    struct Unk0202815cB *e = mUnk_884;
    s32 n = -1;
    s32 i = 0;

    if (a < 1) {
        return n;
    }
    for (; i < 20; i++) {
        if (mUnk_444[i] == 0) {
            n = i;
            break;
        }
    }
    if (n != -1) {
        if (a == 0x5a || a == 0x5b || a == 0x5c || a == 0x5d || a == 0x59) {
            u16 id = b->mUnk_00;
            Unk020268d4 f;
            f.mUnk_10 = &mUnk_874->mUnk_10[id];
            f.mUnk_14 = &mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            func_020268d4((s32) this, &f, 1, 0);
            mUnk_3f4[n]->func_v5(b, &f);
            mUnk_444[n] = a;
        } else {
            s32 k = a - 1;
            if (k >= 0) {
                u16 *t = (u16 *) &e->mUnk_10[k];
                struct Unk0202ef24V v __attribute__((aligned(4)));
                CEnvEffectEmitterBase *o;
                s32 j;

                MIi_CpuClear16(0, &v, sizeof(v));
                v.mUnk_1c = b->mUnk_34.mUnk_00;
                v.mUnk_20 = b->mUnk_34.mUnk_04;
                v.mUnk_00[0].mUnk_00 = b->mUnk_0a;
                v.mUnk_06 = b->mUnk_0a;
                v.mUnk_00[0].mUnk_02 = b->mUnk_04;
                v.mUnk_24 = b->mUnk_2c;
                v.mUnk_28 = b->mUnk_30;
                v.mUnk_2c = b->mUnk_02;
                v.mUnk_0a = b->mUnk_76;
                for (j = 0; j < 3; j++) {
                    v.mUnk_34[j] = func_02023c74_inline(c, t[j]);
                    v.mUnk_44[j] = &d->mUnk_10[v.mUnk_34[j]->mUnk_11];
                    v.mUnk_54[j] = t;
                    Unk020268d4 f;
                    f.mUnk_10 = v.mUnk_34[j];
                    f.mUnk_14 = v.mUnk_44[j];
                    func_020268d4((s32) this, &f, 1, 0);
                    v.mUnk_30++;
                }
                o = mUnk_3f4[n];
                o->func_v4(&v);
                o->mUnk_14 = b->mUnk_6c;
                s32 m = b->mUnk_02;
                if (m == 0x2a || m == 0x28 || m == 0x2d || m == 0x27) {
                    mUnk_444[n] = 0x10c;
                } else {
                    mUnk_444[n] = m;
                }
            }
        }
    }
    return n;
}

void CEnvEffectEmitterBase::func_v5(UnkStruct_02023088 *a1, struct Unk020268d4 *a2) {}
