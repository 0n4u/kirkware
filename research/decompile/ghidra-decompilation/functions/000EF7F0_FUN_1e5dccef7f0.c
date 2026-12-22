/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccef7f0
 * RVA: 0xEF7F0
 * Ghidra symbol: FUN_1e5dccef7f0
 * Signature: undefined FUN_1e5dccef7f0(void)
 */

undefined8 FUN_1e5dccef7f0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"serve.response");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  if ((lVar2 != 0) && (lVar2 != 0)) {
    uVar1 = FUN_1e5dcc52d50(local_48,param_1,2);
    FUN_1e5dcc1eb30(lVar2 + 0x48,uVar1);
    thunk_FUN_1e5dcc10ce0(local_48);
  }
  return 0;
}

