/*
 *
 * test myAutomation.h for DCC-EX nodes.
 * 
 * 
 * 
 * 
 * 
 */

HAL_IGNORE_DEFAULTS

#ifndef DCCEX_NODE
AUTOSTART
SET_TRACK(A,MAIN)  // Set Track A to DCC MAIN
SET_TRACK(B,MAIN)  // Set Track B to DCC MAIN
SET_POWER(A, ON)
SET_POWER(B, ON)
DONE

#ifdef CSB1_TESTER

#warning "Building for CSB1_TESTER"

TURNOUTL(1, 1, "Turnout 1")
TURNOUTL(2, 2, "Turnout 2")
TURNOUTL(3, 3, "Turnout 3")
TURNOUTL(4, 4, "Turnout 4")
TURNOUTL(5, 5, "Turnout 5")
TURNOUTL(6, 6, "Turnout 6")
TURNOUTL(7, 7, "Turnout 7")
TURNOUTL(8, 8, "Turnout 8")
TURNOUTL(9, 9, "Turnout 9")
TURNOUTL(10, 10, "Turnout 10")
TURNOUTL(11, 11, "Turnout 11")
TURNOUTL(12, 12, "Turnout 12")
TURNOUTL(13, 13, "Turnout 13")
TURNOUTL(14, 14, "Turnout 14")
TURNOUTL(15, 15, "Turnout 15")
TURNOUTL(16, 16, "Turnout 16")

ROUTE(1000, "Test accessory decoder 1 - 8")
DELAY(2000)

THROW(1)
DELAY(2000)
CLOSE(1)
DELAY(2000)

THROW(2)
DELAY(2000)
CLOSE(2)
DELAY(2000)

THROW(3)
DELAY(2000)
CLOSE(3)
DELAY(2000)

THROW(4)
DELAY(2000)
CLOSE(4)
DELAY(2000)

THROW(5)
DELAY(2000)
CLOSE(5)
DELAY(2000)

THROW(6)
DELAY(2000)
CLOSE(6)
DELAY(2000)

THROW(7)
DELAY(2000)
CLOSE(7)
DELAY(2000)

THROW(8)
DELAY(2000)
CLOSE(8)
DELAY(2000)

DONE

ROUTE(3000, "Move TT to track 24")
  ROTATE(1, 24, Turn)
  WAITFORTT(1)
  PRINT("Turntable at track 24")
  IFTTPOSITION(1, 24)
  PRINT("Definitely track 24")
  ENDIF
DONE

ROUTE(3001, "Move TT to track 1")
  ROTATE(1, 1, Turn)
DONE

ROUTE(3003, "Move TT to track 3")
  ROTATE(1, 3, Turn)
DONE

ONROTATE(1)
PRINT("ONROTATE HIT")
 WAITFORTT(1)
 IFTTPOSITION(1,3)
   PRINT("AT STALL 2")
 ENDIF
 IFTTPOSITION(1,4)
   PRINT("AT STALL 3")
 ENDIF
 IFTTPOSITION(1,9)
   PRINT("AT STALL 1 REVERSE")
 ENDIF 
DONE


#endif


#ifdef EXCSB1_WITH_EX8874
AUTOSTART
SET_TRACK(C,MAIN)  // Set Track C to DCC MAIN
SET_TRACK(D,MAIN)  // Set Track D to DCC MAIN
SET_POWER(C, ON)
SET_POWER(D, ON)
DONE
#endif

#endif



#ifdef DCCEX_NODE

NODE_SHARE_SCREEN0(20)

#if defined(DCCEX_NODE_DUAL) || defined(DCCEX_NODE_NANO_DUAL)
#include "myAutomation_Nodes_Dual.h"
#endif

#if defined(DCCEX_NODE_KATO) || defined(DCCEX_NODE_NANO_KATO)
#include "myAutomation_Nodes_Kato.h"
#endif

#if defined(DCCEX_NODE_SERVO) || defined(DCCEX_NODE_NANO_SERVO)
#include "myAutomation_Nodes_Servo.h"
#endif

#if defined(DCCEX_NODE_SIGNAL) || defined(DCCEX_NODE_NANO_SIGNAL)
#include "myAutomation_Nodes_Signals.h"
#endif

#if defined(DCCEX_NODE_MASTER)
#include "myAutomation_Nodes_Master.h"
#endif

#ifdef DCCEX_NODE_XING
#include "myAutomation_Nodes_Xing.h"
#endif

#ifdef DCCEX_NODE_NANO_EXTURNTABLE
#include "myAutomation_Nodes_Turntable.h"
#endif

#ifdef DCCEX_NODE_TESTER
#include "myAutomation_Nodes_Tester.h"
#endif

#ifdef DCCEX_NODE_REMOTE_SERVO
#include "myAutomation_Nodes_Remote_Servo.h"
#endif

#endif
