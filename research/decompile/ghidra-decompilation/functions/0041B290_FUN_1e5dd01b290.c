/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01b290
 * RVA: 0x41B290
 * Ghidra symbol: FUN_1e5dd01b290
 * Signature: undefined FUN_1e5dd01b290(void)
 */

undefined8 FUN_1e5dd01b290(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(param_1 - 0x30U);
  if (((9 < (byte)(param_1 - 0x30U)) &&
      (uVar1 = (ulonglong)(param_1 - 0x61U), 0x19 < (byte)(param_1 - 0x61U))) &&
     (uVar1 = (ulonglong)(param_1 - 0x41U), 0x19 < (byte)(param_1 - 0x41U))) {
    uVar1 = 0;
    switch((char)param_1 + -0x21) {
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x19:
    case 0x1c:
    case 0x1f:
    case 0x3e:
    case 0x5d:
      break;
    default:
      return 0;
    }
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}

