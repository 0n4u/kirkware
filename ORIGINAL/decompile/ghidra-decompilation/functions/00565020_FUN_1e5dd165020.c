/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd165020
 * RVA: 0x565020
 * Ghidra symbol: FUN_1e5dd165020
 * Signature: undefined FUN_1e5dd165020(void)
 */

int FUN_1e5dd165020(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [16];
  
  FUN_1e5dd108220(local_18);
  iVar1 = FUN_1e5dd10b3c0(local_18,param_2,2);
  if (iVar1 == 0) {
    iVar2 = FUN_1e5dd105390(param_1,2);
    if (-1 < iVar2) {
      iVar2 = FUN_1e5dd1053e0(param_1,local_18);
      if (iVar2 < 1) goto LAB_1e5dd165078;
    }
    iVar1 = -0x3080;
  }
LAB_1e5dd165078:
  FUN_1e5dd107710(local_18);
  return iVar1;
}

