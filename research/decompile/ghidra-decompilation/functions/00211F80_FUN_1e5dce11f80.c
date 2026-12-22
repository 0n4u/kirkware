/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce11f80
 * RVA: 0x211F80
 * Ghidra symbol: FUN_1e5dce11f80
 * Signature: undefined FUN_1e5dce11f80(void)
 */

void FUN_1e5dce11f80(undefined8 param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 uStack0000000000000030;
  
  local_res18[0] = (*param_2 * 360.0) / 6.2831855;
  local_res20[0] = param_4;
  uStack0000000000000030 = param_3;
  FUN_1e5dce11570(local_res18[0],8,local_res18,&stack0x00000030,local_res20,"%.0f deg",0);
  *param_2 = (local_res18[0] * 6.2831855) / 360.0;
  return;
}

