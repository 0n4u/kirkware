/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb9440
 * RVA: 0xB9440
 * Ghidra symbol: FUN_1e5dccb9440
 * Signature: undefined FUN_1e5dccb9440(void)
 */

undefined4 FUN_1e5dccb9440(undefined8 param_1)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  plVar1 = *(longlong **)(DAT_1e5dd76bcf0 + 8);
  pcVar2 = *(code **)(*plVar1 + 8);
  uVar3 = FUN_1e5dcc0f3c0(local_30);
  (*pcVar2)(plVar1,uVar3);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 0;
}

