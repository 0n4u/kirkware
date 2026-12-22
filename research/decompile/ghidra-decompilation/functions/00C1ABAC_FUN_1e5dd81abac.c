/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81abac
 * RVA: 0xC1ABAC
 * Ghidra symbol: FUN_1e5dd81abac
 * Signature: undefined FUN_1e5dd81abac(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd81abac(void)

{
  longlong unaff_R13;
  longlong in_stack_00000008;
  
  LOCK();
  UNLOCK();
  if (in_stack_00000008 - unaff_R13 != -0x5fdd3b66) {
    FUN_1e5dd81a92f();
    return;
  }
  FUN_1e5dd81ad99();
  return;
}

