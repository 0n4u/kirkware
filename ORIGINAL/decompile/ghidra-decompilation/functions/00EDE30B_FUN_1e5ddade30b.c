/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddade30b
 * RVA: 0xEDE30B
 * Ghidra symbol: FUN_1e5ddade30b
 * Signature: undefined FUN_1e5ddade30b(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddade30b(void)

{
  ulonglong unaff_retaddr;
  ulonglong uStack0000000000000030;
  
  uStack0000000000000030 = unaff_retaddr & 0xffffffff;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97624d();
  return;
}

