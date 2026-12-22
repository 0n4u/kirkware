/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1100d0
 * RVA: 0x5100D0
 * Ghidra symbol: FUN_1e5dd1100d0
 * Signature: undefined FUN_1e5dd1100d0(void)
 */

void FUN_1e5dd1100d0(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd1054c0();
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd1054c0(param_1 + 0x10,param_2 + 0x10);
    if (iVar1 == 0) {
      FUN_1e5dd1054c0(param_1 + 0x20,param_2 + 0x20);
    }
  }
  return;
}

