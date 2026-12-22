/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5c0e0
 * RVA: 0x5C0E0
 * Ghidra symbol: FUN_1e5dcc5c0e0
 * Signature: undefined FUN_1e5dcc5c0e0(void)
 */

undefined8 FUN_1e5dcc5c0e0(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 local_28 [40];
  
  lVar2 = FUN_1e5dcc5b0c0(param_1,1);
  pcVar1 = DAT_1e5dd3ea3c8;
  if (lVar2 != 0) {
    uVar3 = FUN_1e5dcc52d50(local_28,param_1,2);
    uVar3 = FUN_1e5dcc0f3c0(uVar3);
    (*pcVar1)(lVar2,uVar3);
    thunk_FUN_1e5dcc10ce0(local_28);
  }
  return 0;
}

