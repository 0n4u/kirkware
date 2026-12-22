/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce8780
 * RVA: 0xE8780
 * Ghidra symbol: FUN_1e5dcce8780
 * Signature: undefined FUN_1e5dcce8780(void)
 */

undefined8 FUN_1e5dcce8780(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_a0;
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  lVar1 = FUN_1e5dcc0f360(param_2,&DAT_1e5dd2692ec,0);
  lVar1 = lVar1 + 2;
  lVar2 = FUN_1e5dcc0f360(param_2,&DAT_1e5dd267d64,lVar1);
  FUN_1e5dcc36ae0(param_2,local_70,lVar1,lVar2 - lVar1);
  lVar1 = FUN_1e5dcc0f360(local_70,&DAT_1e5dd263b60,0);
  if (lVar1 == -1) {
    local_a0 = FUN_1e5dcc0f400(local_50,local_70);
  }
  else {
    local_a0 = FUN_1e5dcc36ae0(local_70,local_30,0,lVar1);
  }
  FUN_1e5dcc0f3d0(param_1,local_a0);
  if (lVar1 == -1) {
    thunk_FUN_1e5dcc10ce0(local_50);
  }
  else {
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  thunk_FUN_1e5dcc10ce0(local_70);
  return param_1;
}

