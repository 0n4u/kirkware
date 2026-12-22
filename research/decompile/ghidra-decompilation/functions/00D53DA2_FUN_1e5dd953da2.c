/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953da2
 * RVA: 0xD53DA2
 * Ghidra symbol: FUN_1e5dd953da2
 * Signature: undefined FUN_1e5dd953da2(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd953b3d) */
/* WARNING: Removing unreachable block (ram,0x01e5dd953b6d) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd953da2(void)

{
  int unaff_retaddr;
  
  LOCK();
  UNLOCK();
  if (unaff_retaddr != 0) {
    FUN_1e5dd95394f();
    return;
  }
  FUN_1e5dd95392e();
  return;
}

