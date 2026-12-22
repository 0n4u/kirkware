/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe94d0
 * RVA: 0x3E94D0
 * Ghidra symbol: FUN_1e5dcfe94d0
 * Signature: undefined FUN_1e5dcfe94d0(void)
 */

void FUN_1e5dcfe94d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  if ((((param_1 != 0) && (*(char *)(param_1 + 0xa59) != '\0')) &&
      ((*(longlong *)(param_1 + 0x12a8) == 0 || (0 < *(int *)(*(longlong *)(param_1 + 0x12a8) + 8)))
      )) && (0 < DAT_1e5dd2f6e18)) {
    local_res18 = param_3;
    local_res20 = param_4;
    FUN_1e5dcfe9530(param_1,&PTR_s_WRITE_1e5dd2f6e10,param_2,&local_res18);
  }
  return;
}

