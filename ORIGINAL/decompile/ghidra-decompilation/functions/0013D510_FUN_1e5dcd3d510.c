/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3d510
 * RVA: 0x13D510
 * Ghidra symbol: FUN_1e5dcd3d510
 * Signature: undefined FUN_1e5dcd3d510(void)
 */

void FUN_1e5dcd3d510(longlong param_1)

{
  char cVar1;
  undefined1 local_18 [24];
  
  FUN_1e5dcc29aa0(local_18,param_1);
  while( true ) {
    cVar1 = FUN_1e5dcd021b0(param_1 + 0x50);
    if (cVar1 != '\0') break;
    FUN_1e5dcd49880(param_1 + 0x50);
  }
  FUN_1e5dcc29a90(local_18);
  return;
}

