#include "unk_plain_types.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105590.h"
#include "main/code_02020bd4.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_021018e4.h"

u8 gProcFunctionName[5] = "Proc";

s32 FieldMapScript::RunProc() {
    BOOL isLoaded;

    isLoaded = mScript.mFileLoadState == FILE_LOAD_LOADED;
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
            switch (npc->mIcon.mKind) {
                case 7:
                case 8:
                    npc->mIcon.Hide();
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
                client->mIcon.Show(iconKind);
                client->UpdateIcon();
            }
        }
    }
}

CFieldNpcManage gFieldNpcManage;
