/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc556c0
 * RVA: 0x556C0
 * Ghidra symbol: FUN_1e5dcc556c0
 * Signature: undefined FUN_1e5dcc556c0(void)
 */

undefined4 FUN_1e5dcc556c0(undefined8 param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 local_28 [40];
  
  FUN_1e5dcc557e0(local_28,param_1,1);
  pcVar1 = DAT_1e5dd3ea248;
  uVar2 = FUN_1e5dcc0f3c0(local_28);
  (*pcVar1)(param_1,param_1,uVar2,1);
  thunk_FUN_1e5dcc10ce0(local_28);
  return 1;
}

