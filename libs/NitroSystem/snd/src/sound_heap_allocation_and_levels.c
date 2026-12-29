#include "sound_heap_allocation_and_levels.h"
#include "frame_heap_create_allocate_and_free.h"
#include "sound_heap_sizes_and_section.h"
#include "sound_command_queue.h"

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
