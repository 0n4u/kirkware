/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc717b0
 * RVA: 0x717B0
 * Ghidra symbol: FUN_1e5dcc717b0
 * Signature: undefined FUN_1e5dcc717b0(void)
 */

int FUN_1e5dcc717b0(uint param_1)

{
  int iVar1;
  
  iVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> iVar1 == 0; iVar1 = iVar1 + -1) {
    }
  }
  return iVar1;
}

