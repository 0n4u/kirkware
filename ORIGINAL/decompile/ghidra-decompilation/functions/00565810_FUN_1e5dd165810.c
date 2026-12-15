/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd165810
 * RVA: 0x565810
 * Ghidra symbol: FUN_1e5dd165810
 * Signature: undefined FUN_1e5dd165810(void)
 */

void FUN_1e5dd165810(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd165180();
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd165180(param_1 + 0x10,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd165180(param_1 + 0x40,param_2,param_3);
      if (iVar1 == 0) {
        FUN_1e5dd165020(param_1 + 0x40,param_1);
      }
    }
  }
  return;
}

