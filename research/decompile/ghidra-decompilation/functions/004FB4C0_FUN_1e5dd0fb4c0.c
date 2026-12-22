/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fb4c0
 * RVA: 0x4FB4C0
 * Ghidra symbol: FUN_1e5dd0fb4c0
 * Signature: undefined FUN_1e5dd0fb4c0(void)
 */

int FUN_1e5dd0fb4c0(int *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (*param_1 == 0) {
    iVar1 = -0x89;
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    lVar2 = _calloc_base(param_3,1);
    if (lVar2 == 0) {
      iVar1 = -0x8d;
    }
    else {
      FUN_1e5dd16b4d0(lVar2,param_2,param_3);
      if (*param_1 == 1) {
        iVar1 = FUN_1e5dd114720(param_1 + 2,lVar2,param_3);
        if (iVar1 == 0) goto LAB_1e5dd0fb558;
      }
      else {
        iVar1 = -0x89;
      }
    }
  }
  if (*param_1 != 0) {
    if (*param_1 == 1) {
      FUN_1e5dd113fa0(param_1 + 2);
    }
    *param_1 = 0;
  }
LAB_1e5dd0fb558:
  thunk_FUN_1e5dd0e06e0(lVar2);
  return iVar1;
}

