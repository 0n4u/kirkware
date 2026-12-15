/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd458d0
 * RVA: 0x1458D0
 * Ghidra symbol: FUN_1e5dcd458d0
 * Signature: undefined FUN_1e5dcd458d0(void)
 */

undefined4 FUN_1e5dcd458d0(undefined8 param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  undefined1 local_40 [8];
  code *local_38;
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  cVar2 = FUN_1e5dcc29960(local_30,"default");
  if (cVar2 == '\0') {
    lVar3 = FUN_1e5dcd3d050(DAT_1e5dd769880,local_30);
    lVar1 = DAT_1e5dd769880;
    if (lVar3 == 0) {
      (*DAT_1e5dd3ea598)(param_1,0);
      thunk_FUN_1e5dcc10ce0(local_30);
    }
    else {
      FUN_1e5dcc29aa0(local_40,DAT_1e5dd769880);
      FUN_1e5dcd49a50(lVar1 + 0x50,local_30);
      FUN_1e5dcc29a90(local_40);
      DAT_1e5dd76c841 = 1;
      local_38 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,1);
      thunk_FUN_1e5dcc10ce0(local_30);
    }
  }
  else {
    (*DAT_1e5dd3ea598)(param_1,0);
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  return 1;
}

