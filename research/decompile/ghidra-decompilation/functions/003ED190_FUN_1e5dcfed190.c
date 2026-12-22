/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed190
 * RVA: 0x3ED190
 * Ghidra symbol: FUN_1e5dcfed190
 * Signature: undefined FUN_1e5dcfed190(void)
 */

undefined8 FUN_1e5dcfed190(void)

{
  undefined8 uVar1;
  
  if (*(code **)(PTR_DAT_1e5dd2f6fc8 + 0x90) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcfed1a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0x90))();
    return uVar1;
  }
  return 4;
}

