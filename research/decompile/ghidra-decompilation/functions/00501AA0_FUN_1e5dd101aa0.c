/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101aa0
 * RVA: 0x501AA0
 * Ghidra symbol: FUN_1e5dd101aa0
 * Signature: undefined FUN_1e5dd101aa0(void)
 */

void FUN_1e5dd101aa0(longlong *param_1)

{
  if ((param_1 != (longlong *)0x0) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
    if (param_1[1] != 0) {
      switch(*(undefined4 *)*param_1) {
      case 3:
        FUN_1e5dd1216f0();
        break;
      case 4:
        FUN_1e5dd123950();
        break;
      case 5:
        FUN_1e5dd123950();
        break;
      case 8:
      case 9:
        FUN_1e5dd126440();
        break;
      case 10:
      case 0xb:
        FUN_1e5dd127270();
        break;
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
        FUN_1e5dd127de0();
      }
      thunk_FUN_1e5dd0e06e0(param_1[1]);
    }
    if (param_1[2] != 0) {
      FUN_1e5dd1016d0(param_1[2],(ulonglong)*(byte *)(*param_1 + 5) * 2);
    }
    FUN_1e5dd1016b0(param_1,0x18);
  }
  return;
}

