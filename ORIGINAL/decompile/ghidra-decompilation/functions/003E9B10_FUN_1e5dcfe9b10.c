/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9b10
 * RVA: 0x3E9B10
 * Ghidra symbol: FUN_1e5dcfe9b10
 * Signature: undefined FUN_1e5dcfe9b10(void)
 */

undefined8 FUN_1e5dcfe9b10(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 *local_38;
  char local_30;
  undefined1 local_28 [32];
  
  local_38 = local_28;
  FUN_1e5dcfe85a0(local_28,8000000);
  local_30 = '\0';
  FUN_1e5dcfe9c10(&local_38,FUN_1e5dcfe9980,param_1,param_2);
  if (local_30 != '\0') {
    FUN_1e5dcfe8570();
    return 0;
  }
  lVar1 = FUN_1e5dcc0eaa0(local_38);
  if (lVar1 != 0) {
    uVar2 = FUN_1e5dcc0eab0(local_38);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd243c45);
  return uVar2;
}

