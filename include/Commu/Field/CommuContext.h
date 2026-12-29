#pragma once

#include "Commu/Field/CommuField.h"
#include "Field/FieldGlobals.h"
#include "Field/Object/FieldTargetObjectManage.h"
#include "Field/Map/MapPlacementDataLayers.h"
#include "Actor/SkillEffectRecord.h"

extern CFieldTargetObjectManage gFieldTargetObjectManage;
extern CFieldNpcManage gFieldNpcManage;
extern CCommuPokemonManage gCommuPokemonManage;
extern CCommuWarpPointManage gCommuWarpPointManage;

void RegisterPokemonSkillSyscalls(void);

class CCommuContext;

extern class CCommuFieldState gCommuFieldState;
extern class CCommuFieldMapJumpState gCommuFieldMapJumpState;
extern class CCommuFieldClearState gCommuFieldClearState;
extern class CCommuFieldGameOverState gCommuFieldGameOverState;
extern class CCommuFieldToCaptureState gCommuFieldToCaptureState;
extern class CCommuFieldAreaChangeState gCommuFieldAreaChangeState;
extern class CCommuFieldTargetClearState gCommuFieldTargetClearState;
extern class CCommuFieldAuthoringEventState gCommuFieldAuthoringEventState;
extern class CCommuWaitingRoomState gCommuWaitingRoomState;

class CCommuPokemon;
class CCommuDataManager;
class CFieldWildPokemon;
class CCommuPokemonManage;

enum CommuPokemonSlot { COMMU_POKEMON_SLOT_FIRST };
