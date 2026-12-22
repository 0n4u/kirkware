/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd104d30
 * RVA: 0x504D30
 * Ghidra symbol: FUN_1e5dd104d30
 * Signature: undefined FUN_1e5dd104d30(void)
 */

void FUN_1e5dd104d30(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = *(short *)(param_2 + 8);
  if ((int)*(short *)(param_3 + 8) * (int)sVar3 * param_4 < 0) {
    iVar1 = FUN_1e5dd1052f0(param_2,param_3);
    if (iVar1 < 0) {
      iVar1 = FUN_1e5dd10b210(param_1,param_3,param_2);
      if (iVar1 != 0) {
        return;
      }
      sVar3 = -sVar3;
    }
    else {
      iVar2 = FUN_1e5dd10b210(param_1,param_2,param_3);
      if (iVar2 != 0) {
        return;
      }
      if (iVar1 == 0) {
        sVar3 = 1;
      }
    }
    *(short *)(param_1 + 8) = sVar3;
  }
  else {
    iVar1 = FUN_1e5dd104f80();
    if (iVar1 == 0) {
      *(short *)(param_1 + 8) = sVar3;
    }
  }
  return;
}

