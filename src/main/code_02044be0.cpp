#include "main/code_02044308.h"
#include "main/code_0201cfa4.h"
#include "main/code_02001000.h"
#include "code_0208d024.h"

CCommuMenu::CCommuMenu() : mUnk_04(0), mUnk_2d8(0), mUnk_2dc(0), mUnk_540(1), mUnk_544(1) {}

CCommuMenu::~CCommuMenu() {}

s32 CCommuMenu::func_v2() {
    UnkStruct_020aa0f4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CTouchPanel *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (mUnk_540 != 0 && &mUnk_08[0] != 0 && mUnk_2d8 > 0) {
        v1 = gChapterProgress.func_0200148c();
        if ((u16) (v1->mUnk_06 & 4) != 0) {
            return -3;
        }
        if ((u16) (v1->mUnk_0a & 0x40) != 0) {
            v2 = mUnk_04 - 1;
            mUnk_04 = v2;
            if (v2 < 0) {
                mUnk_04 = mUnk_2d8 - 1;
            }
        }
        if ((u16) (v1->mUnk_0a & 0x80) != 0) {
            v3 = mUnk_04 + 1;
            mUnk_04 = v3;
            if (v3 >= mUnk_2d8) {
                mUnk_04 = 0;
            }
        }
        v4 = v1->mUnk_06;
        if ((u16) (v4 & 1) != 0) {
            mUnk_2e0 = mUnk_08[mUnk_04].mUnk_20;
            return mUnk_08[mUnk_04].mUnk_20;
        }
        if ((u16) (v4 & 2) != 0) {
            mUnk_2e0 = -1;
            return -1;
        }
        v5 = gGameData.func_02001d9c();
        if (v5->mUnk_0c != 0) {
            v6 = v5->mUnk_06;
            v7 = v5->mUnk_04;
            v6 = v6 / 8 - 2;
            v8 = v6;
            if (v8 < mUnk_2d8 && v7 > 0x18) {
                if (v7 < GetStringLength(&mUnk_08[v8]) + 3 << 3) {
                    return mUnk_08[v8].mUnk_20;
                }
            }
        }
    }
    return -2;
}
