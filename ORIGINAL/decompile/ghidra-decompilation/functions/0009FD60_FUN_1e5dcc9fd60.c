/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9fd60
 * RVA: 0x9FD60
 * Ghidra symbol: FUN_1e5dcc9fd60
 * Signature: undefined FUN_1e5dcc9fd60(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dcc9fd60(undefined8 param_1)

{
  char cVar1;
  int *piVar2;
  double dVar3;
  int local_58 [4];
  undefined4 local_48;
  code *local_40;
  undefined8 local_38;
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  local_40 = DAT_1e5dd3ea108;
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_58[0] = (int)dVar3;
  local_58[1] = 2;
  local_58[2] = 0;
  piVar2 = (int *)FUN_1e5dcc14ff0(local_58,local_58 + 2,local_58 + 1);
  local_58[0] = *piVar2;
  cVar1 = FUN_1e5dcc0f3a0(local_30);
  if (cVar1 == '\0') {
    local_58[3] = local_58[0];
    local_38 = FUN_1e5dcc0f3c0(local_30);
    FUN_1e5dce826e0(local_38,local_58[3]);
  }
  local_48 = 0;
  thunk_FUN_1e5dcc10ce0(local_30);
  return local_48;
}

