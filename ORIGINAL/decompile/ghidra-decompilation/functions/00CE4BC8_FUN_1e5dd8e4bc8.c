/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8e4bc8
 * RVA: 0xCE4BC8
 * Ghidra symbol: FUN_1e5dd8e4bc8
 * Signature: undefined FUN_1e5dd8e4bc8(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong FUN_1e5dd8e4bc8(void)

{
  char cVar1;
  ushort uVar2;
  longlong unaff_RBP;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 in_R11;
  ushort *puVar6;
  longlong *plVar7;
  longlong in_stack_00000070;
  
  *(undefined1 *)(unaff_RBP + 0x153) = 0;
  uVar3 = *(uint *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  cVar1 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  if (((cVar1 == -0x14) || (cVar1 == -0x5a)) && ((uVar3 & 0x40) != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'f') && (uVar4 = uVar3 & 0x40, uVar3 = uVar3 & 0x40, uVar4 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  uVar4 = uVar3;
  if (((cVar1 == -0x38) && (uVar4 = uVar3 & 0x40, (uVar3 & 0x40) == 0)) && ((uVar3 & 1) == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '5') && (uVar3 = uVar4 & 1, uVar4 = uVar4 & 1, uVar3 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == -0x77) && (uVar3 = uVar4 & 1, uVar4 = uVar4 & 1, uVar3 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  uVar3 = uVar4;
  if (cVar1 == 'a') {
    uVar3 = uVar4 & 0x40;
    if ((uVar4 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    if ((uVar4 & 1) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
  }
  if (((cVar1 == 'F') && ((uVar3 & 0x40) == 0)) &&
     (uVar4 = uVar3 & 0x800, uVar5 = uVar3 & 0x80, uVar3 = 0, uVar5 >> 7 == uVar4 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == -0x4c) &&
     (uVar4 = uVar3 & 0x800, uVar5 = uVar3 & 0x80, uVar3 = 0, uVar5 >> 7 == uVar4 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'W') &&
     (uVar4 = uVar3 & 0x800, uVar5 = uVar3 & 0x80, uVar3 = 0, uVar5 >> 7 != uVar4 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if (cVar1 == -0x5a) {
    if ((uVar3 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    uVar4 = uVar3 & 0x800;
    uVar5 = uVar3 & 0x80;
    uVar3 = 0;
    if (uVar5 >> 7 != uVar4 >> 0xb) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
  }
  if ((cVar1 == '.') && (uVar4 = uVar3 & 0x800, uVar3 = uVar3 & 0x800, uVar4 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'R') && (uVar4 = uVar3 & 4, uVar3 = uVar3 & 4, uVar4 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '\\') && (uVar4 = uVar3 & 0x80, uVar3 = uVar3 & 0x80, uVar4 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'm') && (uVar4 = uVar3 & 0x800, uVar3 = 0, uVar4 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '\'') && (uVar3 = uVar3 & 4, uVar3 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'E') && ((uVar3 & 0x80) != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  cVar1 = *(char *)(unaff_RBP + 0x153);
  if ((cVar1 != '\0') && (*(undefined8 **)(unaff_RBP + 0x122) != (undefined8 *)0x0)) {
    **(undefined8 **)(unaff_RBP + 0x122) = 0;
  }
  if (cVar1 == '\0') {
    puVar6 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9);
    plVar7 = (longlong *)((ulonglong)*puVar6 + unaff_RBP);
    *plVar7 = *plVar7 + 0x88;
    uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
    *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar2;
    *(ulonglong *)(unaff_RBP + 0xc3) =
         *(ulonglong *)(unaff_RBP + 0xc3) ^
         (longlong)puVar6 + CONCAT71((int7)((ulonglong)in_R11 >> 8),cVar1);
    *(uint *)(unaff_RBP + 0x28) =
         *(uint *)(unaff_RBP + 0x28) ^ (uint)uVar2 - *(int *)(unaff_RBP + 0x28);
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) +
         (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
    LOCK();
    UNLOCK();
    return (ulonglong)uVar2 - 0xae;
  }
  *(ulonglong *)(&stack0x00000000 + *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4)) =
       (ulonglong)**(uint **)(unaff_RBP + 0x15c) + *(longlong *)(unaff_RBP + 0xa5);
  LOCK();
  *(int *)(unaff_RBP + 0xcd) = *(int *)(unaff_RBP + 0xcd) + -1;
  UNLOCK();
  return in_stack_00000070;
}

