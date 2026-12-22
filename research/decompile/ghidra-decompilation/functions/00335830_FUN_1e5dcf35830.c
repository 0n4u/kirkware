/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf35830
 * RVA: 0x335830
 * Ghidra symbol: FUN_1e5dcf35830
 * Signature: undefined FUN_1e5dcf35830(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcf35830(undefined8 param_1)

{
  undefined8 local_res10 [3];
  
  FUN_1e5dcc29110();
  local_res10[0] = 0x226;
  FUN_1e5dcd2bda0(local_res10);
                    /* WARNING: Could not recover jumptable at 0x01e5dcf35859. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1e5dd40aa00)(param_1);
  return;
}

