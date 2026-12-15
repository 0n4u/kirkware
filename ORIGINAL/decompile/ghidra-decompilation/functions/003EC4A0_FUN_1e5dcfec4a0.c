/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfec4a0
 * RVA: 0x3EC4A0
 * Ghidra symbol: FUN_1e5dcfec4a0
 * Signature: undefined FUN_1e5dcfec4a0(void)
 */

ulonglong FUN_1e5dcfec4a0(void)

{
  ulonglong uVar1;
  
  if (*(code **)(PTR_DAT_1e5dd2f6fc8 + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcfec4b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0x50))();
    return uVar1;
  }
  return (ulonglong)PTR_DAT_1e5dd2f6fc8 & 0xffffffffffffff00;
}

