/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d9528
 * RVA: 0x4D9528
 * Ghidra symbol: FUN_1e5dd0d9528
 * Signature: undefined FUN_1e5dd0d9528(void)
 */

undefined8 FUN_1e5dd0d9528(void)

{
  int iVar1;
  
  LOCK();
  iVar1 = *DAT_1e5dd3e62d0;
  *DAT_1e5dd3e62d0 = *DAT_1e5dd3e62d0 + -1;
  UNLOCK();
  if ((iVar1 == 1) && (DAT_1e5dd3e62d0 != (int *)&DAT_1e5dd2f9620)) {
    FUN_1e5dd0e06e0();
    DAT_1e5dd3e62d0 = (int *)&DAT_1e5dd2f9620;
  }
  return 1;
}

