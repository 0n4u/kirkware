/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc9b40
 * RVA: 0xC9B40
 * Ghidra symbol: FUN_1e5dccc9b40
 * Signature: undefined FUN_1e5dccc9b40(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dccc9b40(undefined8 param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  double dVar4;
  int local_54 [4];
  undefined4 local_44;
  code *local_40;
  undefined8 local_38;
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  local_40 = DAT_1e5dd3ea108;
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_54[0] = (int)dVar4;
  cVar1 = FUN_1e5dcc52dc0(param_1,3);
  local_54[1] = 4;
  local_54[2] = 0;
  piVar3 = (int *)FUN_1e5dcc14ff0(local_54,local_54 + 2,local_54 + 1);
  local_54[0] = *piVar3;
  cVar2 = FUN_1e5dcc0f3a0(local_30);
  if ((cVar2 == '\0') && (cVar1 != '\0')) {
    local_54[3] = local_54[0];
    local_38 = FUN_1e5dcc0f3c0(local_30);
    FUN_1e5dce7cd20(local_38,local_54[3]);
  }
  else {
    FUN_1e5dce80d20(local_30,local_54[0]);
  }
  local_44 = 0;
  thunk_FUN_1e5dcc10ce0(local_30);
  return local_44;
}

