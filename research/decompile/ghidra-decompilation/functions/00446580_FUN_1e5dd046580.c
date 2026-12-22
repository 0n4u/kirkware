/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd046580
 * RVA: 0x446580
 * Ghidra symbol: FUN_1e5dd046580
 * Signature: undefined FUN_1e5dd046580(void)
 */

undefined4 FUN_1e5dd046580(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined4 local_res18 [2];
  longlong local_res20;
  
  local_res18[0] = 0;
  local_res20 = 0;
  iVar1 = FUN_1e5dd0463b0(param_1,param_2,local_res18,&local_res20);
  if ((iVar1 != 0) && ((local_res20 == param_2 || (*(char *)(local_res20 + param_1) == '\0')))) {
    return local_res18[0];
  }
  return 0;
}

