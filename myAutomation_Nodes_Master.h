/*
 *
 * @file myAutomation_Nodes_Master.h
 *
 */

 /*
 *  © 2026 Ross Scanlon
 *
 */

#ifdef DCCEX_NODE_MASTER

#warning Building for RT Node Master

#include "NVSTable.h"

HAL(NVSMap,1000)  // maps over nvs0..255

AUTOSTART
PARSE("<D SHARE>")
DONE

CONFIGURE_DIALOG("RosscoeTrain Main Node",myRTMasterConfig)
//CONFIGURE_DIALOG("RosscoeTrain Main Node Help",myRTMasterHelpConfig)


HAL(PCA9555,164,16,0x20)
HAL(PCA9555,180,16,0x21)
HAL(PCA9555,196,16,0x22)
HAL(PCA9555,212,16,0x23)
HAL(PCA9555,228,16,0x24)
HAL(PCA9555,244,16,0x25)
HAL(PCA9555,260,16,0x26)
HAL(PCA9555,276,16,0x27)

HAL(PCA9685, 100, 16, 0x40)
HAL(PCA9685, 116, 16, 0x41)
HAL(PCA9685, 132, 16, 0x42)
HAL(PCA9685, 148, 16, 0x43)
HAL(PCA9685, 292, 16, 0x44)
HAL(PCA9685, 308, 16, 0x45)
HAL(PCA9685, 324, 16, 0x46)
HAL(PCA9685, 340, 16, 0x47)


//
// each TCA9555 can be JMRI_SENSOR, REMOTE_SENSOR or ACCEPT_SHARED_WRITES
//
//

//JMRI_SENSOR(  164, NVS(2)?0:16, NVS(1))
SHARED_SENSOR(164, NVS(2)?16:0, NVS(1))

// SHARE_VPIN_WRITES(164,NVS(3)?16:0,NVS(1))
// ACCEPT_SHARED_WRITES(NVS(1),NVS(3)?16:0)



/*

Notes:

NVS
0 = base address

1 = TCA9555 1 start id             // default 2000
2 = INPUT or output TCA9555 1      // default input = 1
3 = JMRI or REMOTE TCA9555 1       // default remote = 1
4 = reserved                       // default 0
5 = reserved                       // default 0

6 = TCA9555 2 start id             // default 2016
7 = INPUT or output TCA9555 1      // default input = 1
8 = JMRI or REMOTE TCA9555 1       // default remote = 1
9 = reserved                       // default 0
10 = reserved                       // default 0

= TCA9555 3 start id
 = JMRI or REMOTE TCA9555 3
 = TCA9555 4 start id
 = JMRI or REMOTE TCA9555 4
 = TCA9555 5 start id
 = JMRI or REMOTE TCA9555 5
 = TCA9555 6 start id
 = JMRI or REMOTE TCA9555 6
 = TCA9555 7 start id
 = JMRI or REMOTE TCA9555 7
 = TCA9555 8 start id
 = JMRI or REMOTE TCA9555 8

200 = PCA9685 1 start id
201 = PCA9685 2 start id
202 = PCA9685 3 start id
203 = PCA9685 4 start id
204 = PCA9685 5 start id
205 = PCA9685 6 start id
206 = PCA9685 7 start id
207 = PCA9685 8 start id






*/



#endif

