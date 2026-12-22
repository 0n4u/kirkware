/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd45700
 * RVA: 0x145700
 * Ghidra symbol: FUN_1e5dcd45700
 * Signature: undefined FUN_1e5dcd45700(void)
 */

undefined4 FUN_1e5dcd45700(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  longlong lVar3;
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined4 local_a8 [14];
  undefined1 local_70 [32];
  undefined1 local_50 [56];
  float local_18;
  
  FUN_1e5dcc52d50(local_e8,param_1,1);
  cVar2 = FUN_1e5dcc29960(local_e8,"default");
  if (cVar2 == '\0') {
    lVar3 = FUN_1e5dcd3d050(DAT_1e5dd769880,local_e8);
    if (lVar3 == 0) {
      FUN_1e5dcc52d50(local_c8,param_1,2);
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
      FUN_1e5dcd3d3a0(local_a8);
      local_a8[0] = 9;
      FUN_1e5dcc2a060(local_70,local_e8);
      FUN_1e5dcc2a060(local_50,local_c8);
      local_18 = (float)dVar1;
      FUN_1e5dcd3cef0(DAT_1e5dd769880,local_e8,local_a8,0);
      DAT_1e5dd76c841 = 1;
      (*DAT_1e5dd3ea598)(param_1,1);
      FUN_1e5dcd3d200(local_a8);
      thunk_FUN_1e5dcc10ce0(local_c8);
      thunk_FUN_1e5dcc10ce0(local_e8);
    }
    else {
      (*DAT_1e5dd3ea598)(param_1,1);
      thunk_FUN_1e5dcc10ce0(local_e8);
    }
  }
  else {
    (*DAT_1e5dd3ea598)(param_1,0);
    thunk_FUN_1e5dcc10ce0(local_e8);
  }
  return 1;
}

