/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed170
 * RVA: 0x3ED170
 * Ghidra symbol: FUN_1e5dcfed170
 * Signature: undefined FUN_1e5dcfed170(void)
 */

undefined8 FUN_1e5dcfed170(void)

{
  undefined8 uVar1;
  
  if (*(code **)(PTR_DAT_1e5dd2f6fc8 + 0x88) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcfed183. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0x88))();
    return uVar1;
  }
  return 4;
}

