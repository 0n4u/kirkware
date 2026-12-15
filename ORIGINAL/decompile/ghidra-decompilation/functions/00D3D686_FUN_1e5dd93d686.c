/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93d686
 * RVA: 0xD3D686
 * Ghidra symbol: FUN_1e5dd93d686
 * Signature: undefined FUN_1e5dd93d686(void)
 */

void FUN_1e5dd93d686(ulonglong param_1)

{
  ulonglong *puVar1;
  
  puVar1 = (ulonglong *)(param_1 ^ 0x7ffe72e9);
  if (puVar1 == (ulonglong *)0x0) {
    FUN_1e5dd93dc85(0,0x7cffaa1a);
    return;
  }
  *puVar1 = 0x5b57c886;
  *puVar1 = *puVar1 << 6;
  if ((longlong)*puVar1 < 0) {
    FUN_1e5dd93ddea();
    return;
  }
  *puVar1 = *puVar1 | 0xb5ff7cb;
  *puVar1 = *puVar1 << 6;
  FUN_1e5dd93d5fb();
  return;
}

