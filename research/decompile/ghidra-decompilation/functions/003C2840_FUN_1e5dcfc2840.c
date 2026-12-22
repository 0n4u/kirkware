/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc2840
 * RVA: 0x3C2840
 * Ghidra symbol: FUN_1e5dcfc2840
 * Signature: undefined FUN_1e5dcfc2840(void)
 */

void FUN_1e5dcfc2840(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  int local_res18;
  int local_res1c;
  
  local_res18 = FUN_1e5dcf79a50(*param_3);
  local_res18 = local_res18 >> 0x10;
  local_res1c = FUN_1e5dcf79a50(param_3[1]);
  local_res1c = local_res1c >> 0x10;
  FUN_1e5dcfbff50(param_1,param_2,1,&local_res18);
  return;
}

