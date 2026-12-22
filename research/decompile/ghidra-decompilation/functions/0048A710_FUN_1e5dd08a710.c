/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a710
 * RVA: 0x48A710
 * Ghidra symbol: FUN_1e5dd08a710
 * Signature: undefined FUN_1e5dd08a710(void)
 */

void FUN_1e5dd08a710(longlong param_1,undefined8 param_2,code *UNRECOVERED_JUMPTABLE)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_1e5dd08a710();
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_1e5dd08a710(*(longlong *)(param_1 + 0x20),param_2,UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd08a762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return;
}

