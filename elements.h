/**
 * @file elements.h
 * @brief Header file defining basic structures for 2D graphic elements.
 * 
 * This header file declares fundamental data structures used for graphical positioning and sizing in 2D space. It includes definitions for coordinate positions and dimension sizes, facilitating consistent handling of drawing-related parameters throughout the application.
 * 
 * @author g.raf
 * @date 2026-02-14
 * @version 1.0 Release
 * @copyright
 * Copyright (c) 2026 g.raf
 * Released under the GPLv3 License. (see LICENSE in repository)
 * 
 * @note This file is part of a larger project and subject to the license specified in the repository. For updates and the complete revision history, see the GitHub repository.
 * 
 * @see https://github.com/0x007e/core_types-gfx "Shared Graphic GitHub Repository"
 */

#ifndef GFX_ELEMENTS_H_
#define GFX_ELEMENTS_H_

    /**
     * @brief Represents a 2D drawing position.
     *
     * @details
     * This structure holds the x and y coordinates for a position in a 2D space, used for drawing or graphical positioning.
     */
    struct GFX_Point_t
    {
        unsigned char x;	/**< X-coordinate of the drawing position */
        unsigned char y;	/**< Y-coordinate of the drawing position */
    };
    /**
     * @typedef GFX_Point
     * @brief Alias for struct GFX_Point_t representing a drawing point.
     */
    typedef struct GFX_Point_t GFX_Point;

    /**
     * @brief Represents the size dimensions for drawing.
     *
     * @details
     * This structure holds the width and height values used to define the size of a drawable area or object.
     */
    struct GFX_Size_t
    {
        unsigned char width;	/**< Width dimension */
        unsigned char height;	/**< Height dimension */
    };
    /**
     * @typedef GFX_Size
     * @brief Alias for struct GFX_Size_t representing a drawing area/size.
     */
    typedef struct GFX_Size_t GFX_Size;

#endif /* GFX_ELEMENTS_H_ */