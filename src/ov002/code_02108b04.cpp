#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"
#include "ov002/code_02108eac.h"
#include "ov002/code_02109600.h"
#include "main/code_0200ab40.h"
#include "ov002/code_0210a808.h"
#include "main/code_0201ab68.h"

CFieldUpperTarget::CFieldUpperTarget() {}

CFieldUpperTarget::~CFieldUpperTarget() {}

void CFieldUpperTarget::func_v2() {}

void CFieldUpperTarget::func_v3() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    func_02009e34((struct Unk02009e34 *) sp1c);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    func_02009e64((struct Unk02009e34 *) sp1c, 4);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 5);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 6);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 7);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    GXS_SetVisiblePlane(0x1b);
    func_02009e60(sp1c);
}

void CFieldUpperTarget::func_v4() {
    s32 v1;
    s32 v4;
    struct Unkov002_02117438 *v5;
    s32 v6;
    Unk0205f2b4 *v7;

    mUnk_23d8 = 0;
    for (v1 = 0; v1 < 7; v1++) {
        mUnk_23dc[v1] = (&data_020bd32c)->func_0205cc5c(v1, -1);
        v4 = mUnk_23dc[v1];
        if (v4 < 0) {
            break;
        }
        v5 = (struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(v4);
        mUnk_23f8[v1] = v5->mUnk_3c;
        mUnk_2414[v1] = v5->mUnk_30;
        mUnk_2430[v1] = v5->mUnk_31;
        if ((&data_020bd32c)->func_0205ccf0(v1, -1) == 0x58010fff ||
            (0xfff & ((&data_020bd32c)->func_0205ccf0(v1, -1) >> 0x10)) == 0x801 ||
            (0xfff & ((&data_020bd32c)->func_0205ccf0(v1, -1) >> 0x10)) == 0x803) {
            mUnk_244c[v1] = 1;
        } else {
            mUnk_244c[v1] = 0;
        }
        mUnk_23d8++;
    }
    mUnk_2468 = (&data_020bd32c)->func_0205c418(0);
    v6 = mUnk_2468;
    v7 = (Unk0205f2b4 *) data_020bd3a4.func_0205f2b4(v6);
    mUnk_246c = v7->mUnk_02;
    mUnk_2470 = v7->mUnk_06;
    mUnk_2474 = v7->mUnk_13;
    mUnk_2478 = v7->mUnk_14;
    mUnk_247c = v7->mUnk_15;
    mUnk_2390 = 0;
}

s32 CFieldUpperTarget::func_v5() {
    UnkStruct_020aa770 *v1 = &data_020aa770;

    switch (mUnk_2390) {
        case 0:
            mUnk_08.func_0201620c(1, 0);
            mUnk_08.func_02018354(1, 0x136c, 0x1000, 0x2000, 0, 1, 0);
            mUnk_2390 = 1;
            return 0;
        case 1:
            if (mUnk_08.func_0201849c()) {
                mUnk_2394[0] =
                    mUnk_08.func_02018cb0(1, 0x143a, 0x1439, mUnk_246c * 2 + 0x16ab, mUnk_246c * 2 + 0x16ac, 1, 1);
                for (s32 i = 0; i < 7; i++) {
                    mUnk_08.func_02016d6c(1, i + 2, 0);
                    mUnk_08.func_02016d6c(1, i + 16, 0);
                }
                mUnk_2394[1] = mUnk_08.func_02018cb0(1, mUnk_2474 * 4 + 0xe4a, mUnk_2474 * 4 + 0xe49,
                                                     mUnk_2474 * 4 + 0xe4b, mUnk_2474 * 4 + 0xe4c, 2, 1);
                for (s32 i = 0; i < mUnk_247c; i++) {
                    mUnk_08.func_02016c84(1, i + 16, mUnk_2478);
                    mUnk_08.func_02016d6c(1, i + 2, 1);
                    mUnk_08.func_02016d6c(1, i + 16, 1);
                }
                for (s32 i = 0; i < 7; i++) {
                    mUnk_08.func_02016d6c(1, i + 9, 0);
                    mUnk_08.func_02016d6c(1, i + 23, 0);
                }
                for (s32 i = 0; i < mUnk_23d8; i++) {
                    mUnk_2394[i + 2] = mUnk_08.func_02018cb0(1, mUnk_2414[i] * 4 + 0xe4a, mUnk_2414[i] * 4 + 0xe49,
                                                             mUnk_2414[i] * 4 + 0xe4b, mUnk_2414[i] * 4 + 0xe4c, -2, 1);
                    mUnk_08.func_02016c84(1, i + 23, mUnk_2430[i]);
                    mUnk_08.func_02016d6c(1, i + 9, 1);
                    mUnk_08.func_02016d6c(1, i + 23, 1);
                }
                for (s32 i = 0; i < mUnk_23d8; i++) {
                    mUnk_2394[i + 9] = mUnk_08.func_02018cb0(1, mUnk_23f8[i] * 4 + 0xe7a, mUnk_23f8[i] * 4 + 0xe79,
                                                             mUnk_23f8[i] * 4 + 0xe7b, mUnk_23f8[i] * 4 + 0xe7c, 1, 1);
                }
                mUnk_2390 = 2;
            }
            return 0;
        case 2:
            if (!mUnk_08.func_02018fc4()) {
                return 0;
            }
            mUnk_08.func_02016f68(1, 58, mUnk_2394[0], 0);
            for (s32 i = 0; i < mUnk_247c; i++) {
                mUnk_08.func_02016f68(1, i + 37, mUnk_2394[1], 0);
            }
            for (s32 i = 0; i < mUnk_23d8; i++) {
                mUnk_08.func_02016f68(1, i + 51, mUnk_2394[i + 2], 0);
                mUnk_08.func_02016f68(1, i + 44, mUnk_2394[i + 9], 0);
            }
            mUnk_08.func_02016d6c(1, 59, 0);
            for (s32 i = 0; i < mUnk_23d8; i++) {
                if (mUnk_244c[i] == 1) {
                    s32 v = mUnk_08.func_02017408(1, i + 9);
                    s32 w = mUnk_08.func_020174a8(1, i + 9);
                    mUnk_08.func_0201734c(1, 59, v, w);
                    mUnk_08.func_02016d6c(1, 59, 1);
                }
            }
            mUnk_08.func_02016704(1, 0, 0, 0x1000115, -1, -1);
            mUnk_08.func_02016750(1, 0, v1->func_0200918c(0x10000e4, 1), 48, 5, 3, 1, 0);
            mUnk_08.func_02016750(1, 0, v1->func_0200918c(0x10000e4, 2), 48, 17, 3, 1, 0);
            mUnk_08.func_02016704(1, 1, 1, 0x1000115, -1, -1);
            mUnk_08.func_02016750(1, 1, v1->func_0200918c(0x100010d, mUnk_2470), 44, 1, 1, 1, 0);
            for (s32 i = 0; i < 7; i++) {
                func_ov002_02109658(i, 0);
                func_ov002_02109704(i, 0);
            }
            {
                s32 n = 0;
                for (s32 i = 0; i < mUnk_23d8; i++) {
                    if (mUnk_2474 == mUnk_2414[i] && mUnk_2478 <= mUnk_2430[i]) {
                        func_ov002_02109674(i, 1);
                        n++;
                    }
                }
                for (s32 i = 0; i < mUnk_247c; i++) {
                    if (i < n) {
                        func_ov002_02109658(i, 1);
                    }
                }
            }
            mUnk_2390 = 3;
            return 1;
        case 3:
            return 1;
    }
    return 0;
}

void CFieldUpperTarget::func_v6() {
    ((UnkStruct_02016094 *) &mUnk_08)->func_02017d5c();
}

s32 CFieldUpperTarget::func_v7() {
    mUnk_08.func_02017f4c(0x1000);
    return -2;
}

void CFieldUpperTarget::func_v8() {
    func_020182e8((u8 *) &mUnk_08);
}

void CFieldUpperTarget::func_v9() {
    func_0201831c((s32) &mUnk_08);
}

void CFieldUpperTarget::func_v10() {
    func_02018320((struct Unk02018320 *) &mUnk_08);
}

void CFieldUpperTarget::func_ov002_02109658(s32 a1, s32 a2) {
    mUnk_08.func_02016d6c(1, a1 + 2, a2);
}

void CFieldUpperTarget::func_ov002_02109674(s32 a1, s32 a2) {
    if (a2 == 1) {
        mUnk_08.func_02016c84(1, a1 + 9, 1);
        if (mUnk_244c[a1] != 1) {
            return;
        }
        mUnk_08.func_02016c84(1, 0x3b, 5);
        return;
    }
    mUnk_08.func_02016c84(1, a1 + 9, 0);
    if (mUnk_244c[a1] != 1) {
        return;
    }
    mUnk_08.func_02016c84(1, 0x3b, 4);
}

void CFieldUpperTarget::func_ov002_02109704(s32 a1, s32 a2) {
    mUnk_08.func_02016d6c(1, a1 + 0x1e, a2);
}

CFieldUpperLobby::CFieldUpperLobby() {}

CFieldUpperLobby::~CFieldUpperLobby() {}

void CFieldUpperLobby::func_v2() {}

void CFieldUpperLobby::func_v3() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    func_02009e34((struct Unk02009e34 *) (sp1c));
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    func_02009e64((struct Unk02009e34 *) (sp1c), 4);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 5);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 6);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 7);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    GXS_SetVisiblePlane(0x1d);
    func_02009e60((u8 *) (sp1c));
}

void CFieldUpperLobby::func_v4() {
    mUnk_23a4 = 0;
    func_ov002_0210a808();
}
