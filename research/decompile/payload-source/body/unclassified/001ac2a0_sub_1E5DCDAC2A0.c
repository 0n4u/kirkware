// RVA 0x1ac2a0  size 287 B  kind function
// class -
// symbol sub_1E5DCDAC2A0  category unclassified
// body is Hex-Rays output, unmodified: 001ac2a0.c
// RVA 0x1AC2A0  EA 0x1E5DCDAC2A0  size 287
// name sub_1E5DCDAC2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DCDAC2A0(__int64 a1, int a2)
{
  const char *result; // rax

  switch ( a2 )
  {
    case 0:
      result = "Goto";
      break;
    case 1:
      result = "LookAt";
      break;
    case 2:
      result = "PressKey";
      break;
    case 3:
      result = "RunCommand";
      break;
    case 4:
      result = "Wait";
      break;
    case 5:
      result = "ExecuteLua";
      break;
    case 6:
      result = "WaitUntilInBox";
      break;
    case 7:
      result = "WaitUntilStuck";
      break;
    case 8:
      result = "SetMove";
      break;
    case 9:
      result = "SetMouse";
      break;
    case 10:
      result = "SetCmd";
      break;
    case 11:
      result = "OnStuck";
      break;
    case 12:
      result = "Repeat";
      break;
    case 13:
      result = "IfInBox";
      break;
    case 14:
      result = "WhenPathFound";
      break;
    case 15:
      result = "OnArrived";
      break;
    case 16:
      result = "WhenTimer";
      break;
    case 17:
      result = "WhenNearPosition";
      break;
    case 18:
      result = "WhenHealthBelow";
      break;
    case 19:
      result = "WhenLookingAt";
      break;
    case 20:
      result = "WhenButtonHeld";
      break;
    case 21:
      result = "WhenHealthAbove";
      break;
    case 22:
      result = "WhenOnGround";
      break;
    case 23:
      result = "WhenInAir";
      break;
    case 24:
      result = "WhenVelocityBelow";
      break;
    case 25:
      result = "WaitForLuaSignal";
      break;
    case 26:
      result = "Stop";
      break;
    case 27:
      result = "IfEntityInBox";
      break;
    case 28:
      result = "WhenNearEntity";
      break;
    case 29:
      result = "GotoEntity";
      break;
    case 30:
      result = "LookAtEntity";
      break;
    default:
      result = "Step";
      break;
  }
  return result;
}

