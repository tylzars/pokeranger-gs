# Codebase
What is where. How to work on it: [decompiling.md](decompiling.md); compiler versions and flags: [compiler.md](compiler.md).

## Top Level
- `src/`: the game, one folder for each area. Which overlay (code that is loaded only while it is needed) a file belongs to
  stands in `config/usa/`, not in its path.
- `include/`: the headers of the game, in the same folders. At its top stand the lists of numbers everything shares:
  `sound_ids.h`, `message_ids.h`, `overlay_ids.h`, `actor_anims.h`, `text_colors.h`; `types.h` and `registers.h` are in
  `include/System`.
- `libs/`: the libraries the game is linked with; each module has its own `include/` and `src/`.
- `config/usa/`: for each module the symbols, the address ranges of the source files (`delinks.txt`) and the relocations.
- `tools/`: the scripts of the build and the checks. `extract/`: where your own copy of the game goes.

## Game
| Folder in `src/` and `include/` | What it holds |
|---|---|
| `System` | startup, files, input, sound, compression, copy protection |
| `Scene` | the scene base, scene changes, save and retry scenes |
| `Graphics` | display setup, sprites, backgrounds, textures, palettes, 3D drawing |
| `Message` | message files, text printing, message windows and banners |
| `Script` | the script player and the functions scripts can call |
| `Save` | save data and its backup |
| `Param` | tables of the game: Pokemon, skills, quests, partners |
| `Actor` | characters and objects that stand on a map, their animations and effects |
| `EnvEffect` | weather, water, light and other effects of a map |
| `Field` | walking on the maps: player, party, wild Pokemon, objects, events; one folder for each |
| `Capture` | catching Pokemon: styler line, Pokemon, assists, upper screen |
| `Sky` | the sky game |
| `Water` | the water game |
| `Menu` | field menu, Browser, dictionary, map, missions, quests, player status, styler upgrades, name entry |
| `Sign` | drawing signs and the sign memo |
| `Demo` | demos, title, staff roll and the scenes that use both screens as one |
| `Commu` | playing together: wireless link, field, capture and the menus for several players |
| `RangerNet` | Ranger Net: mission download |
| `ov004` | the Nintendo Wi-Fi settings program, with the access point and multiboot code |
| `main` | the assembly code that starts the console |

A header holds one subject and is named after it; small headers of one subject are kept together.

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
- Members start with `m`, globals with `g`; the comment in front of a member is its offset.
- `// non-matching:` above a function says what still differs from the game.
