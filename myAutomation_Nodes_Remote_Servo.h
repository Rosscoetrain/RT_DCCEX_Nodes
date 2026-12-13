/*
 *
 * @file myAutomation_Nodes_Servo.h
 *
 */

 /*
 *  © 2026 Ross Scanlon
 *
 */

#include "NVSTable.h"

//CONFIGURE_DIALOG("RosscoeTrain Wifi Setup",myRTWifiDialog)

#if defined(DCCEX_NODE_REMOTE_SERVO)

HAL(NVSMap,1000)  // maps over nvs0..255

AUTOSTART
PARSE("<D SHARE>")
DONE

#endif


#if defined(DCCEX_NODE_SERVO) || defined(DCCEX_NODE_NANO_SERVO)


CONFIGURE_DIALOG("RosscoeTrain Remote Servo",myRTRemoteServoConfig)

#endif

