/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb9c90
 * RVA: 0xB9C90
 * Ghidra symbol: FUN_1e5dccb9c90
 * Signature: undefined FUN_1e5dccb9c90(void)
 */

undefined4 FUN_1e5dccb9c90(undefined8 param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 local_480 [40];
  undefined1 local_458 [32];
  undefined1 local_438 [48];
  undefined1 local_408 [1032];
  
  FUN_1e5dcc52d50(local_480,param_1,1);
  plVar1 = (longlong *)FUN_1e5dcc13060(DAT_1e5dd3ea8a8);
  if (plVar1 == (longlong *)0x0) {
    thunk_FUN_1e5dcc10ce0(local_480);
  }
  else {
    FUN_1e5dcc15ab0(local_458,1,local_408,0x400);
    FUN_1e5dcc15570(local_438,1,6);
    uVar2 = FUN_1e5dcc0f3c0(local_480);
    FUN_1e5dcc159c0(local_438,uVar2);
    FUN_1e5dcc15a20(plVar1,local_458,1,0);
    (**(code **)(*plVar1 + 0x170))(plVar1,0);
    FUN_1e5dcc15b70(local_458);
    thunk_FUN_1e5dcc10ce0(local_480);
  }
  return 0;
}

