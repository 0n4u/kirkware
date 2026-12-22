/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002160
 * RVA: 0x402160
 * Ghidra symbol: FUN_1e5dd002160
 * Signature: undefined FUN_1e5dd002160(void)
 */

undefined8 FUN_1e5dd002160(longlong *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd002168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x18))();
    return uVar1;
  }
  return 2;
}

