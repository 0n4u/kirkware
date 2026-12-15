/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc5a80
 * RVA: 0x1C5A80
 * Ghidra symbol: FUN_1e5dcdc5a80
 * Signature: undefined FUN_1e5dcdc5a80(void)
 */

int FUN_1e5dcdc5a80(longlong param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x1000) {
    return 0x296;
  }
  if (param_2 == 0x2000) {
    return 0x297;
  }
  if (param_2 == 0x4000) {
    return 0x298;
  }
  if (param_2 == 0x8000) {
    return 0x299;
  }
  if (param_2 == 0x800) {
    iVar1 = 0x296;
    if (*(char *)(param_1 + 0x59) != '\0') {
      iVar1 = 0x299;
    }
    return iVar1;
  }
  return param_2;
}

