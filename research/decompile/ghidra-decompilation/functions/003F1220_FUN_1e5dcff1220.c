/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff1220
 * RVA: 0x3F1220
 * Ghidra symbol: FUN_1e5dcff1220
 * Signature: undefined FUN_1e5dcff1220(void)
 */

int FUN_1e5dcff1220(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined4 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 local_res8;
  
  local_res8 = 0;
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x158);
  if (lVar1 == 0) {
    iVar3 = 0x1b;
    *param_1 = 0;
  }
  else {
    iVar3 = FUN_1e5dcff1c80(lVar1,param_4,param_5);
    if (iVar3 == 0) {
      iVar3 = FUN_1e5dd001c70(&local_res8,&PTR_DAT_1e5dd2f7160,lVar1);
    }
    uVar2 = 0;
    if (iVar3 == 0) {
      uVar2 = local_res8;
    }
    *param_1 = uVar2;
    if (iVar3 == 0) {
      return 0;
    }
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
  local_res8 = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
  return iVar3;
}

