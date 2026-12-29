#pragma once

struct ResultCatches;
class CMultiPlayQuestResultScene;
void SetQuestResultCatches(CMultiPlayQuestResultScene *scene, struct ResultCatches catches);

class CMultiPlayMenuScene;
void InitQuestResultTextBoxes(CMultiPlayMenuScene *scene);
void NopQuestResultScene(void *scene);
