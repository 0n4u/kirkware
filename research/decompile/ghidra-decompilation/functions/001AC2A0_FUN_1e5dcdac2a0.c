/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdac2a0
 * RVA: 0x1AC2A0
 * Ghidra symbol: FUN_1e5dcdac2a0
 * Signature: undefined FUN_1e5dcdac2a0(void)
 */

char * FUN_1e5dcdac2a0(undefined8 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return "Goto";
  case 1:
    return "LookAt";
  case 2:
    return "PressKey";
  case 3:
    return "RunCommand";
  case 4:
    return "Wait";
  case 5:
    return "ExecuteLua";
  case 6:
    return "WaitUntilInBox";
  case 7:
    return "WaitUntilStuck";
  case 8:
    return "SetMove";
  case 9:
    return "SetMouse";
  case 10:
    return "SetCmd";
  case 0xb:
    return "OnStuck";
  case 0xc:
    return "Repeat";
  case 0xd:
    return "IfInBox";
  case 0xe:
    return "WhenPathFound";
  case 0xf:
    return "OnArrived";
  case 0x10:
    return "WhenTimer";
  case 0x11:
    return "WhenNearPosition";
  case 0x12:
    return "WhenHealthBelow";
  case 0x13:
    return "WhenLookingAt";
  case 0x14:
    return "WhenButtonHeld";
  case 0x15:
    return "WhenHealthAbove";
  case 0x16:
    return "WhenOnGround";
  case 0x17:
    return "WhenInAir";
  case 0x18:
    return "WhenVelocityBelow";
  case 0x19:
    return "WaitForLuaSignal";
  case 0x1a:
    return "Stop";
  case 0x1b:
    return "IfEntityInBox";
  case 0x1c:
    return "WhenNearEntity";
  case 0x1d:
    return "GotoEntity";
  case 0x1e:
    return "LookAtEntity";
  default:
    return "Step";
  }
}

