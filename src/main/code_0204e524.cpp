#include "main/code_0205f000.h"
#include "main/code_0204e55c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02003ca0.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02016d6c.h"
#include "code_0208cf44.h"
#include "main/code_02045bb4.h"
#include "main/code_02096684.h"

CCommuFieldUpperMap::CCommuFieldUpperMap() {
    mUnk_2924 = -1;
}

CCommuFieldUpperMap::~CCommuFieldUpperMap() {}

void CCommuFieldUpperMap::ScrollAndCopyView(s32 a1, s32 a2) {
    CFieldUpperMap::ScrollAndCopyView(a1, a2);
}

void CCommuFieldUpperMap::ScrollAndCopyNewTiles(s32 a1, s32 a2) {
    CFieldUpperMap::ScrollAndCopyNewTiles(a1, a2);
}

void CCommuFieldUpperMap::LoadScreenFile(s32 a1) {
    CFieldUpperMap::LoadScreenFile(a1);
}

UnkStruct_0204e5d0::UnkStruct_0204e5d0() {}

UnkStruct_0204e5d0::~UnkStruct_0204e5d0() {}

void UnkStruct_0204e5d0::func_0204e5d8(MenuManager *a1, CCommuDataManager *a2) {
    mUnk_04 = a1;
    mUnk_08 = a2;
    mUnk_00 = 0;
    mUnk_50 = -1;
    mUnk_54 = -1;
    mUnk_04->InitLabelTextBox(1, 0x36, 0, 0x1000115, -1, -1);
}

void UnkStruct_0204e5d0::func_0204e620() {
    func_0204e9e8();
    func_0204ec14();
    func_0204ed38();
}

void UnkStruct_0204e5d0::func_0204e640() {
    mUnk_04->ArrangeText();
}

void UnkStruct_0204e5d0::func_0204e650(char *a1, s32 a2, s32 a3, s32 a4) {
    const char *v1;
    const char *v2;
    const char *v3;
    MessageFiles *v4;
    s32 v5;
    char v6[128];
    char v7[128];
    char v8[128];
    char v9[128];
    char v10[128];

    v4 = &gMessageFiles;
    v1 = v4->GetMessage(0x1000112, 8);
    v2 = "            ";
    v3 = a3 == 0 ? v4->GetMessage(0x1000112, a2 + 5) : v4->GetMessage(0x1000112, a2 + 2);
    switch (data_020bd32c.func_0205eb40()) {
        case 1:
        case 3:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%s%d%s%s%s", v1, " ", a4, " ", v3, "!");
            } else {
                if (a2 != 0) {
                    OS_SPrintf(v6, "%s%s%d%s%s%s%s", v1, " ", a4, " ", v3, v2, "!");
                } else {
                    OS_SPrintf(v6, "%s%s%d%s%s", v1, " ", a4, v2, "!");
                }
                mUnk_60 = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) v6, 0) - 32;
                OS_SPrintf(a1, "%s", v6);
            }
            break;
        case 2:
        case 4:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%s%d%s%s%s", v1, " ", a4, " ", v3, "!");
            } else {
                if (a2 != 0) {
                    OS_SPrintf(v7, "%s%s%d%s%s%s", v1, " ", a4, v2, v3, "!");
                    v5 = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) v7, 0);
                    OS_SPrintf(v8, "%s", v3);
                    mUnk_60 = v5 - 32 - NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) v8, 0);
                } else {
                    OS_SPrintf(v7, "%s%s%d%s%s", v1, " ", a4, v2, "!");
                    mUnk_60 = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) v7, 0) - 32;
                }
                OS_SPrintf(a1, "%s", v7);
            }
            break;
        case 5:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%d%s%s%s", v1, a4, " ", v3, "!");
            } else {
                if (a2 != 0) {
                    OS_SPrintf(v9, "%s%s%d%s%s%s", v1, " ", a4, v2, v3, "!");
                    v5 = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) v9, 0);
                    OS_SPrintf(v10, "%s", v3);
                    mUnk_60 = v5 - 32 - NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) v10, 0);
                } else {
                    OS_SPrintf(v9, "%s%s%d%s%s", v1, " ", a4, v2, "!");
                    mUnk_60 = NNSi_G2dFontGetStringWidth(gFonts.FindFont(0x1000115), -1, (u8 *) v9, 0) - 32;
                }
                OS_SPrintf(a1, "%s", v9);
            }
            break;
    }
}

