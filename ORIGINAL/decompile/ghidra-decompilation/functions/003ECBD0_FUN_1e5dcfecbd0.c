/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfecbd0
 * RVA: 0x3ECBD0
 * Ghidra symbol: FUN_1e5dcfecbd0
 * Signature: undefined FUN_1e5dcfecbd0(void)
 */

ulonglong FUN_1e5dcfecbd0(void)

{
  ulonglong uVar1;
  
  if (*(code **)(PTR_DAT_1e5dd2f6fc8 + 0xa0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcfecbe3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0xa0))();
    return uVar1;
  }
  return (ulonglong)PTR_DAT_1e5dd2f6fc8 & 0xffffffffffffff00;
}

