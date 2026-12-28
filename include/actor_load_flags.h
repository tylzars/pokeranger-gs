#pragma once

// Load flags of actor data: ActorData.mLoadFlags, ActorDataRequest.mLoadFlags and the loadFlags of every load function.
// palette and characters go to video memory while loading
#define ACTOR_LOAD_TO_VRAM 1
// the unpacked files stay in the buffer of the data
#define ACTOR_LOAD_KEEP_FILES 2
// cells become display lists (CActorDLCell), else they are drawn cell by cell (CActorG2dCell)
#define ACTOR_LOAD_DISPLAY_LISTS 4
// characters stay in main memory and each cell sends its own ones to video memory
#define ACTOR_LOAD_CHARS_BY_CELL 8
// video memory is written by a transfer task, not at once
#define ACTOR_LOAD_DEFER_VRAM 0x10
// the display lists set no palette: the actor chooses it
#define ACTOR_LOAD_OMIT_PALETTE 0x20
// no second set of cells for outline and tint
#define ACTOR_LOAD_NO_PLAIN_CELLS 0x40
