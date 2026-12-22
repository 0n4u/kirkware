/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5de60
 * RVA: 0x5DE60
 * Ghidra symbol: FUN_1e5dcc5de60
 * Signature: undefined FUN_1e5dcc5de60(void)
 */

void FUN_1e5dcc5de60(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_res8;
  undefined8 local_res10 [3];
  
  local_res8 = param_1;
  local_res10[0] = param_2;
  FUN_1e5dcc1e8b0(&DAT_1e5dd76b350,&local_res8);
  FUN_1e5dcc1e8b0(&DAT_1e5dd76b320,local_res10);
  FUN_1e5dcc5e440(local_res8,local_res10[0]);
  return;
}

