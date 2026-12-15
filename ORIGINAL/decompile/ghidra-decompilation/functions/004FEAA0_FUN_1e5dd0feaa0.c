/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0feaa0
 * RVA: 0x4FEAA0
 * Ghidra symbol: FUN_1e5dd0feaa0
 * Signature: undefined FUN_1e5dd0feaa0(void)
 */

undefined8 FUN_1e5dd0feaa0(longlong *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd0feaaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x18))(param_2);
    return uVar1;
  }
  return 0;
}

