/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce454e0
 * RVA: 0x2454E0
 * Ghidra symbol: FUN_1e5dce454e0
 * Signature: undefined FUN_1e5dce454e0(void)
 */

undefined4 FUN_1e5dce454e0(byte param_1)

{
  int iVar1;
  
  iVar1 = isalnum((uint)param_1);
  if ((iVar1 == 0) && (param_1 != 0x5f)) {
    return 0;
  }
  return 1;
}

