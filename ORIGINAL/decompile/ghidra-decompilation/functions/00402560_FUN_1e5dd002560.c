/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002560
 * RVA: 0x402560
 * Ghidra symbol: FUN_1e5dd002560
 * Signature: undefined FUN_1e5dd002560(void)
 */

undefined8 FUN_1e5dd002560(longlong *param_1)

{
  undefined8 uVar1;
  undefined4 *in_stack_00000030;
  
  if (param_1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd002576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x48))();
    return uVar1;
  }
  *in_stack_00000030 = 0x37;
  return 0xffffffffffffffff;
}

