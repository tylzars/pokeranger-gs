#include "code_0206e778.h"
#include "code_02068b4c.h"
#include "code_0206e734.h"
#include "code_0207aaf8.h"

BOOL InitHeap(NNSSndHeap *heap, void *handle) {
    NNS_FndInitList(&heap->mSectionList, 12);
    heap->mHandle = handle;
    return NewSection(heap) != FALSE;
}

BOOL NewSection(NNSSndHeap *heap) {
    NNSSndHeapSection *newSection;

    newSection = NNS_FndAllocFromFrmHeapEx(heap->mHandle, sizeof(*newSection), 4);
    if (newSection == 0) {
        return FALSE;
    }
    InitHeapSection(newSection);
    NNS_FndAppendListObject(&heap->mSectionList, newSection);
    return TRUE;
}

void EraseSync(void) {
    s32 commandTag = SND_GetCurrentCommandTag();

    SND_FlushCommand(1);
    SND_WaitForCommandProc(commandTag);
}
