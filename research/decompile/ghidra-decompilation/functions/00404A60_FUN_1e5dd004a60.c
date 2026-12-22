/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004a60
 * RVA: 0x404A60
 * Ghidra symbol: FUN_1e5dd004a60
 * Signature: undefined FUN_1e5dd004a60(void)
 */

int FUN_1e5dd004a60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 local_18 [2];
  
  local_18[0] = 0;
  puVar3 = (undefined4 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (puVar3 == (undefined4 *)0x0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
    iVar2 = 0x1b;
  }
  else {
    *puVar3 = 0;
    *(undefined8 *)(puVar3 + 2) = param_3;
    puVar3[4] = param_5;
    puVar3[5] = param_4;
    iVar2 = FUN_1e5dd001c70(local_18,&PTR_s_SETUP_1e5dd2f72e0,puVar3);
    uVar1 = local_18[0];
    if (iVar2 == 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
      FUN_1e5dd002350(param_1,uVar1);
    }
    else {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar3);
    }
  }
  return iVar2;
}

