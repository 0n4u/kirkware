/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd07fce0
 * RVA: 0x47FCE0
 * Ghidra symbol: FUN_1e5dd07fce0
 * Signature: undefined FUN_1e5dd07fce0(void)
 */

undefined8 FUN_1e5dd07fce0(longlong param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  if ((*(longlong *)(param_1 + 0x58) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(param_1 + 0x58) + 0xb0),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd07fcf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0;
}

