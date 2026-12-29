#pragma once

#include "System/types.h"

class MenuManager;
void ReleasePartyList(void *list);
class PokemonDetail;
void SetPokemonDetailMenuManager(PokemonDetail *detail, MenuManager *menuManager);
void InitPokemonDetailSubScreen(PokemonDetail *unused);
void NopPokemonDetail(PokemonDetail *detail, s32 unused);
