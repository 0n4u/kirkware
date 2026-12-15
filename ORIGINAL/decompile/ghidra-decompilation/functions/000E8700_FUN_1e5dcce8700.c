/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce8700
 * RVA: 0xE8700
 * Ghidra symbol: FUN_1e5dcce8700
 * Signature: undefined FUN_1e5dcce8700(void)
 */

void FUN_1e5dcce8700(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_18 [24];
  
  FUN_1e5dcc29aa0(local_18,param_1 + 0x7c8);
  while( true ) {
    cVar1 = FUN_1e5dcd021b0(param_1 + 0x818);
    if (cVar1 != '\0') break;
    uVar2 = FUN_1e5dcd02190(param_1 + 0x818);
    FUN_1e5dcccea60(uVar2);
    FUN_1e5dcd02d80(param_1 + 0x818);
  }
  FUN_1e5dcc29a90(local_18);
  return;
}

