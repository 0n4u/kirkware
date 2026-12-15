/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97ab75
 * RVA: 0xD7AB75
 * Ghidra symbol: FUN_1e5dd97ab75
 * Signature: undefined FUN_1e5dd97ab75(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd97adff) */
/* WARNING: Removing unreachable block (ram,0x01e5dd97b43e) */
/* WARNING: Removing unreachable block (ram,0x01e5dd97b1cd) */
/* WARNING: Removing unreachable block (ram,0x01e5dd97b414) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5dd97ac9e */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_1e5dd97ab75(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong unaff_RBP;
  longlong lVar2;
  longlong *plVar3;
  undefined8 in_stack_00000070;
  
  LOCK();
  UNLOCK();
  cVar1 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  LOCK();
  UNLOCK();
  lVar2 = 0;
  if (cVar1 == '\x1a') {
    lVar2 = (ulonglong)*(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 6) +
            *(longlong *)(unaff_RBP + 0xa5);
    LOCK();
    UNLOCK();
    param_2 = (longlong *)(&stack0x00000000 + *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4));
    *param_2 = lVar2 + -0x5ef515d8;
    *param_2 = *param_2 + 0x5ef515d8;
  }
  if ((cVar1 == -0x51) || (cVar1 == 'H')) {
    LOCK();
    UNLOCK();
    plVar3 = *(longlong **)
              (CONCAT62((int6)((ulonglong)lVar2 >> 0x10),
                        *(undefined2 *)(*(longlong *)(unaff_RBP + 0x15c) + 6)) + unaff_RBP);
    if (cVar1 == 'H') {
      plVar3 = (longlong *)*plVar3;
    }
    param_2 = (longlong *)
              (&stack0x00000000 +
              ((ulonglong)(*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) ^ 0x2b28) ^ 0x2b28));
    *param_2 = (longlong)plVar3;
  }
  if (*(undefined8 **)(unaff_RBP + 0x122) != (undefined8 *)0x0) {
    **(undefined8 **)(unaff_RBP + 0x122) = 0;
  }
  param_2[1] = (ulonglong)**(uint **)(unaff_RBP + 0x15c) + *(longlong *)(unaff_RBP + 0xa5);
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
  LOCK();
  UNLOCK();
  return in_stack_00000070;
}

