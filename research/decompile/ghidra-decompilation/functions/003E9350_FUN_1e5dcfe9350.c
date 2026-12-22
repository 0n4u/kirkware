/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9350
 * RVA: 0x3E9350
 * Ghidra symbol: FUN_1e5dcfe9350
 * Signature: undefined FUN_1e5dcfe9350(void)
 */

void FUN_1e5dcfe9350(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  if ((((param_1 != 0) && (*(char *)(param_1 + 0xa59) != '\0')) &&
      ((*(longlong *)(param_1 + 0x12a8) == 0 || (0 < *(int *)(*(longlong *)(param_1 + 0x12a8) + 8)))
      )) && (0 < DAT_1e5dd2f6dd8)) {
    local_res18 = param_3;
    local_res20 = param_4;
    FUN_1e5dcfe9530(param_1,&PTR_DAT_1e5dd2f6dd0,param_2,&local_res18);
  }
  return;
}

