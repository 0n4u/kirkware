/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc2030
 * RVA: 0xC2030
 * Ghidra symbol: FUN_1e5dccc2030
 * Signature: undefined FUN_1e5dccc2030(void)
 */

undefined4 FUN_1e5dccc2030(undefined8 param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 local_28 [40];
  
  FUN_1e5dcc0f4c0(local_28);
  FUN_1e5dcd9eed0(local_28);
  pcVar1 = DAT_1e5dd3ea3c8;
  uVar2 = FUN_1e5dcc0f3c0(local_28);
  (*pcVar1)(param_1,uVar2);
  thunk_FUN_1e5dcc10ce0(local_28);
  return 1;
}

