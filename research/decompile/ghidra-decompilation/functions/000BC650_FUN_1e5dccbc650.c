/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbc650
 * RVA: 0xBC650
 * Ghidra symbol: FUN_1e5dccbc650
 * Signature: undefined FUN_1e5dccbc650(void)
 */

undefined4 FUN_1e5dccbc650(undefined8 param_1)

{
  float *pfVar1;
  double dVar2;
  int local_98;
  float *local_90;
  undefined1 local_20 [32];
  
  FUN_1e5dcda1b90(local_20);
  FUN_1e5dcc55e50(param_1);
  local_98 = 1;
  local_90 = (float *)FUN_1e5dcc0eab0(local_20);
  pfVar1 = (float *)FUN_1e5dcc0eaa0(local_20);
  for (; local_90 != pfVar1; local_90 = local_90 + 3) {
    dVar2 = (double)local_98;
    local_98 = local_98 + 1;
    (*DAT_1e5dd3ea590)(param_1,dVar2);
    FUN_1e5dcc55e50(param_1);
    (*DAT_1e5dd3ea590)(param_1,(double)*local_90);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb54);
    (*DAT_1e5dd3ea590)(param_1,(double)local_90[1]);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb70);
    (*DAT_1e5dd3ea590)(param_1,(double)local_90[2]);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd262700);
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
  }
  thunk_FUN_1e5dcc3df40(local_20);
  return 1;
}

