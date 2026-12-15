/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7800
 * RVA: 0x3E7800
 * Ghidra symbol: FUN_1e5dcfe7800
 * Signature: undefined FUN_1e5dcfe7800(void)
 */

undefined8 FUN_1e5dcfe7800(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong **)(param_1 + 0x160) != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcfe780f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x160) + 0x28))();
    return uVar1;
  }
  return 0xffffffffffffffff;
}

