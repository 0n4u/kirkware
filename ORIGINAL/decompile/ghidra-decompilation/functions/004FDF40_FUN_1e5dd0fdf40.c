/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fdf40
 * RVA: 0x4FDF40
 * Ghidra symbol: FUN_1e5dd0fdf40
 * Signature: undefined FUN_1e5dd0fdf40(void)
 */

undefined8 FUN_1e5dd0fdf40(uint param_1,ushort param_2)

{
  undefined8 uVar1;
  
  if ((param_1 & 0x7fc00000) == 0x3800000) {
    if (param_2 == 0x1100) {
      return 0;
    }
  }
  else if (((param_1 & 0x7fc00000) == 0x3c00000) && ((param_2 & 0x7000) == 0x2000)) {
    uVar1 = 0xffffff79;
    if (1 < (uint)(1 << ((byte)(param_2 >> 8) & 7))) {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffffff79;
}

