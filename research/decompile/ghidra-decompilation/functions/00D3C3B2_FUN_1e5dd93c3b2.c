/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93c3b2
 * RVA: 0xD3C3B2
 * Ghidra symbol: FUN_1e5dd93c3b2
 * Signature: undefined FUN_1e5dd93c3b2(void)
 */

void FUN_1e5dd93c3b2(void)

{
  char cVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  uint uVar4;
  longlong unaff_RBP;
  uint uVar5;
  ulonglong in_R11;
  uint *puVar6;
  
  *(undefined1 *)(unaff_RBP + 0x153) = 0;
  uVar3 = *(uint *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  cVar1 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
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
     (uVar5 = uVar3 & 0x800, uVar4 = uVar3 & 0x80, uVar3 = 0, uVar4 >> 7 == uVar5 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == -0x4c) &&
     (uVar5 = uVar3 & 0x800, uVar4 = uVar3 & 0x80, uVar3 = 0, uVar4 >> 7 == uVar5 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'W') &&
     (uVar5 = uVar3 & 0x800, uVar4 = uVar3 & 0x80, uVar3 = 0, uVar4 >> 7 != uVar5 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if (cVar1 == -0x5a) {
    if ((uVar3 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    uVar5 = uVar3 & 0x800;
    uVar4 = uVar3 & 0x80;
    uVar3 = 0;
    if (uVar4 >> 7 != uVar5 >> 0xb) {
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
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)**(ushort **)(unaff_RBP + 0x15c) * 8)
  ;
  puVar6 = (uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  uVar3 = *puVar6;
  if (*(char *)(unaff_RBP + 0x153) == '\0') {
    uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
    *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar2;
    *(longlong *)(unaff_RBP + 0xc3) =
         (longlong)puVar6 +
         (*(longlong *)(unaff_RBP + 0xc3) -
         ((((ulonglong)(unaff_RBP + 0x153) ^ in_R11) & 0xfa ^ (ulonglong)UNRECOVERED_JUMPTABLE) +
          0xf3 & 0x7d));
    *(uint *)(unaff_RBP + 0x28) =
         *(uint *)(unaff_RBP + 0x28) | ((uint)uVar2 - *(int *)(unaff_RBP + 0x28)) + 0x4c1e72e6;
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) +
         (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
    return;
  }
  if ((uVar3 & 0x80000000) == 0) {
    *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (ulonglong)uVar3;
  }
  else {
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) - ((ulonglong)uVar3 & 0x7fffffff);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd93d039. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

