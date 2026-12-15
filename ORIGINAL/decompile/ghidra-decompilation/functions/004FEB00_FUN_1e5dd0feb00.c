/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0feb00
 * RVA: 0x4FEB00
 * Ghidra symbol: FUN_1e5dd0feb00
 * Signature: undefined FUN_1e5dd0feb00(void)
 */

undefined8 FUN_1e5dd0feb00(longlong *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    return 0xffffc180;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x30);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffc100;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd0feb1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

