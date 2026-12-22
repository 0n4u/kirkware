/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8104a6
 * RVA: 0xC104A6
 * Ghidra symbol: FUN_1e5dd8104a6
 * Signature: undefined FUN_1e5dd8104a6(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd810527) */
/* WARNING: Removing unreachable block (ram,0x01e5dd8105c8) */
/* WARNING: Removing unreachable block (ram,0x01e5dd810566) */
/* WARNING: Removing unreachable block (ram,0x01e5dd810a4d) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5dd81097f */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_1e5dd8104a6(void)

{
  longlong *plVar1;
  longlong unaff_RBP;
  undefined8 in_stack_00000070;
  
  if (*(undefined8 **)(unaff_RBP + 0x122) != (undefined8 *)0x0) {
    **(undefined8 **)(unaff_RBP + 0x122) = 0;
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  plVar1 = (longlong *)
           (&stack0x00000000 +
           ((ulonglong)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) ^ 0x6a7) ^ 0x6a7));
  *plVar1 = (ulonglong)**(uint **)(unaff_RBP + 0x15c) + *(longlong *)(unaff_RBP + 0xa5) + 0x79d0181b
  ;
  *plVar1 = *plVar1 + -0x79d0181b;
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
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_stack_00000070;
}

