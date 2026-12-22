/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fe1c0
 * RVA: 0x4FE1C0
 * Ghidra symbol: FUN_1e5dd0fe1c0
 * Signature: undefined FUN_1e5dd0fe1c0(void)
 */

int FUN_1e5dd0fe1c0(int *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  
  if (*param_1 == 0) {
    return -0x89;
  }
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
      iVar1 = FUN_1e5dd114a80(param_1 + 4,lVar2,param_3);
      if (iVar1 == 0) goto LAB_1e5dd0fe261;
    }
    else {
      iVar1 = -0x87;
    }
    FUN_1e5dd0fd960(param_1);
  }
LAB_1e5dd0fe261:
  thunk_FUN_1e5dd0e06e0(lVar2);
  return iVar1;
}

