/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c530f
 * RVA: 0xBC530F
 * Ghidra symbol: FUN_1e5dd7c530f
 * Signature: undefined FUN_1e5dd7c530f(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5dd7c5877 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong FUN_1e5dd7c530f(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong unaff_RBP;
  uint *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x4c5ee5e9;
  }
  **(undefined4 **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP) =
       **(undefined4 **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  uVar2 = *(uint *)(unaff_RBP + 0x10a);
  plVar6 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP) &
      0x400) == 0 && (uVar2 & 0x400) == 0) {
    *plVar5 = *plVar5 + 4;
    *plVar6 = *plVar6 + 4;
  }
  else {
    *plVar5 = *plVar5 + -4;
    *plVar6 = *plVar6 + -4;
  }
  puVar4 = (uint *)(unaff_RBP + 0x28);
  *puVar4 = *puVar4 & 0x3c27c99;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x6eee94e8;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) =
       *(ulonglong *)(unaff_RBP + 0xc3) ^ (longlong)puVar4 + ((ulonglong)uVar2 & 0x400 | param_3);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - (uVar1 + 0xb5ec20b1);
  uVar3 = (ulonglong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + uVar3;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (uVar3 ^ 0x400 | 0x42) - 4;
}

