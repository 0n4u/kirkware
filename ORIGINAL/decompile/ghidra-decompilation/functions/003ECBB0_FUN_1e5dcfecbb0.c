/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfecbb0
 * RVA: 0x3ECBB0
 * Ghidra symbol: FUN_1e5dcfecbb0
 * Signature: undefined FUN_1e5dcfecbb0(void)
 */

undefined8 FUN_1e5dcfecbb0(void)

{
  undefined8 uVar1;
  
  if (*(code **)(PTR_DAT_1e5dd2f6fc8 + 0x98) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcfecbc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0x98))();
    return uVar1;
  }
  return 0;
}

