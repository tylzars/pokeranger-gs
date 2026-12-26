#include "main/code_02025fc4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02029ac4.h"
#include "unk_virtuals.h"
#include "main/code_02006ae4.h"

const u16 data_02096c60[5] = {0x1fca, 0x1fca, 0x2117, 0x1ff3, 0x2126};

void UnkStruct_020287f4::func_02025fc4(s32 a1, s32 a2, s32 a3) {
    UnkStruct_020287f4 *o = (UnkStruct_020287f4 *) this;
    s32 v1;
    CEnvEffectBase *v2;
    CEnvEffectBase *v3;

    for (v1 = 0; v1 < 0x54; v1++) {
        v2 = o->mUnk_100[v1];
        if (v2 && a1 == v2->func_v4()) {
            v3 = o->mUnk_100[v1];
            if (a3 == v3->mUnk_78) {
                v3->func_v12(a2, 0);
            }
        }
    }
}

void CEnvEfParamPrim::func_v12(s32 a1, s32 a2) {
    mUnk_9e = a1;
}

void UnkStruct_020287f4::func_02026044(s32 a1, s32 a2, s32 a3) {
    UnkStruct_020287f4 *o = (UnkStruct_020287f4 *) this;
    s32 v1;
    CEnvEffectBase *v2;
    CEnvEffectBase *v3;

    for (v1 = 0; v1 < 0x54; v1++) {
        v2 = o->mUnk_100[v1];
        if (v2 && a1 == v2->func_v4()) {
            v3 = o->mUnk_100[v1];
            if (a3 == v3->mUnk_78) {
                v3->func_v13(a2, 0);
            }
        }
    }
}

void CEnvEfParamPrim::func_v13(s32 a1, s32 a2) {
    mUnk_f8 = 1;
    mUnk_104 = a1;
}

void UnkStruct_020287f4::func_020260d0(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    CEnvEffectBase *v2;
    s32 v3;
    CEnvEffectBase *v4;
    s32 v5;
    s32 v6;
    CEnvEffectBase *v7;
    CEnvEffectBase *v8;
    s32 v9;
    CEnvEffectEmitterBase *v10;
    CEnvEffectEmitterBase *v11;

    for (v1 = 0; v1 < 0x20; v1++) {
        v2 = mUnk_00[v1];
        if (v2) {
            v3 = v2->func_v4();
            if (a1 == v3) {
                v4 = mUnk_00[v1];
                v5 = v4->mUnk_78;
                if (a3 == v5) {
                    v4->mUnk_04 = a2;
                }
            }
        }
    }
    for (v6 = 0; v6 < 0x54; v6++) {
        v7 = mUnk_100[v6];
        if (v7 && a1 == v7->func_v4()) {
            v8 = mUnk_100[v6];
            if (a3 == v8->mUnk_78) {
                v8->mUnk_04 = a2;
            }
        }
    }
    for (v9 = 0; v9 < 0x14; v9++) {
        if (mUnk_444[v9] != 0) {
            v10 = mUnk_3f4[v9];
            if (a1 == v10->func_v2()) {
                v11 = mUnk_3f4[v9];
                v11->func_v15(a2);
            }
        }
    }
}

s32 CEnvEffectEmitterBase::func_v2() {
    return mUnk_1c;
}

void CEnvEffectEmitterBase::func_v15(s32 a1) {}

void UnkStruct_020287f4::func_020261c8(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    if (a1 == 0xef) {
        a3 = 0;
    }
    for (v1 = 0; v1 < 0x20; v1++) {
        CEnvEffectBase **v3 = mUnk_00;

        if (v3[v1] != 0 && a1 == v3[v1]->func_v4() && a3 == v3[v1]->mUnk_78) {
            v3[v1]->func_v18(a2, 0);
        }
    }
}

