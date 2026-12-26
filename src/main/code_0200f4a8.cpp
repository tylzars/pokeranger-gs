#include "unk_plain_types.h"
#include "main/code_0200f4a8.h"
#include "code_02069f08.h"
#include "code_02069f44.h"
#include "code_02079d64.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012fe8.h"

static inline void func_0200f4a8_inline(struct Unk0200fe58C *a0, s32 a1, u32 a2, CActorDLCell **a3, s32 a4) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    if (a4 != 0) {
        a0->mUnk_0c = a0->mUnk_08 + a2;
    } else {
        a0->mUnk_0c = 0;
    }
}

CActorDLCell **func_0200f4a8(struct Unk02010668 *a0, struct Unk02003040B **a1, struct Unk0200ee10 *a2,
                             CActorDLCell **a3, s32 a4, s32 a5, s32 *a6, s32 *a7, s32 a8, s32 a9) {
    unsigned long b = a2->mUnk_18;
    struct Unk0200f4a8X *c = a2->mUnk_1c;
    s32 d = 0;
    NNSG2dCellDataBank *q;

    d += a2->mUnk_0a * 4;
    d += a2->mUnk_0a * 4;
    for (u32 i = 0; i < a2->mUnk_0a; i++) {
        if (a4 & a2->mUnk_1c[i].mUnk_00) {
            d += func_02003094(a1, b + i);
        }
    }
    NNSG2dCellDataBank **e = (NNSG2dCellDataBank **) func_020010ec(d, -4);
    NNSG2dBinaryBlockHeader **f = (NNSG2dBinaryBlockHeader **) (e + a0->mUnk_10);
    u8 *g = (u8 *) (f + a0->mUnk_10);
    u32 h = 0;
    long k = 0;
    for (unsigned long i = 0; i < a2->mUnk_0a; i++) {
        a7[i] = -1;
        if (a4 & a2->mUnk_1c[i].mUnk_00) {
            s32 *l = (s32 *) func_0201025c(a1, b + i);
            if (l != 0) {
                a0->func_0200edb8(l, (struct Unk0200bb78 **) g);
                UnpackCellBankFile(g, &q);
                e[k] = q;
                f[k] = 0;
                s32 m = a6[c[i].mUnk_04];
                func_0200f4a8_inline(&a0->mUnk_24[k], m, q->mNumCells, a3, (a5 & 0x40) == 0);
                if (a5 & 0x40) {
                    a3 += q->mNumCells;
                } else {
                    a3 += q->mNumCells * 2;
                }
                for (unsigned long j = 0; j < q->mNumCells; j++) {
                    NNSG2dCellDataWithBR *n = NNS_G2dGetCellDataByIdx(q, (u16) j);
                    u32 o = func_02012fe8(n->mNumOAMAttrs, 1, (a5 & 0x20) != 0);
                    if (!(a5 & 0x40)) {
                        o += func_02012fe8(n->mNumOAMAttrs, 1, 0);
                    }
                    if (a5 & 0x40) {
                        h += sizeof(CActorDLCell);
                    } else {
                        h += sizeof(CActorDLCell) * 2;
                    }
                    h += o;
                }
                if (a5 & 8) {
                    NNSG2dBinaryBlockHeader *p = FindPartByTag((NNSG2dBinaryFileHeader *) g, 0x55455854);
                    if (p != 0 && (p->mSize != 0xc || ((u32 *) p)[2] != 0)) {
                        f[k] = p;
                        h += p->mSize;
                        if (((u32 *) p)[2] > a0->mUnk_2c) {
                            a0->mUnk_2c = ((u32 *) p)[2];
                        }
                    } else {
                        data_020ab014.func_0200c4c4(a0->mUnk_20[m].mUnk_00, (a5 & 0x10) != 0, 0, 0);
                    }
                }
                g += func_02003094(a1, b + i);
                a7[i] = k;
                k++;
            }
        }
    }
    if (a8 != 0) {
        a0->mUnk_38 = a8;
    } else {
        a0->mUnk_38 = (s32) func_020010ec(h, 4);
        a0->mUnk_30 |= 1;
    }
    u8 *r = (u8 *) a0->mUnk_38;
    u32 k2 = 0;
    for (u32 i = 0; i < a2->mUnk_0a; i++) {
        if (a4 & a2->mUnk_1c[i].mUnk_00) {
            NNSG2dCellDataBank *s = e[k2];
            for (unsigned long j = 0; j < s->mNumCells; j++) {
                NNSG2dCellDataWithBR *n = NNS_G2dGetCellDataByIdx(s, (u16) j);
                s32 t;
                s32 u = func_02012fe8(n->mNumOAMAttrs, 1, (a5 & 0x20) != 0);
                CActorDLCell *v = new (r) CActorDLCell(r + sizeof(CActorDLCell), u, n->mNumOAMAttrs);
                a0->mUnk_24[k2].mUnk_08[j] = v;
                s32 m = a6[c[i].mUnk_04];
                s32 w = 0;
                if ((a5 & 8) && f[k2] != 0) {
                    w = 1;
                }
                ((struct Unk02013018Y *) n)
                    ->func_02013018((struct Unk02013018X *) a0->mUnk_20[m].mUnk_00,
                                    (struct Unk02013018W *) ((a5 & 0x20) == 0 ? a0->mUnk_18.mUnk_00 : 0),
                                    (struct CommandListWriter *) &v->mUnk_10, w, &t);
                r += u + sizeof(CActorDLCell);
                v->mUnk_30 = t;
                v->mUnk_34 = (a5 & 0x20) != 0;
                if (!(a5 & 0x40)) {
                    u = func_02012fe8(n->mNumOAMAttrs, 1, 1);
                    v = new (r) CActorDLCell(r + sizeof(CActorDLCell), u, n->mNumOAMAttrs);
                    struct Unk0200fe58C *z = &a0->mUnk_24[k2];
                    if (z->mUnk_0c != 0) {
                        z->mUnk_0c[j] = v;
                    }
                    m = a6[c[i].mUnk_04];
                    ((struct Unk02013018Y *) n)
                        ->func_02013018((struct Unk02013018X *) a0->mUnk_20[m].mUnk_00, 0,
                                        (struct CommandListWriter *) &v->mUnk_10, (a5 & 8) && f[k2] != 0, &t);
                    r += u + sizeof(CActorDLCell);
                    v->mUnk_30 = t;
                    v->mUnk_34 = 1;
                }
            }
            if (a5 & 8) {
                NNSG2dBinaryBlockHeader *p = f[k2];
                if (p != 0) {
                    MI_CpuCopy8(p, r, p->mSize);
                    a0->mUnk_24[k2].mUnk_10 = ((s32 *) r)[2];
                    u16 *x = (u16 *) (r + 0xc);
                    for (s32 j = 0; j < s->mNumCells; j++) {
                        CActorDLCell *v = a0->mUnk_24[k2].mUnk_08[j];
                        CActorDLCell *w = a0->mUnk_24[k2].mUnk_0c != 0 ? a0->mUnk_24[k2].mUnk_0c[j] : 0;
                        s32 t = 0;
                        u16 *y = x;
                        if (v != 0) {
                            ((struct Unk0201366c *) v)->func_0201366c(x);
                            x += v->mUnk_04;
                            t = 1;
                        }
                        if (w != 0) {
                            ((struct Unk0201366c *) w)->func_0201366c(y);
                            if (t == 0) {
                                x += v->mUnk_04;
                            }
                        }
                    }
                    r += p->mSize;
                }
            }
            k2++;
        }
    }
    func_02001124(e);
    return a3;
}
