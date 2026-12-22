/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7a40
 * RVA: 0x3E7A40
 * Ghidra symbol: FUN_1e5dcfe7a40
 * Signature: undefined FUN_1e5dcfe7a40(void)
 */

undefined8 FUN_1e5dcfe7a40(undefined8 param_1,longlong *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (longlong *)0x0) {
    return 0x17;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcfe7a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_2 + 0x18))();
  return uVar1;
}

