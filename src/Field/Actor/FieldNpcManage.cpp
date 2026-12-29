#include "Field/Actor/FieldNpcManage.h"
#include "Field/Map/FieldEventRect.h"
#include "Param/ParamRows.h"
#include "Sky/SkyColorFilter.h"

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
                case ACTOR_ICON_OFFERED_QUEST:
                case ACTOR_ICON_ONGOING_QUEST:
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
    for (questNo = 0; questNo < QUEST_COUNT; questNo++) {
        quest = GetQuestEntry(questNo);
        if (quest->mMapId == mapId) {
            questValue = gSaveData.GetQuestValue(questNo, 0);
            iconKind = -1;
            switch (questValue) {
                case QUEST_VALUE_OFFERED:
                    iconKind = ACTOR_ICON_OFFERED_QUEST;
                    break;
                case QUEST_VALUE_FIRST_ONGOING:
                case 3:
                case 4:
                case 5:
                    iconKind = ACTOR_ICON_ONGOING_QUEST;
                    break;
                case QUEST_VALUE_DONE:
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
