/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a102c
 * RVA: 0x4A102C
 * Ghidra symbol: FUN_1e5dd0a102c
 * Signature: undefined FUN_1e5dd0a102c(void)
 */

void FUN_1e5dd0a102c(undefined1 *param_1)

{
  BOOL BVar1;
  
  if (param_1 != &DAT_ffffffffffffffff) {
    BVar1 = FindClose(param_1);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}

