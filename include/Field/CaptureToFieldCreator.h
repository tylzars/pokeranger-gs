#pragma once

#include "System/types.h"
#include "Commu/Field/CommuMessageBar.h"
#include "EnvEffect/EnvEffectManage.h"
#include "Param/ParamTables.h"
#include "Field/FieldGlobals.h"

extern "C" u32 RunNever(void (*a)(), void (*b)(), s32 c);
void SetCaptureToFieldPCreator();

extern class FieldButtonManage gFieldButtonManage;
