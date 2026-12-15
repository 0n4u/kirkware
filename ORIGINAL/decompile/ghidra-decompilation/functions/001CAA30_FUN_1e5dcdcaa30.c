/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcaa30
 * RVA: 0x1CAA30
 * Ghidra symbol: FUN_1e5dcdcaa30
 * Signature: undefined FUN_1e5dcdcaa30(void)
 */

void FUN_1e5dcdcaa30(undefined8 param_1)

{
  if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcdcaa4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),param_1);
    return;
  }
  return;
}

