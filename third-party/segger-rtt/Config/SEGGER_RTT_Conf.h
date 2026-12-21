/*********************************************************************
*                   (c) SEGGER Microcontroller GmbH                  *
*                        The Embedded Experts                        *
*                           www.segger.com                           *
**********************************************************************
*                                                                    *
*        SEGGER RTT * Real Time Transfer for embedded targets        *
*                  https://github.com/SEGGERMicro/RTT                *
*                                                                    *
**********************************************************************

---------------------------END-OF-HEADER------------------------------
Purpose : CODAL configuration file for RTT.
          Anything not configured here is configured in
          SEGGER_RTT_ConfDefaults.h.

----------------------------------------------------------------------
*/

#ifndef SEGGER_RTT_CONF_H
#define SEGGER_RTT_CONF_H


/*********************************************************************
*
*       Defines, configurable
*
**********************************************************************
*/

//
// One channel each way: channel 0, which carries the DMESG text.
// SEGGER's code always sets up one of each, so this is the minimum.
//
#ifndef   SEGGER_RTT_MAX_NUM_UP_BUFFERS
  #define SEGGER_RTT_MAX_NUM_UP_BUFFERS             (1)
#endif
#ifndef   SEGGER_RTT_MAX_NUM_DOWN_BUFFERS
  #define SEGGER_RTT_MAX_NUM_DOWN_BUFFERS           (1)
#endif

//
// SEGGER's built-in buffers will not be used, but they can't be removed.
// After init we'll configure channel 0 to use CODAL's DMESG buffer.
//
#undef    BUFFER_SIZE_UP
#define   BUFFER_SIZE_UP                            (1)
#undef    BUFFER_SIZE_DOWN
#define   BUFFER_SIZE_DOWN                          (1)

#endif
/*************************** End of file ****************************/
