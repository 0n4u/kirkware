/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0feb80
 * RVA: 0x4FEB80
 * Ghidra symbol: FUN_1e5dd0feb80
 * Signature: undefined FUN_1e5dd0feb80(void)
 */

undefined8 FUN_1e5dd0feb80(longlong *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd0feb8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x10))();
    return uVar1;
  }
  return 0;
}

