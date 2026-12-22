/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc59df0
 * RVA: 0x59DF0
 * Ghidra symbol: FUN_1e5dcc59df0
 * Signature: undefined FUN_1e5dcc59df0(void)
 */

void FUN_1e5dcc59df0(undefined8 param_1)

{
  undefined8 local_res8 [4];
  undefined8 local_18 [3];
  
  local_res8[0] = param_1;
  local_18[0] = FUN_1e5dcc57130(param_1);
  FUN_1e5dcc60400(&DAT_1e5dd769418,local_18);
  FUN_1e5dcc60180(&DAT_1e5dd769490,local_18);
  FUN_1e5dcc617a0(&DAT_1e5dd3ce8c0,local_res8);
  return;
}

