#pragma once

#include <cstddef>

template<typename arr_ptr, typename func_ptr>
void iter(arr_ptr addr, const size_t len, func_ptr p)
{
    for (size_t i = 0; i < len; ++i)
    {
        p(addr[i]);
    }
} 