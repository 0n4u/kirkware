/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101e40
 * RVA: 0x501E40
 * Ghidra symbol: FUN_1e5dd101e40
 * Signature: undefined FUN_1e5dd101e40(void)
 */

undefined8 FUN_1e5dd101e40(longlong *param_1)

{
  undefined8 uVar1;
  
  if (((param_1 != (longlong *)0x0) && (*param_1 != 0)) && (param_1[2] != 0)) {
    if ((param_1 != (longlong *)0x0) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
      switch(*(undefined4 *)*param_1) {
      case 3:
        uVar1 = FUN_1e5dd121750(param_1[1]);
        return uVar1;
      case 4:
        uVar1 = FUN_1e5dd1239b0(param_1[1]);
        return uVar1;
      case 5:
        uVar1 = FUN_1e5dd125340(param_1[1]);
        return uVar1;
      case 8:
      case 9:
        uVar1 = FUN_1e5dd126530(param_1[1]);
        return uVar1;
      case 10:
      case 0xb:
        uVar1 = FUN_1e5dd1273a0(param_1[1]);
        return uVar1;
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
        uVar1 = FUN_1e5dd127e80(param_1[1]);
        return uVar1;
      }
    }
    return 0xffffaf00;
  }
  return 0xffffaf00;
}

