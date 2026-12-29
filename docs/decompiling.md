# Decompiling
Compiler versions and flags: [compiler.md](compiler.md). Scripts: [tools/README.md](../tools/README.md).

## Workflow
- Every function and all data are in the source and match. A change has to keep it so: `ninja` builds the ROM and compares it
  with the original.
- To see the original code of a function, read the disassembly (`ninja dis` writes it to build/usa/asm/).
- tools/probe_compilers.py compares one function or a whole unit: mark each function with
  `// PROBE: <symbol> <module> <address>`, then `probe_compilers.py probe.c --unit <source path> --show` probes with
  the compiler and flags the build uses for that path. It also checks the literal pool words.
- When a change breaks the match, `ninja report` writes build/usa/report.json and tools/unmatched.py lists the functions that
  differ.
- A file defines its functions in the order its compiler needs. `tools/reorder_functions.py <unit> [--write]` puts them
  in that order, then `--fix-decls <files>` until each file compiles.
- Before committing: `ninja check` passes, and tools/check_calls.py, check_protos.py, check_signatures.py and
  check_units.py report nothing.

## Units
- A unit is one source file with its address ranges (.text and its data sections) in the module's delinks.txt under
  config/usa/arm9/. Some file names come from the game's own texts; the others are chosen after what the file holds, and
  the original files may have been cut in other places where the ROM shows no difference.
- A .text range starts at a function and is 4-byte aligned at both ends; tools/check_units.py checks every range
  against the functions and the compiled object (run `ninja report` first).
- A file with functions in main and in ITCM has one entry, in main's delinks.txt, with an `.itcm` range beside `.text`. In the file the
  ITCM functions stand between `#pragma section ITCM begin` and `#pragma section ITCM end`, after
  `#pragma define_section ITCM ".itcm" abs32 RWX`. Their strings and the initial values of their locals go to the file's .data; a static
  or a table defined between the two lines goes to ITCM.
- A file with data in DTCM has a `.dtcm` range in its own entry the same way, wherever its code is. The objects stand between
  `#pragma section DTCM begin` and `#pragma section DTCM end`, after `#pragma define_section DTCM ".dtcm" abs32 RWX`.
- tools/link_check.py says per unit READY, ORDER (functions out of order), DATA (sections without a range) or MODE (a
  call through an alias to code of the other mode). tools/try_link.py links matching units in batches and keeps those
  that leave the ROM matching; tools/mark_complete.py adds or removes a unit's `complete` line.
- Three files in config/usa/arm9/ hold what the ranges cannot say: lcf_edits.txt (edits to the linker script) and
  force_active.txt (objects the linker keeps although nothing refers to them), both read by tools/lcf_force_active.py, and
  keep_multidef.txt (which copy of a shared inline function a file keeps, tools/demote_multidef.py).

## Data
- Data goes into C as typed definitions (structs, arrays, `&Class::func` constants), no raw byte blobs.
- Data ranges in delinks.txt are written by `tools/data_ranges.py <unit> --write`, never by hand. It leaves an object
  that nothing reads out of the ranges.
- Data of a unit that lies in another module has a range that names it: `.maindata` (in main), `.autobss_3` (in
  autoload 3).

## Asm
- A routine stays asm only where compiled code cannot give the bytes. It lives in a .s file beside the C units and has
  a comment for each step in its body.

## Placeholders
- A member nobody could read yet is called `mUnk_<offset>`. If you find out what it is, give it a name.

## When The Split Goes Wrong
- "dsd finds no function at 0x..": its analysis missed the called function, or took a loop head for one. The call targets then have
  rows in symbols.txt: give each its real size, and join one that is only a loop head to its function.
- The ROM links but differs: `python3 tools/diff_rom.py` names the first place. A Thumb pointer that points further on means a function
  before it has a wrong or zero size in symbols.txt.
