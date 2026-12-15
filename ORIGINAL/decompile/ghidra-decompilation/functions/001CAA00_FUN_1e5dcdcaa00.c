/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcaa00
 * RVA: 0x1CAA00
 * Ghidra symbol: FUN_1e5dcdcaa00
 * Signature: undefined FUN_1e5dcdcaa00(void)
 */

undefined1 * FUN_1e5dcdcaa00(void)

{
  undefined1 *puVar1;
  
  if (*(code **)(DAT_1e5dd3ea8c8 + 0xa8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcdcaa1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (undefined1 *)
             (**(code **)(DAT_1e5dd3ea8c8 + 0xa8))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8));
    return puVar1;
  }
  return &DAT_1e5dd243c45;
}

