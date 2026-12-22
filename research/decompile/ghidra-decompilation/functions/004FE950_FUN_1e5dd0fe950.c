/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fe950
 * RVA: 0x4FE950
 * Ghidra symbol: FUN_1e5dd0fe950
 * Signature: undefined FUN_1e5dd0fe950(void)
 */

uint FUN_1e5dd0fe950(ushort param_1,ulonglong param_2)

{
  if (param_1 < 0x2005) {
    if (param_1 != 0x2004) {
      if (((param_1 != 0x1001) && (param_1 != 0x1100)) &&
         ((param_1 != 0x1200 && ((param_1 != 0x1203 && (param_1 != 0x1205)))))) {
        return 0xffffff7a;
      }
LAB_1e5dd0fe9d4:
      return -(uint)((param_2 & 7) != 0) & 0xffffff79;
    }
    if (param_2 == 0x100) {
      return 0;
    }
  }
  else if (param_1 == 0x2301) {
    if (((param_2 - 0x40 & 0xffffffffffffff3f) == 0) && (param_2 != 0x100)) {
      return 0;
    }
  }
  else {
    if (((param_1 != 0x2400) && (param_1 != 0x2403)) && (param_1 != 0x2406)) {
      return 0xffffff7a;
    }
    if (((param_2 - 0x80 & 0xffffffffffffff3f) == 0) && (param_2 != 0x140)) goto LAB_1e5dd0fe9d4;
  }
  return 0xffffff79;
}

