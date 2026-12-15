/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087bc0
 * RVA: 0x487BC0
 * Ghidra symbol: FUN_1e5dd087bc0
 * Signature: undefined FUN_1e5dd087bc0(void)
 */

undefined8 FUN_1e5dd087bc0(undefined8 *param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 uVar1;
  
  if (*param_3 != param_1[1]) {
    return 0xb;
  }
  if (*param_3 == -1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd087be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)param_1[8])(*param_1,param_2,0,param_3);
  return uVar1;
}

