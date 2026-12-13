#pragma once

#ifdef G_BSP_IN12_DEC_PT
    #include "bsp_in12_dec_pt.h"
#elif defined(G_BSP_IN14_PT)
    #include "bsp_in14_pt.h"
#else
    #error "Undefined BSP"
#endif