/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff79c0
 * RVA: 0x3F79C0
 * Ghidra symbol: FUN_1e5dcff79c0
 * Signature: undefined FUN_1e5dcff79c0(void)
 */

undefined * FUN_1e5dcff79c0(int param_1)

{
  undefined *puVar1;
  
  if (param_1 == 8) {
    return &DAT_1e5dd1b0fc4;
  }
  if (param_1 != 0x10) {
    puVar1 = &DAT_1e5dd1b0fcc;
    if (param_1 != 0x20) {
      puVar1 = &DAT_1e5dd243c45;
    }
    return puVar1;
  }
  return &DAT_1e5dd1b0fc8;
}