void UnkStruct_020287f4::func_0202623c(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CEnvEffectBase *v5;
    CEnvEffectBase *v6;
    CEnvEffectBase *v7;
    s32 v8;
    CEnvEffectBase *v9;
    CEnvEffectBase *v10;
    CEnvEffectBase *v11;
    s32 v12;
    CEnvEffectBase *v13;
    CEnvEffectBase *v14;
    CEnvEffectBase *v15;

    v1 = a2;
    v2 = 1;
    if (v1 == 5) {
        v2 = 0xa;
        v1 = 0xeb;
    }
    for (v3 = 0; v3 < v2; v3++) {
        v4 = func_020267c4(v1, v3, 0);
        if (v4 != -1) {
            if (a1 == 0) {
                v7 = mUnk_00[v4];
                v7->func_v14(a3);
            } else if (a1 == 1) {
                v6 = mUnk_00[v4];
                v6->func_v15(a3);
            } else if (a1 == 2) {
                v5 = mUnk_00[v4];
                v5->func_v16(a3);
            }
        }
    }
    if (v1 != 0xea) {
        return;
    }
    v8 = func_020267c4(0xf8, 0, 1);
    if (v8 != -1) {
        if (a1 == 0) {
            v11 = mUnk_00[v8];
            v11->func_v14(a3);
        } else if (a1 == 1) {
            v10 = mUnk_00[v8];
            v10->func_v15(a3);
        } else if (a1 == 2) {
            v9 = mUnk_00[v8];
            v9->func_v16(a3);
        }
    }
    v12 = func_020267c4(0xf9, 0, 1);
    if (v12 == -1) {
        return;
    }
    if (a1 == 0) {
        v13 = mUnk_00[v12];
        v13->func_v14(a3);
        return;
    }
    if (a1 == 1) {
        v14 = mUnk_00[v12];
        v14->func_v15(a3);
        return;
    }
    if (a1 != 2) {
        return;
    }
    v15 = mUnk_00[v12];
    v15->func_v16(a3);
}

void CEnvEffectBase::func_v14(s32 a1) {}

void CEnvEffectBase::func_v15(s32 a1) {}

void CEnvEffectBase::func_v16(s32 a1) {}

void UnkStruct_020287f4::func_02026408(s32 a1, s32 a2, s32 a3) {
    func_0202623c(0, a1, a2, a3);
}

void UnkStruct_020287f4::func_02026428(s32 a1, s32 a2, s32 a3) {
    func_0202623c(1, a1, a2, a3);
}

void func_02026448(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3) {
    a0->func_0202623c(2, a1, a2, a3);
}

void UnkStruct_020287f4::func_02026468(s32 a1, s32 a2, s32 a3) {
    UnkStruct_020287f4 *o = (UnkStruct_020287f4 *) this;
    s32 v1;
    s32 v4;
    CEnvEffectEmitterBase *v5;
    s32 v7;
    CEnvEffectBase *v8;
    s32 v11;
    CEnvEffectEmitterBase *v12;
    s32 v14;
    s32 v15;

    if (a2 == 0x9c) {
        for (v1 = 0; v1 < 0x14; v1++) {
            if (a2 == o->mUnk_444[v1]) {
                if (a3 == o->mUnk_3f4[v1]->func_v3()) {
                    if (a1 == 1) {
                        o->mUnk_3f4[v1]->func_v11();
                    } else {
                        o->mUnk_3f4[v1]->func_v12();
                    }
                }
            }
        }
        return;
    }
    if ((u32) (a2 - 0x59) <= 4) {
        for (v4 = 0; v4 < 0x14; v4++) {
            v5 = o->mUnk_3f4[v4];
            if (v5 && a2 == o->mUnk_444[v4]) {
                if (a1 == 1) {
                    v5->func_v11();
                } else {
                    v5->func_v12();
                }
            }
        }
        return;
    }
    if (a3 == -1) {
        func_02026850(a2, 0, a1);
    } else {
        func_02026850(a2, a3, a1);
    }
    if (a2 >= 0xa5 && a2 <= 0xb7) {
        for (v7 = 0; v7 < 0x20; v7++) {
            v8 = o->mUnk_00[v7];
            if (v8 && a2 == v8->func_v4()) {
                if (a1 == 1) {
                    o->mUnk_00[v7]->func_v19();
                } else {
                    o->mUnk_00[v7]->func_v20();
                }
            }
        }
        for (v11 = 0; v11 < 0x14; v11++) {
            v12 = (CEnvEffectEmitterBase *) o->mUnk_3a0[v11];
            if (v12 && a2 == v12->func_v2()) {
                if (a1 == 1) {
                    ((CEnvEffectEmitterBase *) o->mUnk_3a0[v11])->func_v11();
                } else {
                    ((CEnvEffectEmitterBase *) o->mUnk_3a0[v11])->func_v12();
                }
            }
        }
        return;
    }
    for (v14 = 0; v14 < 0xa; v14++) {
        v15 = func_020267c4(a2, v14, 0);
        if (v15 != -1) {
            if (a1 == 1) {
                o->mUnk_00[v15]->func_v19();
            } else {
                o->mUnk_00[v15]->func_v20();
            }
        }
    }
}

s32 CEnvEffectEmitterBase::func_v3() {
    return mUnk_14;
}

void CEnvEffectEmitterBase::func_v11() {}

void CEnvEffectEmitterBase::func_v12() {
    func_v17();
}

void CEnvEffectBase::func_v20() {}

