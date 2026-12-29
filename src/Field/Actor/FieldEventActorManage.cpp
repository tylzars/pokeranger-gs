#include "Sky/SkyColorFilter.h"

CFieldEventActorManage gFieldEventActorManage;

CActor *CFieldEventActorManage::CreateActor() {
    return new CFieldActor();
}
