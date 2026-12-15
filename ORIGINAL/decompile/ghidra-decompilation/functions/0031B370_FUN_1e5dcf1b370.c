/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1b370
 * RVA: 0x31B370
 * Ghidra symbol: FUN_1e5dcf1b370
 * Signature: undefined FUN_1e5dcf1b370(void)
 */

void FUN_1e5dcf1b370(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong param_4)

{
  if (param_4 != 0) {
    FUN_1e5dcf49520(param_4,0);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf1b3c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd76ba48)(param_1,param_2,param_3,param_4);
  return;
}

