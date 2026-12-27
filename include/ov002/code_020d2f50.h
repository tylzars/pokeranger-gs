#pragma once

class CScene;
class CSkyCaptureContext;

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0201e2f0.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408.h"
#include "main/code_02012214.h"

struct Unk01ff8050B;
struct CG2DCell;
struct Unk0200bb78;
struct ActorData;
class CMapPlacementDataLayerActor;
struct Unk020a1e78;
class CActor;
class CFieldTargetClearState;
class CMultiPlayQuestExperience;
class CFieldUpper;
struct Unkov002_020f4670;
class CommuMessageBar;
class CFieldContext;
struct SkyCamera;
struct SkyAreaTriggerList;
class CDoubleDigitCounter;

class CFieldScene;

struct Unkov002_020f4670 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

extern s32 *data_020b4d94;
extern u8 data_ov002_02120880[];

void SetCaptureToFieldPCreator(void);
void RestoreSceneCreator(s32 a0, CScene *(*a1)(s32));
