/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002540
 * RVA: 0x402540
 * Ghidra symbol: FUN_1e5dd002540
 * Signature: undefined FUN_1e5dd002540(void)
 */

undefined8 FUN_1e5dd002540(longlong *param_1)

{
  undefined8 uVar1;
  undefined4 *in_stack_00000028;
  
  if (param_1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd00254d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x50))();
    return uVar1;
  }
  *in_stack_00000028 = 0x38;
  return 0xffffffffffffffff;
}

