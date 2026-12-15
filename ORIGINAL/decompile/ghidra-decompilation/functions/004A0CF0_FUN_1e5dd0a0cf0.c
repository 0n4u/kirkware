/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0cf0
 * RVA: 0x4A0CF0
 * Ghidra symbol: FUN_1e5dd0a0cf0
 * Signature: undefined FUN_1e5dd0a0cf0(void)
 */

void FUN_1e5dd0a0cf0(undefined1 *param_1)

{
  BOOL BVar1;
  
  if (param_1 != &DAT_ffffffffffffffff) {
    BVar1 = CloseHandle(param_1);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}

