/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9d7ea
 * RVA: 0xE9D7EA
 * Ghidra symbol: FUN_1e5dda9d7ea
 * Signature: undefined FUN_1e5dda9d7ea(void)
 */

void FUN_1e5dda9d7ea(undefined8 param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  code *UNRECOVERED_JUMPTABLE;
  
  out(param_2,(int)CONCAT71((int7)((ulonglong)param_1 >> 8),
                            (char)param_1 + (char)((ulonglong)param_1 >> 8)));
                    /* WARNING: Could not recover jumptable at 0x01e5dda9d7ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(in_EAX);
  return;
}

