#include "ov027/code_020db65c.h"
#include "code_0207699c.h"
#include "code_02078944.h"
#include "code_02079010.h"
#include "code_0207f3d4.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "ov004/code_0226c000.h"
#include "ov016/code_020d0b0c.h"
#include "ov027/code_020e7c50.h"
#include "registers.h"
#include "types.h"
#include "main/code_0200148c.h"
#include "main/code_02016094.h"
#include "main/code_020620e8.h"

static inline BOOL func_ov027_020dec64_inline() {
    return gGameData.func_02001d9c()->mUnk_0c || gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(1);
}

void CRangerNetScene::func_v24() {
    mUnk_23f4->func_ov027_020e2bf8();
    if (mUnk_23d0.mUnk_04 != 0) {
        u32 f;
        Unkov027_020dec64 *g = &mUnk_23d0.mUnk_08;
        while (mUnk_23d0.mUnk_04 != 0) {
            f = mUnk_23d0.mUnk_00;
            s32 a = g->func_ov027_020dec64_inline(f >> 8)[f & 0xff];
            mUnk_23d0.func_ov027_020dfe50_inline();
            func_ov027_020db65c(a);
        }
    }
    switch (mUnk_23c8) {
        case 0:
        case 15:
            break;
        case 1:
            mUnk_23f0->func_ov027_020e5430();
            break;
        case 2:
            if (mUnk_246c != 0) {
                mUnk_246c = 0;
            } else if (func_ov027_020dec64_inline()) {
                func_020624d0(0x19);
                func_02062598(0);
                func_02062458();
                func_ov027_020df474(1);
            }
            break;
        case 3:
            mUnk_2400->func_ov027_020e3600();
            break;
        case 4:
            mUnk_23fc->func_ov027_020e2840();
            break;
        case 5:
            if (mUnk_2450 > 0) {
                mUnk_2450--;
            } else {
                mUnk_2450 = 0;
                func_ov027_020db608(mUnk_2454, 0);
                func_ov027_020df474(1);
            }
            break;
        case 6:
            if (mUnk_244c < 7) {
                if (mUnk_242c[mUnk_244c] == 3) {
                    if (data_020bd52c.func_02062b04(mUnk_244c)) {
                        mUnk_244c++;
                    } else {
                        mUnk_2450--;
                    }
                } else {
                    mUnk_244c++;
                }
            } else {
                func_ov027_020df874(mUnk_2450, 0xd);
            }
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_v23();
                TP_RequestAutoSamplingStopAsync();
                TP_WaitBusy(4);
                TP_CheckError(4);
                func_ov027_020d1600();
                OS_InitAlarm();
                OSIrqMask b = reg_OS_IE;
                OS_SetIrqMask(0);
                func_ov004_0226c1d4(data_ov004_022b32c4);
                OS_SetIrqMask(b);
                u16 c = reg_OS_IME;
                reg_OS_IME = 1;
                func_02005f88(0);
                func_02079010(0);
            }
            break;
        case 8:
            if (mUnk_2414->func_ov027_020d7e38() == 0) {
                func_ov027_020db608(0xd8, 0);
                if (mUnk_2414) {
                    delete mUnk_2414;
                    mUnk_2414 = NULL;
                }
            }
            break;
        case 9:
            mUnk_241c->func_ov027_020e8e48();
            break;
        case 10:
            mUnk_241c->func_ov027_020e8e48();
            mUnk_2400->func_ov027_020e3600();
            break;
        case 11:
            mUnk_241c->func_ov027_020e8e48();
            mUnk_23fc->func_ov027_020e2840();
            break;
        case 12:
            if (mUnk_2404->func_ov027_020e22b0()) {
                func_ov027_020df474(9);
            }
            break;
        case 13:
            func_ov027_020df8f4();
            break;
        case 14:
            if (mUnk_2404->func_ov027_020e22b0()) {
                func_ov027_020db608(0x6f, 0);
            }
            break;
        case 16:
            if (func_ov027_020dec64_inline()) {
                UnkStruct_ov027_020e3984 *d = mUnk_23f0->func_ov027_020e551c();
                if (d) {
                    d->func_ov027_020e42c0(d->func_ov027_020e3bec() - 0x61);
                }
                mUnk_23f4->func_ov027_020e2efc();
                if (mUnk_2458) {
                    func_ov027_020db608(0x77, 0);
                } else {
                    func_ov027_020df474(1);
                    func_ov027_020db608(0, 0);
                }
            }
            break;
        case 17: {
            s32 e = data_020bd52c.func_02062a58(mUnk_244c);
            if (e == 1) {
                func_ov027_020db608(mUnk_244c + 0x8e, 0);
                func_ov027_020df474(1);
            } else if (e == -2) {
                mUnk_23f4->func_ov027_020e2c8c(0x3d);
                mUnk_23f8->func_ov027_020e2b78();
                func_ov027_020df474(0);
            } else if (e == -1) {
                mUnk_23f4->func_ov027_020e2c8c(0x3e);
                mUnk_23f8->func_ov027_020e2ae8(0);
                func_ov027_020db608(mUnk_244c + 0x9a, 0);
                func_ov027_020df474(1);
            }
            break;
        }
        case 18:
            if (data_020bd52c.func_02062b04(mUnk_244c)) {
                func_ov027_020df874(mUnk_2450, 0xa0);
            } else {
                mUnk_2450--;
            }
            break;
        case 19:
            if (func_ov027_020dec64_inline()) {
                UnkStruct_ov027_020e3984 *d = mUnk_23f0->func_ov027_020e551c();
                if (d) {
                    d->func_ov027_020e42c0(d->func_ov027_020e3bec() - 0x99);
                }
                mUnk_23f4->func_ov027_020e2efc();
                func_ov027_020df474(3);
                func_ov027_020db608(0, 0);
            }
            break;
        case 20:
            mUnk_240c->func_ov027_020e848c();
            break;
        case 21:
            func_ov027_020df8f4();
            break;
        case 22:
            func_ov027_020df908();
            break;
        case 23:
            func_ov027_020df8d0();
            if (mUnk_10.func_0201692c(1) != 4 && func_ov027_020dec64_inline()) {
                func_ov027_020db608(mUnk_2428 + 0xc0, 0);
            }
            break;
        case 24:
            mUnk_240c->func_ov027_020e848c();
            func_ov027_020df8d0();
            break;
        case 25:
            mUnk_23fc->func_ov027_020e2840();
            func_ov027_020df8d0();
            break;
        case 26:
            if (mUnk_2404->func_ov027_020e242c()) {
                func_ov027_020db608(0xcf, 0);
            }
            func_ov027_020df8d0();
            break;
        case 27:
            if (mUnk_2404->func_ov027_020e242c()) {
                func_ov027_020db608(0xd3, 0);
            }
            break;
    }
    if (mUnk_23cc != 0) {
        if (mUnk_245c != 0 && mUnk_2460 >= mUnk_2464) {
            func_ov027_020db608(mUnk_2468, 0);
            func_ov027_020df8b0();
        } else {
            if (mUnk_245c != 0) {
                mUnk_2460++;
            }
            if (func_ov027_020df480() || func_ov027_020df6ac(mUnk_10.func_0201692c(1))) {
                mUnk_2460 = 0;
            }
        }
    }
    mUnk_2404->func_ov027_020e1c48();
    mUnk_2408->func_ov027_020e2544();
}
