/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb8c30
 * RVA: 0xB8C30
 * Ghidra symbol: FUN_1e5dccb8c30
 * Signature: undefined FUN_1e5dccb8c30(void)
 */

undefined4 FUN_1e5dccb8c30(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 local_90;
  code *local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_70,param_1,1);
  uVar2 = FUN_1e5dcc28f30(local_70,0,10);
  FUN_1e5dcc93400(&local_90,uVar2,1,1);
  cVar1 = FUN_1e5dcc291c0(&DAT_1e5dd76cbd0,local_90);
  if (cVar1 == '\0') {
    local_88 = DAT_1e5dd3ea458;
    (*DAT_1e5dd3ea458)(param_1);
    thunk_FUN_1e5dcc10ce0(local_70);
  }
  else {
    FUN_1e5dcc29250(&DAT_1e5dd76cbd0,local_50,local_90);
    local_80 = local_30;
    local_78 = FUN_1e5dcc0f400(local_80,local_50);
    FUN_1e5dcc55850(param_1,local_78);
    thunk_FUN_1e5dcc10ce0(local_50);
    thunk_FUN_1e5dcc10ce0(local_70);
  }
  return 1;
}

