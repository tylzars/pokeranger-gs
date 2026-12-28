# Codebase
What is where. How to work on it: [decompiling.md](decompiling.md); compiler versions and flags: [compiler.md](compiler.md).

## Top Level
- `src/`: the game, one folder for the main program and one for each overlay (code that is loaded only while it is needed).
- `include/`: the headers of the game, in the same folders. At its top stand the headers everything shares: `types.h`,
  `registers.h`, `sound_ids.h`, `overlay_ids.h`, `script_args.h`.
- `libs/`: the libraries the game is linked with; each module has its own `include/` and `src/`.
- `config/usa/`: for each module the symbols, the address ranges of the source files (`delinks.txt`) and the relocations.
- `tools/`: the scripts of the build and the checks. `extract/`: where your own copy of the game goes.

## Game
| Folder | What it holds |
|---|---|
| `src/main`, `include/main` | the part that is always loaded: startup, files, graphics, text, sound, scripts, save data, actors, effects, menus, parameter tables, quest and link data |
| `src/itcm`, `include/itcm` | code that runs from the fast memory |
| `src/ov000`, `include/ov000` | copy protection |
| `src/ov001` | first scene after startup |
| `src/ov002`, `include/ov002` | the field: maps, player, party, wild Pokemon, target objects, field states and script functions |
| `src/ov003`, `include/ov003` | capture and the sky game: styler line, capture Pokemon, assists, sky player and enemies |
| `src/ov004`, `include/ov004` | the Nintendo Wi-Fi settings program, with the access point and multiboot code |
| `src/ov005`, `include/ov005` | area change while playing together |
| `src/ov006` | message after a link error |
| `src/ov007`, `include/ov007` | sign drawing |
| `src/ov008`, `include/ov008` | Browser |
| `src/ov009`, `include/ov009` | dictionary |
| `src/ov010`, `include/ov010` | map |
| `src/ov011`, `src/ov012`, `src/ov013`, `include/ov011` | the three sub maps |
| `src/ov014` | mission screen |
| `src/ov015`, `include/ov015` | quest screen |
| `src/ov016`, `include/ov016` | field menu |
| `src/ov017`, `include/ov017` | player status |
| `src/ov018`, `include/ov018` | styler upgrades |
| `src/ov019` | styler upgrade tutorial |
| `src/ov020`, `include/ov020` | name entry |
| `src/ov021`, `include/ov021` | name entry with the American letters |
| `src/ov022`, `include/ov022` | introduction of a boss |
| `src/ov023`, `include/ov023` | the water game |
| `src/ov024`, `include/ov024` | choice of the player |
| `src/ov025`, `include/ov025` | scenes that use both screens as one |
| `src/ov026`, `include/ov026` | menus of the game for several players: partners, trade, quests, results |
| `src/ov027`, `include/ov027` | Ranger Net: mission download and wireless link |
| `src/ov028`, `include/ov028` | demos, title and staff roll |
| `src/ov029`, `include/ov029` | way from the menus for several players to the field |
| `src/ov030`, `include/ov030` | sign memo |
| `src/ov031` | saving between chapters |
| `src/ov032` | start, restart and end of a downloaded mission |
| `src/ov033` | retry after a game over |

A header stands in the folder of the code that defines what it declares; a folder without headers of its own has no entry.

## Libraries
| Folder | What it holds |
|---|---|
| `libs/NitroSDK` | the console's own library: system, graphics, files, cards, wireless, clock, touch screen, power |
| `libs/NitroSystem` | the layer above it: 2D and 3D drawing, heaps, archives, sound player |
| `libs/NitroWiFi` | sockets and the connection to an access point |
| `libs/NitroDWC` | base of the Wi-Fi Connection library |
| `libs/DWC` | the Wi-Fi Connection library, and the wireless helper code beside it |
| `libs/CPS` | the network stack under the sockets, with secure connections |
| `libs/msl` | the C and C++ standard library and the runtime of the compiler |
| `libs/itcm` | library code that runs from the fast memory |

## Conventions
- A type, function or variable carries a name that the code shows to be true. What nobody could read yet keeps its offset or address
  (`mUnk_00`, `func_0204...`); bytes that nothing reads are `pad_`.
- File names with an address (`code_0204b264.cpp`) are not settled yet; the address is that of the file's first function.
- Members start with `m`, globals with `g`; the comment in front of a member is its offset.
- `// non-matching:` above a function says what still differs from the game.
