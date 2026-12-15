/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18ad80
 * RVA: 0x58AD80
 * Ghidra symbol: FUN_1e5dd18ad80
 * Signature: undefined FUN_1e5dd18ad80(void)
 */

void FUN_1e5dd18ad80(void)

{
  int iVar1;
  
  iVar1 = DAT_1e5dd76e6d0;
  LOCK();
  DAT_1e5dd76e6d0 = DAT_1e5dd76e6d0 + -1;
  UNLOCK();
  if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd18ad92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    WSACleanup();
    return;
  }
  return;
}

