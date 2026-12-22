/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca2260
 * RVA: 0xA2260
 * Ghidra symbol: FUN_1e5dcca2260
 * Signature: undefined FUN_1e5dcca2260(void)
 */

void FUN_1e5dcca2260(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_120 [8];
  undefined1 local_118 [280];
  
  if (*(char *)(param_1 + 0x40) != '\x0f') {
    DAT_1e5dd43c64b = 0;
  }
  uVar2 = FUN_1e5dcca2320(local_118,param_1);
  lVar1 = DAT_1e5dd769650;
  FUN_1e5dcc29aa0(local_120,DAT_1e5dd769650);
  thunk_FUN_1e5dccd0ce0(lVar1 + 0x50,uVar2);
  FUN_1e5dcc29a90(local_120);
  FUN_1e5dcca2070(uVar2);
  FUN_1e5dcca2070(param_1);
  return;
}

