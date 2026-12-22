/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1d440
 * RVA: 0x1D440
 * Ghidra symbol: FUN_1e5dcc1d440
 * Signature: undefined FUN_1e5dcc1d440(void)
 */

undefined4 * FUN_1e5dcc1d440(undefined8 param_1,undefined4 *param_2,float param_3,float param_4)

{
  undefined8 local_res8 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  
  local_res8[0] = param_1;
  FUN_1e5dcdc72d0(param_3 * param_4,0x3f800000,0x3f800000,local_res8,local_res18,local_res20);
  *param_2 = (undefined4)local_res8[0];
  param_2[1] = local_res18[0];
  param_2[2] = local_res20[0];
  param_2[3] = 0x3f800000;
  return param_2;
}

