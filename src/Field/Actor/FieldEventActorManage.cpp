#include "ov003/code_021018e4.h"

CFieldEventActorManage gFieldEventActorManage;

CActor *CFieldEventActorManage::CreateActor() {
    return new CFieldActor();
}
