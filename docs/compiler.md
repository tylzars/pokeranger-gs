# Compiler

## Result
Not identified yet. `tools/project.py` starts from settings common to DS games; a setting counts as known once a probe
below proves it.

| Code | Compiler | Flags | Proof |
| --- | --- | --- | --- |
| Game code (`src/`) | open | open | |
| Libraries (`libs/`) | open | open | |

## Method
- Library code that other finished decompilations have in source is compiled with every installed build; the build whose functions are
  in this ROM byte for byte, addresses aside, is the one. The flags are found the same way.
- Small functions are written as plain C or C++ and compiled with every installed build and flag set; a function
  matches when its bytes equal the ROM's with only relocated words masked (`tools/probe_compilers.py`).
- A miss that every build shares is a spelling of the probe, not a compiler signal, and is rewritten before counting.
- Game code and each library are identified on their own: they are often built with different compilers.
- 1.2 compilers emit a file's functions in reverse definition order, 2.0 compilers in definition order.
- To settle for each: compiler version and service pack, `-O4,p` or `-O4,s`, inlining, ARM or Thumb, exceptions and
  RTTI, and whether equal strings share one copy (`-str`).

## Not Separated
Builds and flags that give the same bytes for every function probed so far go here, with the one in use.
