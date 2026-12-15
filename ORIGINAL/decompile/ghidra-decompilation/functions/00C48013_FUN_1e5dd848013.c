/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd848013
 * RVA: 0xC48013
 * Ghidra symbol: FUN_1e5dd848013
 * Signature: undefined FUN_1e5dd848013(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd847e22) */
/* WARNING: Removing unreachable block (ram,0x01e5dd847eef) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5dd847f72 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_1e5dd848013(void)

{
  longlong unaff_RBP;
  undefined8 in_stack_00000070;
  
  if (*(undefined8 **)(unaff_RBP + 0x122) != (undefined8 *)0x0) {
    **(undefined8 **)(unaff_RBP + 0x122) = 0;
  }
  LOCK();
  UNLOCK();
  *(ulonglong *)(&stack0x00000000 + *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4)) =
       (ulonglong)**(uint **)(unaff_RBP + 0x15c) + *(longlong *)(unaff_RBP + 0xa5);
  LOCK();
  UNLOCK();
  LOCK();
  *(int *)(unaff_RBP + 0xcd) = *(int *)(unaff_RBP + 0xcd) + -1;
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_stack_00000070;
}

