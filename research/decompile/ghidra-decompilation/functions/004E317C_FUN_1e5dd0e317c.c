/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e317c
 * RVA: 0x4E317C
 * Ghidra symbol: FUN_1e5dd0e317c
 * Signature: undefined FUN_1e5dd0e317c(void)
 */

void FUN_1e5dd0e317c(void)

{
  char cVar1;
  int local_res8 [8];
  
  if (DAT_1e5dd3e61a0 == 0) {
    local_res8[0] = 0;
    cVar1 = FUN_1e5dd0e6610();
    if (cVar1 == '\0') {
      FUN_1e5dd0e2704(local_res8);
    }
    DAT_1e5dd3e61a0 = (local_res8[0] == 1) + 1;
    LOCK();
    UNLOCK();
  }
  return;
}

