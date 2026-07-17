/**
 * @file color.h
 * @brief Header file defining basic structures for color and intensity data.
 * 
 * This header file declares fundamental data structures used for handling color and intensity information in 2D/3D graphics. It includes definitions for RGB and RGBA color channels, facilitating consistent handling of drawing-related parameters throughout the application.
 * 
 * @author g.raf
 * @date 2026-02-20
 * @version 1.0 Release
 * @copyright
 * Copyright (c) 2026 g.raf
 * Released under the GPLv3 License. (see LICENSE in repository)
 * 
 * @note This file is part of a larger project and subject to the license specified in the repository. For updates and the complete revision history, see the GitHub repository.
 * 
 * @see https://github.com/0x007e/core_types-gfx "Shared Graphic GitHub Repository"
 */

#ifndef GFX_COLOR_H_
#define GFX_COLOR_H_

    /**
     * @struct GFX_RGB_Color_t
     * @brief Represents the data structure for color data.
     *
     * @details
     * This structure bundles RGB color channels (`red`, `green`, `blue`). Colors are `0-255` values.
     */
    struct GFX_RGB_Color_t
    {
        unsigned char red;
        unsigned char green;
        unsigned char blue;
    };
    /**
     * @typedef APA102_Data
     * @brief Alias for struct GFX_RGB_Color_t representing LED color data.
     */
    typedef struct GFX_RGB_Color_t GFX_RGB_Color;

    /**
     * @struct GFX_RGBA_Color_t
     * @brief Represents the data structure for color and intensity data.
     *
     * @details
     * This structure bundles intensity and RGB color channels (`red`, `green`, `blue`, `alpha`). Intensity is an unsigned char controlling brightness, while colors are `0-255` values.
     */
    struct GFX_RGBA_Color_t
    {
        unsigned char red;
        unsigned char green;
        unsigned char blue;
        unsigned char alpha;
    };
    /**
     * @typedef APA102_Data
     * @brief Alias for struct GFX_RGBA_Color_t representing LED color and intensity data.
     */
    typedef struct GFX_RGBA_Color_t GFX_RGBA_Color;

#endif /* GFX_COLOR_H_ */