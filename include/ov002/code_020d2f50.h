#pragma once

class CScene;
#include "System/unk_plain_types.h"
#include "Menu/MessageBanner.h"
#include "Scene/SceneIdMethods.h"
#include "Actor/ActorEffectKinds.h"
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
