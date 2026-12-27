#include "main/code_0205ea50.h"
#include "main/code_0205f88c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02060000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"

PokePortTable gPokePortTable;

void PokePortTable::Unload() {
    mUnk_04.Unload();
}

void PokePortTable::Load() {
    gBinaryFileLoadManage->Load(&mUnk_04, 0x2539, 0, 0);
}

struct PokePortRow *PokePortTable::GetEntry(u16 pokePortId) {
    return (struct PokePortRow *) mUnk_04.GetRow(pokePortId);
}