static inline BOOL h_(u64 f, u64 m) {
    return (f & m) != 0;
}
static inline BOOL k_(u64 f, u64 m) {
    u64 r = f & m;
    return r != 0;
}
static inline BOOL i_(u64 f, u64 m) {
    if (f & m) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0204e5d0::func_0204e9e8() {
    CCommuDataManager *v1;
    s32 v2;
    s32 v3;
    struct CommuPlayerStatus *v4;
    s32 v7;
    s32 v5;
    s32 v6;
    struct CommuQuest *v8;
    s32 v9;
    s32 v10;
    struct CommuQuest *v12;
    s32 v13;
    s32 v14;

    v1 = mUnk_08;
    v2 = v1->GetAid();
    if (mUnk_08->GetPlayerMode(v2 & 0xff) == 4) {
        if ((mUnk_00 & 0x80) != 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 == 0) {
            mUnk_00 = mUnk_00 | 0x81;
        }
        return;
    }
    v4 = &gCommuData.mPlayerStatuses[v2];
    mUnk_00 = mUnk_00 & ~0x80;
    v7 = -1;
    v5 = 0;
    v6 = (*&v4->mFlags & 0x1000000000000ULL) != 0;
    if (v6 == 0) {
        v8 = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
        v5 = v8->mTargetCount - gCommuData.mQuestCatchCount;
        if (v5 <= 0) {
            v7 = 1;
            v5 = 0;
        } else {
            v9 = v8->mTargetKind;
            if (v8->mTargetPokemonId == 0) {
                v7 = v9 + 5;
            } else {
                v7 = v9 + 2;
            }
        }
    } else {
        v10 = (gCommuData.mPlayerStatuses[0].mFlags & 0x2000000000000ULL) != 0;
        if (v10 != 0) {
            if (mUnk_0c[0] != 0) {
                mUnk_00 = (mUnk_00 | 0x21) & ~0x52;
                mUnk_0c[0] = 0;
            }
        } else {
            v7 = 1;
        }
    }
    if (v7 == -1) {
        return;
    }
    if (v7 == mUnk_50 && (v7 != mUnk_50 || mUnk_54 == v5)) {
        return;
    }
    mUnk_00 = mUnk_00 | 0x21;
    mUnk_50 = v7;
    mUnk_54 = v5;
    MessageFiles *v11 = &gMessageFiles;
    if (v7 == 1) {
        CopyString(mUnk_0c, v11->GetMessage(0x1000112, 1));
    } else {
        v12 = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
        func_0204e650(mUnk_0c, v12->mTargetKind, v12->mTargetPokemonId, (u16) v5);
    }
    v13 = 1;
    if (v7 != 2 && v7 != 3 && v7 != 4) {
        v13 = 0;
    }
    v14 = mUnk_00;
    if (v13 != 0) {
        mUnk_00 = v14 | 0x40;
    } else {
        mUnk_00 = v14 & ~0x40;
    }
}

void UnkStruct_0204e5d0::func_0204ec14() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (mUnk_04->IsScreenMoving(1) == 0) {
        v1 = mUnk_04->GetComponentX(1, 0x36);
        v2 = mUnk_04->GetComponentY(1, 0x36);
        if (v1 == -0x100) {
            mUnk_00 = mUnk_00 & ~0x12;
            return;
        }
        v3 = (mUnk_00 & 1) != 0;
        if (v3 == 1) {
            mUnk_00 = mUnk_00 | 4;
            mUnk_04->StartComponentMove(1, 0x36, -0x100, v2, 0x1e);
            return;
        }
        mUnk_00 = mUnk_00 & ~4;
        v4 = mUnk_4c;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        mUnk_4c = v5;
        if (v5 > 0) {
            return;
        }
        mUnk_04->StartComponentMove(1, 0x36, -0x100, v2, 0x1e);
        mUnk_00 = mUnk_00 | 0x25;
        return;
    }
    mUnk_00 = mUnk_00 | 4;
}

void UnkStruct_0204e5d0::func_0204ed38() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    const void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    MenuManager *v9;
    s32 v10;
    s32 v12;

    v1 = mUnk_00;
    v2 = (v1 & 1) != 0;
    if (v2 == 1) {
        v3 = (v1 & 2) != 0;
        if (v3 == 0) {
            v4 = (v1 & 0x20) != 0;
            if (v4 != 0) {
                mUnk_4c = 0;
                v5 = mUnk_0c;
            } else {
                v6 = (v1 & 0x80) != 0;
                if (v6 != 0) {
                    mUnk_4c = 0;
                    v5 = gCommuData.mMessageText;
                } else {
                    v5 = gMessageFiles.GetMessage(0x1000112, mUnk_58);
                    mUnk_4c = 0xb4;
                }
            }
            func_0204ef24(v5);
            mUnk_00 |= 6;
            v7 = mUnk_04->GetComponentY(1, 0x36);
            mUnk_04->SetComponentPosition(1, 0x36, 0x100, v7);
            mUnk_04->StartComponentMove(1, 0x36, 8, v7, 0x1e);
        }
    }
    v8 = (mUnk_00 & 0x10) != 0;
    v9 = mUnk_04;
    if (v8 != 0) {
        v10 = v9->GetComponentX(1, 0x36);
        v10 = mUnk_60 + v10;
        v12 = mUnk_04->GetExtObjY(1, 0x3a);
        mUnk_04->SetExtObjPosition(1, 0x3a, v10, v12);
        mUnk_04->SetExtObjVisible(1, 0x3a, 1);
        mUnk_04->SetComponentPosition(1, 0x39, v10, v12);
        mUnk_04->SetButtonVisible(1, 0x39, 1);
        return;
    }
    v9->SetExtObjVisible(1, 0x3a, 0);
    mUnk_04->SetButtonVisible(1, 0x39, 0);
}

void UnkStruct_0204e5d0::func_0204ef0c(s32 a1) {
    mUnk_58 = a1;
    mUnk_00 = (mUnk_00 & ~0x20) | 1;
}

void UnkStruct_0204e5d0::func_0204ef24(const void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_00 & ~1;
    mUnk_00 = v1;
    v2 = (v1 & 0x20) != 0;
    if (v2 != 0) {
        v3 = mUnk_00 | 8;
        mUnk_00 = v3;
        v4 = (v3 & 0x40) != 0;
        if (v4 != 0) {
            mUnk_00 = mUnk_00 | 0x10;
        }
    }
    mUnk_04->ClearLabel(1, 0x36, 0);
    mUnk_04->PrintLabelText(1, 0x36, (void *) a1, 0, 1, 1, 0, 0);
}
