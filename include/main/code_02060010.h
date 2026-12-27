#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02009e6c.h"

class MenuManager;
struct BrowserRow;
struct PokeParam;

extern class BrowserTable gBrowserTable;

void ReleasePartyList(void *list);
void func_020601cc(void *a0);
void func_020601d0(s32 a0);
class PokemonDetail;
void SetPokemonDetailMenuManager(PokemonDetail *detail, MenuManager *menuManager);
void InitPokemonDetailSubScreen(PokemonDetail *unused);
void NopPokemonDetail(PokemonDetail *detail, s32 a1);
