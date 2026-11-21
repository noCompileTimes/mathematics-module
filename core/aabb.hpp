#pragma once

#include "vec3.hpp"

namespace core
{
    struct aabb
    {
        vec3 min;
        vec3 max;
    };
}

// TODO - add two getters width, height, depth (maybe, not sure yet about this third member name), calculated based on max.x - min.x? and the same for height and depth (tbd on the name)?
//        we can use them in the create_cube to not specify the width and the height of the sprite, we can use this methods