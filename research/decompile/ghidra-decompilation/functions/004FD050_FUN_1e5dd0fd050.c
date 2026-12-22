/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fd050
 * RVA: 0x4FD050
 * Ghidra symbol: FUN_1e5dd0fd050
 * Signature: undefined FUN_1e5dd0fd050(void)
 */

undefined8 FUN_1e5dd0fd050(uint *param_1,uint param_2)

{
  undefined8 uVar1;
  uint uVar2;
  
  if (*param_1 != 0) {
    return 0xffffff77;
  }
  if ((param_2 & 0x7f000000) == 0x9000000) {
    uVar2 = param_2 & 0xfe00ffff | 0x8000000;
    if (uVar2 != 0x8000000) {
      if (((param_2 & 0xffff0000 | 0x9000000) + 0xf6ff0000 & 0xfffeffff) != 0) {
        return 0xffffff7a;
      }
      if (uVar2 != 0x8000609) goto LAB_1e5dd0fd0db;
    }
  }
  else if ((param_2 & 0x7f000000) == 0x8000000) {
LAB_1e5dd0fd0db:
    uVar1 = FUN_1e5dd0fd100();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *param_1 = param_2;
    return uVar1;
  }
  return 0xffffff79;
}

