/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccef690
 * RVA: 0xEF690
 * Ghidra symbol: FUN_1e5dccef690
 * Signature: undefined FUN_1e5dccef690(void)
 */

undefined8 FUN_1e5dccef690(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"serve.response");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  if ((lVar2 != 0) && (lVar2 != 0)) {
    uVar1 = FUN_1e5dcc52d50(local_88,param_1,3);
    uVar3 = FUN_1e5dcc52d50(local_a8,param_1,2);
    uVar1 = FUN_1e5dccff9a0(local_68,uVar3,uVar1);
    FUN_1e5dccffa40(lVar2 + 0x30,uVar1);
    thunk_FUN_1e5dcc10ce0(local_48);
    thunk_FUN_1e5dcc10ce0(local_68);
    thunk_FUN_1e5dcc10ce0(local_a8);
    thunk_FUN_1e5dcc10ce0(local_88);
  }
  return 0;
}

