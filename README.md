[![Version: 1.0 Release](https://img.shields.io/badge/Version-1.0%20Release-green.svg)](https://github.com/0x007e/core_types-gfx) ![Build](https://github.com/0x007e/core_types-gfx/actions/workflows/release.yml/badge.svg) [![License GPLv3](https://img.shields.io/badge/License-GPLv3-lightgrey)](https://www.gnu.org/licenses/gpl-3.0.html)

# `Core Type Graphics Headers`

[![Ask DeepWiki](https://deepwiki.com/badge.svg)](https://deepwiki.com/0x007E/core_types-gfx)

These core type `graphics` header(s) serve as a general structure for `c` abstraction libraries, serving to these (interchangeable) libraries as common data types.

## File Structure

```
core_types/
└── gfx/
    ├── color.h
    └── elements.h
```

> The headers are completely platform independent and can be usesd across a wide range of c-compilers.

## Downloads

The header(s) can be downloaded (`zip` or `tar`), cloned or used as submodule in a project.

| Type      | File               | Description              |
|:---------:|:------------------:|:-------------------------|
| Library   | [zip](https://github.com/0x007E/core_types-gfx/releases/latest/download/library.zip) / [tar](https://github.com/0x007E/core_types-gfx/releases/latest/download/library.tar.gz) | Basic `graphics` library |

### Using with `git clone`

```sh
mkdir -p ./core_types
git clone https://github.com/0x007E/core_types-gfx.git    ./core_types
mv ./hal/core_types-gfx ./core_types/gfx
```

### Using as `git submodule`

```sh
git submodule add https://github.com/0x007E/core_types-gfx.git    ./core_types/gfx
```

## Programming

```c
#include "../lib/core_types/gfx/color.h"
#include "../lib/core_types/gfx/elements.h"

int main(void)
{
    GFX_RGB_Color rgb = { .red = 13, .green = 37, .blue = 0 };
    rgb.red = 13;
    rgb.green = 37;
    rgb.blue = 0;

    GFX_RGBA_Color rgba = { .red = 13, .green = 37, .blue = 0, .alpha = 255 };
    rgb.red = 13;
    rgb.green = 37;
    rgb.blue = 0;
    rgb.alpha = 255;

    GFX_Point point = { .x = 10, .y = 10 };
    point.x = 10;
    point.y = 10;

    GFX_Size size = { .width = 100, .height = 50 };
    size.width = 10;
    size.height = 10;
```

---

R. GAECHTER