void UnkStruct_020287f4::func_020266bc(s32 a1, s32 a2) {
    if (a1 == 5) {
        a1 = 0xeb;
    }
    func_02026468(1, a1, a2);
}

void UnkStruct_020287f4::func_020266dc(s32 a1, s32 a2) {
    if (a1 == 5) {
        a1 = 0xeb;
    }
    if (a1 == 0x22) {
        a1 = 0x21;
    }
    func_02026468(0, a1, a2);
}

void UnkStruct_020287f4::func_02026704(s32 a1, struct Unk02026704Y *a2, void *a3) {
    s32 v1;

    for (v1 = 0; v1 < 0x20; v1++) {
        if (mUnk_00[v1] != 0 && a1 == mUnk_00[v1]->func_v4() && (s32) a2 == mUnk_00[v1]->mUnk_78) {
            mUnk_00[v1]->func_v21((struct Unk02030500B *) a3);
        }
    }
    for (v1 = 0; v1 < 0x54; v1++) {
        if (mUnk_100[v1] != 0 && a1 == mUnk_100[v1]->func_v4() && (s32) a2 == mUnk_100[v1]->mUnk_78) {
            mUnk_100[v1]->func_v21((struct Unk02030500B *) a3);
        }
    }
}

void CEnvEffectBase::func_v21(struct Unk02030500B *a1) {}

s32 UnkStruct_020287f4::func_020267c4(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    CEnvEffectBase *v3;
    s32 v4;

    v1 = -1;
    for (v2 = 0; v2 < 0x20; v2++) {
        v3 = mUnk_00[v2];
        if (v3) {
            v4 = 0;
            if (a1 == v3->func_v4()) {
                if (a3 == 0) {
                    if (a2 == mUnk_00[v2]->mUnk_78) {
                        v4 = 1;
                    }
                } else {
                    v4 = 1;
                }
                if (v4 == 1) {
                    v1 = v2;
                    break;
                }
            }
        }
    }
    return v1;
}

void UnkStruct_020287f4::func_02026850(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    CEnvEffectBase *v2;
    CEnvEffectBase *v3;

    for (v1 = 0; v1 < 0x54; v1++) {
        if (mUnk_250[v1] != 0) {
            v2 = mUnk_100[v1];
            if (a1 == v2->func_v4()) {
                v3 = mUnk_100[v1];
                if (a2 == v3->mUnk_78) {
                    if (a3 == 1) {
                        v3->func_v19();
                    } else {
                        v3->func_v20();
                    }
                }
            }
        }
    }
}

s32 func_020268d4(s32 a0, struct Unk020268d4 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v4;
    struct Unk02026a20 *v6;

    v1 = func_02026a20((void *) a0, (struct Unk02026a20 *) a1->mUnk_10);
    if (v1 != 0) {
        if (a2 == 1) {
            if (a3 == 0) {
                func_02029ac4((UnkStruct_02029a00 *) (a0 + 0x4e8), v1);
                func_02029d8c((UnkStruct_02029a00 *) (a0 + 0x4e8), v1 + 1);
            } else {
                func_02029c04((UnkStruct_02029a00 *) (a0 + 0x4e8), v1);
                func_02029e9c((UnkStruct_02029a00 *) (a0 + 0x4e8), v1 + 1);
            }
        }
        a1->mUnk_00 = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a00(v1);
        a1->mUnk_04 = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a30(v1 + 1);
    } else {
        a1->mUnk_00 = 0;
        a1->mUnk_04 = 0;
    }
    for (v4 = 0; v4 < 4; v4++) {
        a1->mUnk_50[v4] = 0;
        a1->mUnk_60[v4] = 0;
        v6 = a1->mUnk_2c[v4];
        if (v6 != 0 && (v1 = func_02026a20((void *) a0, (struct Unk02026a20 *) v6)) != 0) {
            if (a3 == 0) {
                func_02029ac4((UnkStruct_02029a00 *) (a0 + 0x4e8), v1);
                func_02029d8c((UnkStruct_02029a00 *) (a0 + 0x4e8), v1 + 1);
            } else {
                func_02029c04((UnkStruct_02029a00 *) (a0 + 0x4e8), v1);
                func_02029e9c((UnkStruct_02029a00 *) (a0 + 0x4e8), v1 + 1);
            }
            a1->mUnk_50[v4] = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a00(v1);
            a1->mUnk_60[v4] = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a30(v1 + 1);
        }
    }
    return v1;
}

extern const u16 data_02096c60[];

s32 func_02026a20(void *a0, struct Unk02026a20 *a1) {
    s32 ks;

    ks = data_02096c60[a1->mUnk_00];
    ks += (a1->mUnk_01 - 1 << 1);
    return ks;
}
