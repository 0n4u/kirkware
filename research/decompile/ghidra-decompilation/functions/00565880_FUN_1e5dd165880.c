/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd165880
 * RVA: 0x565880
 * Ghidra symbol: FUN_1e5dd165880
 * Signature: undefined FUN_1e5dd165880(void)
 */

int FUN_1e5dd165880(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (param_3 != 0) {
    uVar3 = FUN_1e5dd10b1f0();
    if (param_3 <= uVar3) {
      iVar1 = FUN_1e5dd10a950(param_1 + 0x40,param_2,param_3);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar1 + -0x3200;
      }
      return iVar2;
    }
  }
  return -0x3080;
}

