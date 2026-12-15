/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fae10
 * RVA: 0x4FAE10
 * Ghidra symbol: FUN_1e5dd0fae10
 * Signature: undefined FUN_1e5dd0fae10(void)
 */

int FUN_1e5dd0fae10(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_2 == 0) {
    lVar2 = 0;
    lVar4 = 0;
    param_1 = 0;
  }
  else {
    lVar2 = _calloc_base(param_2,1);
    lVar4 = param_2;
    if (lVar2 == 0) {
      iVar1 = -0x8d;
      iVar3 = 0;
      goto LAB_1e5dd0fae9f;
    }
  }
  iVar1 = FUN_1e5dd0faec0(lVar2,param_2);
  iVar3 = 0;
  if (lVar2 != 0) {
    if (param_1 == 0) {
      iVar3 = -0x97;
    }
    else {
      if (lVar4 != 0) {
        FUN_1e5dd16b4d0(param_1,lVar2,lVar4);
      }
      thunk_FUN_1e5dd0e06e0(lVar2);
      iVar3 = 0;
    }
  }
LAB_1e5dd0fae9f:
  if (iVar3 == 0) {
    iVar3 = iVar1;
  }
  return iVar3;
}

