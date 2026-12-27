#include "unk_plain_types.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"

u8 gProcFunctionName[5] = "Proc";

extern u8 gProcFunctionName[];

s32 FieldMapScript::RunProc() {
    BOOL isLoaded;

    isLoaded = mScript.mFileLoadState == 5;
    if (isLoaded == FALSE) {
        return 1;
    }
    mRunner.Init(mStack, 0x40);
    return mRunner.RunNamedFunction((mScript.GetScriptBlock()), gProcFunctionName, 0);
}

CActor *CFieldNpcManage::CreateActor() {
    new CFieldNpc();
}

void CFieldActorManage::HideQuestIcons() {
    u32 i;
    CFieldNpc *npc;

    if (!mActors) {
        return;
    }
    i = 0;
    for (; i < mCapacity; i++) {
        npc = (CFieldNpc *) mActors[i];
        if (npc && npc->mEnabled != FALSE) {
            switch (npc->mUnk_1d8.mKind) {
                case 7:
                case 8:
                    npc->mUnk_1d8.Hide();
                    break;
            }
        }
    }
}

void CFieldActorManage::ShowQuestIcons() {
    s32 questNo;
    struct QuestEntry *quest;
    s32 questValue;
    s32 iconKind;
    s32 mapId;
    CFieldNpc *client;

    if (!mActors) {
        return;
    }
    mapId = gFieldContext->mMapId;
    for (questNo = 0; questNo < 0x3c; questNo++) {
        quest = GetQuestEntry(questNo);
        if (quest->mMapId == mapId) {
            questValue = gSaveData.GetQuestValue(questNo, 0);
            iconKind = -1;
            switch (questValue) {
                case 1:
                    iconKind = 7;
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                    iconKind = 8;
                    break;
                case 6:
                    break;
            }
            if (iconKind > 0 && (client = (CFieldNpc *) FindActor(quest->mClientActorId))) {
                client->mUnk_1d8.Show(iconKind);
                client->UpdateIcon();
            }
        }
    }
}

CFieldNpcManage gFieldNpcManage;
