/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe99d0
 * RVA: 0x3E99D0
 * Ghidra symbol: FUN_1e5dcfe99d0
 * Signature: undefined FUN_1e5dcfe99d0(void)
 */

undefined8
FUN_1e5dcfe99d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 *local_48;
  char local_40;
  undefined1 local_38 [40];
  
  local_48 = local_38;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_1e5dcfe85a0(local_38,8000000);
  local_40 = '\0';
  FUN_1e5dcfe9c10(&local_48,FUN_1e5dcfe9980,param_1,&local_res10);
  if (local_40 != '\0') {
    FUN_1e5dcfe8570();
    return 0;
  }
  lVar1 = FUN_1e5dcc0eaa0(local_48);
  if (lVar1 != 0) {
    uVar2 = FUN_1e5dcc0eab0(local_48);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd243c45);
  return uVar2;
}

