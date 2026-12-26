#include "unk_plain_types.h"
#include "ov023/code_020d1a58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d4068.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d70bc.h"
#include "ov023/code_020d7d58.h"
#include "ov023/code_020d7ec0.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d26bc.h"
#include "code_02094ec4.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "main/code_0204f230.h"
#include "ov003/code_02108580.h"
#include "registers.h"
#include "code_0206ac44.h"
#include "main/code_0200148c.h"

CWaterEventState::CWaterEventState() {}

void CWaterEventState::func_v0(Unkov023_020d2654 *a1) {
    struct Unkov023_020d5ed8 *v1;

    a1->mUnk_1874 = 0x7fff;
    if (a1->mUnk_185c == 0) {
        v1 = &a1->mUnk_994;
        if (v1) {
            func_ov023_020d5f00(v1);
            func_ov023_020d5f58(v1);
        }
        func_ov023_020d7ec0((Unkov023_020d7dfc *) a1->mUnk_1878);
    }
    func_ov023_020d7efc((Unkov023_020d7dfc *) a1->mUnk_1878, func_ov023_020d0e74((s32) a1));
}

void CWaterEventState::func_v1(Unkov023_020d2654 *a1, s32 a2) {
    struct Unkov023_020d0ff8 *p1 = (Unkov023_020d0ff8 *) a1;
    s32 v1;

    v1 = p1->mUnk_185c;
    switch (v1) {
        default:
            break;
        case 1:
            break;
        case 0:
            if (func_ov023_020d7fc8((Unkov023_020d7fc8 *) &p1->mUnk_1878) != 2) {
                return;
            }
            p1->mUnk_1850 = 1;
            break;
        case 2:
        case 4:
            if (func_ov023_020d7fc8((Unkov023_020d7fc8 *) &p1->mUnk_1878) != 2) {
                return;
            }
            func_ov023_020d0ff8((Unkov023_020d0ff8 *) p1);
            p1->mUnk_1850 = 3;
            break;
        case 3:
            if (func_ov023_020d7fc8((Unkov023_020d7fc8 *) &p1->mUnk_1878) == 2) {
                p1->mUnk_1850 = 4;
            }
            break;
    }
}

void CWaterEventState::func_v4(Unkov023_020d2654 *a1) {}

void CWaterEventState::func_v3() {}

CWaterEventState::~CWaterEventState() {}

struct Unk02008fb8B;

struct Unk0206abb0;
