/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111760
 * RVA: 0x511760
 * Ghidra symbol: FUN_1e5dd111760
 * Signature: undefined FUN_1e5dd111760(void)
 */

ulonglong FUN_1e5dd111760(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_1e5dd10b010(param_2,param_3);
  if ((int)uVar2 == 0) {
    param_1 = param_1 + 8;
    iVar1 = FUN_1e5dd1053e0(param_2,param_1);
    while (-1 < iVar1) {
      uVar2 = FUN_1e5dd10b210(param_2,param_2,param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      iVar1 = FUN_1e5dd1053e0(param_2,param_1);
    }
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

