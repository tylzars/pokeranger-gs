#pragma once

#include "System/types.h"

// CDictionaryScene.mState
#define DICTIONARY_SCENE_STATE_FADE_IN -1
#define DICTIONARY_SCENE_STATE_INPUT 0
#define DICTIONARY_SCENE_STATE_FADE_OUT 5
// CDictionaryScene.mStep
#define DICTIONARY_STEP_INPUT 0
#define DICTIONARY_STEP_SWITCH_VIEW 1
#define DICTIONARY_STEP_PREV_PAGE 2
#define DICTIONARY_STEP_PREV_PAGE_END 3
#define DICTIONARY_STEP_NEXT_PAGE 4
#define DICTIONARY_STEP_NEXT_PAGE_END 5
// The buttons of menu 0 of CDictionaryScene
#define DICTIONARY_BUTTON_CLOSE 0
#define DICTIONARY_BUTTON_ENTRY 4
#define DICTIONARY_BUTTON_TERMS 5
#define DICTIONARY_BUTTON_FIELD 6
#define DICTIONARY_BUTTON_CAPTURE 7
#define DICTIONARY_BUTTON_NEXT_PAGE 8
#define DICTIONARY_BUTTON_PREV_PAGE 9
// CDictionaryScene::mListKind
#define DICTIONARY_LIST_TERMS 0
#define DICTIONARY_LIST_FIELD 1
#define DICTIONARY_LIST_CAPTURE 2
// SaveBlock.mDictionaryReadStates, one byte for each entry
#define DICTIONARY_ENTRY_LOCKED 0
#define DICTIONARY_ENTRY_NEW 1
#define DICTIONARY_ENTRY_READ 2
class CDictionaryScene;

extern s32 gPrevButtonPageRanges[];
extern s32 gFirstPageRanges[];
extern s32 gLastPageRanges[];

extern s32 gPictureCaptions[];
