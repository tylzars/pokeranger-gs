#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02009e6c.h"

class MenuManager;
struct Unk0205f450;
struct Unk0205f25c;

extern class UnkStruct_020bd444 data_020bd444;

void ReleasePartyList(void *list);
void func_020601cc(void *a0);
void func_020601d0(s32 a0);
class PokemonDetail;
void SetPokemonDetailMenuManager(PokemonDetail *detail, MenuManager *menuManager);
void InitPokemonDetailSubScreen(PokemonDetail *a0);
void NopPokemonDetail(PokemonDetail *detail, s32 a1);
