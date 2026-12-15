/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9e500
 * RVA: 0x9E500
 * Ghidra symbol: FUN_1e5dcc9e500
 * Signature: undefined FUN_1e5dcc9e500(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dcc9e500(undefined8 param_1)

{
  double dVar1;
  float *pfVar2;
  float local_c8 [4];
  undefined4 local_b8;
  code *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_50,param_1,1);
  FUN_1e5dcc52d50(local_70,param_1,2);
  FUN_1e5dcc52d50(local_90,param_1,3);
  local_b0 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,4);
  local_c8[0] = (float)dVar1;
  local_c8[1] = 2000.0;
  local_c8[2] = 20.0;
  pfVar2 = (float *)FUN_1e5dcc0e540(local_c8,local_c8 + 2,local_c8 + 1);
  local_c8[0] = *pfVar2;
  local_a8 = FUN_1e5dcc572c0(local_30,param_1);
  local_c8[3] = local_c8[0];
  local_a0 = local_a8;
  local_98 = local_a8;
  FUN_1e5dcd8f520(local_50,local_90,local_70,local_c8[0],local_a8);
  thunk_FUN_1e5dcc10ce0(local_30);
  local_b8 = 0;
  thunk_FUN_1e5dcc10ce0(local_90);
  thunk_FUN_1e5dcc10ce0(local_70);
  thunk_FUN_1e5dcc10ce0(local_50);
  return local_b8;
}

