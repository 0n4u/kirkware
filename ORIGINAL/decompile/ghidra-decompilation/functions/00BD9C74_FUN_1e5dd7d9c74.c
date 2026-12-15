/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7d9c74
 * RVA: 0xBD9C74
 * Ghidra symbol: FUN_1e5dd7d9c74
 * Signature: undefined FUN_1e5dd7d9c74(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5dd7da013 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong FUN_1e5dd7d9c74(void)

{
  ushort uVar1;
  longlong lVar2;
  longlong unaff_RBP;
  longlong *plVar3;
  longlong unaff_R12;
  
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x38d4a1;
  plVar3 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  *(char *)*plVar3 =
       (char)*(undefined8 *)
              ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP) &
      0x400) == 0) {
    *plVar3 = *plVar3 + 1;
  }
  else {
    *plVar3 = *plVar3 + -1;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x3e164485;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x46202f6e;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  lVar2 = unaff_RBP + 0xf1 + unaff_R12;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + lVar2;
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) ^ (uint)uVar1 - *(int *)(unaff_RBP + 0x28);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return -0x80 - lVar2;
}

