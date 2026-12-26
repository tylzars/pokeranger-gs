#include "ov027/code_020dafac.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov027/code_020db13c.h"
#include "main/code_0205c3a4.h"

void CRangerNetScene::ReleaseResource() {
    CMultiPlayMenuScene::ReleaseResource();
    func_02005f88(0);
}

s32 CRangerNetScene::func_ov027_020dafc0() {
    if (func_ov027_020daff4() != 0 || func_ov027_020db058() != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020daff4() {
    if (func_ov027_020db0a8(0) != 0 || func_ov027_020db0a8(1) != 0 || func_ov027_020db0a8(2) != 0 ||
        func_ov027_020db0a8(6) != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db058() {
    if (func_ov027_020db0a8(3) != 0 || func_ov027_020db0a8(4) != 0 || func_ov027_020db0a8(5) != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db0a8(s32 a1) {
    return mUnk_242c[a1] == 1;
}

s32 CRangerNetScene::func_ov027_020db0c4(s32 a1) {
    s32 v1;

    v1 = data_020bd32c.func_0205c3a4_inline()->mUnk_18c4;
    if (v1 == 2) {
        return 1;
    }
    if (v1 == 1) {
        return a1 == 0;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db10c() {
    if (func_ov027_020db13c() != 0 && func_ov027_020db19c() != 0) {
        return 1;
    }
    return 0;
}
