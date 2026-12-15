/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb9a60
 * RVA: 0xB9A60
 * Ghidra symbol: FUN_1e5dccb9a60
 * Signature: undefined FUN_1e5dccb9a60(void)
 */

undefined4 FUN_1e5dccb9a60(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_498 [32];
  undefined1 local_478 [32];
  undefined1 local_458 [32];
  undefined1 local_438 [48];
  undefined1 local_408 [1032];
  
  FUN_1e5dcc52d50(local_478,param_1,1);
  FUN_1e5dcc52d50(local_498,param_1,2);
  lVar1 = FUN_1e5dcc13060(DAT_1e5dd3ea8a8);
  if (lVar1 == 0) {
    thunk_FUN_1e5dcc10ce0(local_498);
    thunk_FUN_1e5dcc10ce0(local_478);
  }
  else {
    FUN_1e5dcc15ab0(local_458,5,local_408,0x400);
    FUN_1e5dcc15570(local_438,5,6);
    FUN_1e5dcc159b0(local_438,1);
    uVar2 = FUN_1e5dcc0f3c0(local_478);
    FUN_1e5dcc159c0(local_438,uVar2);
    uVar2 = FUN_1e5dcc0f3c0(local_498);
    FUN_1e5dcc159c0(local_438,uVar2);
    FUN_1e5dcc15a20(lVar1,local_458,1,0);
    FUN_1e5dcc15b70(local_458);
    thunk_FUN_1e5dcc10ce0(local_498);
    thunk_FUN_1e5dcc10ce0(local_478);
  }
  return 0;
}

