#pragma once

class CScene;
#include "unk_plain_types.h"
#include "main/code_0201e2f0.h"
#include "Scene/SceneIdMethods.h"
#include "main/code_02051c24.h"
#include "Graphics/LineBase.h"
#include "ov002/code_020d6408.h"

struct CG2DCell;
struct ActorData;
class CActor;
class CFieldTargetClearState;
class CFieldUpper;
class CommuMessageBar;
class CFieldContext;
struct SkyCamera;
struct SkyAreaTriggerList;
class CFieldScene;

extern s32 *gSceneCreatorPtr;

void RestoreSceneCreator(s32 unused, CScene *(*creator)(s32));
