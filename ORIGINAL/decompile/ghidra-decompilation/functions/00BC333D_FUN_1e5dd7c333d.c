/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c333d
 * RVA: 0xBC333D
 * Ghidra symbol: FUN_1e5dd7c333d
 * Signature: undefined FUN_1e5dd7c333d(void)
 */

void FUN_1e5dd7c333d(void)

{
  char cVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE_00;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong unaff_RBP;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  undefined8 *puVar9;
  
  *(undefined1 *)(unaff_RBP + 0x153) = 0;
  uVar5 = *(uint *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  cVar1 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  if (((cVar1 == -0x14) || (cVar1 == -0x5a)) && ((uVar5 & 0x40) != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'f') && (uVar6 = uVar5 & 0x40, uVar5 = uVar5 & 0x40, uVar6 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  uVar6 = uVar5;
  if (((cVar1 == -0x38) && (uVar6 = uVar5 & 0x40, (uVar5 & 0x40) == 0)) && ((uVar5 & 1) == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  uVar4 = (ulonglong)uVar6;
  if ((cVar1 == '5') && (uVar4 = (ulonglong)(uVar6 & 1), (uVar6 & 1) == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == -0x77) && (uVar7 = uVar4 & 1, uVar4 = (ulonglong)((uint)uVar4 & 1), uVar7 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  uVar7 = uVar4;
  if (cVar1 == 'a') {
    uVar7 = (ulonglong)((uint)uVar4 & 0x40);
    if ((uVar4 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    if ((uVar4 & 1) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
  }
  if (((cVar1 == 'F') && (uVar5 = (uint)uVar7, (uVar7 & 0x40) == 0)) &&
     (uVar6 = (uVar5 & 0x80) >> 7, uVar7 = (ulonglong)uVar6, uVar6 == (uVar5 & 0x800) >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == -0x4c) &&
     (uVar6 = (uint)uVar7, uVar5 = (uVar6 & 0x80) >> 7, uVar7 = (ulonglong)uVar5,
     uVar5 == (uVar6 & 0x800) >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'W') &&
     (uVar6 = (uint)uVar7, uVar5 = (uVar6 & 0x80) >> 7, uVar7 = (ulonglong)uVar5,
     uVar5 != (uVar6 & 0x800) >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if (cVar1 == -0x5a) {
    uVar5 = (uint)uVar7;
    if ((uVar7 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    uVar6 = (uVar5 & 0x80) >> 7;
    uVar7 = (ulonglong)uVar6;
    if (uVar6 != (uVar5 & 0x800) >> 0xb) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
  }
  if ((cVar1 == '.') &&
     (uVar4 = uVar7 & 0x800, uVar7 = (ulonglong)((uint)uVar7 & 0x800), uVar4 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'R') && (uVar4 = uVar7 & 4, uVar7 = (ulonglong)((uint)uVar7 & 4), uVar4 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '\\') && (uVar4 = uVar7 & 0x80, uVar7 = (ulonglong)((uint)uVar7 & 0x80), uVar4 == 0)
     ) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'm') &&
     (uVar4 = uVar7 & 0x800, uVar7 = (ulonglong)((uint)uVar7 & 0x800), uVar4 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '\'') && (uVar4 = uVar7 & 4, uVar7 = (ulonglong)((uint)uVar7 & 4), uVar4 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'E') && (uVar4 = uVar7 & 0x80, uVar7 = (ulonglong)((uint)uVar7 & 0x80), uVar4 != 0))
  {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  puVar9 = (undefined8 *)
           (*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)**(ushort **)(unaff_RBP + 0x15c) * 8);
  UNRECOVERED_JUMPTABLE_00 = (code *)*puVar9;
  puVar8 = (uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  uVar5 = *puVar8;
  uVar4 = (ulonglong)puVar9 & 0xfffffffffffffff0 | (ulonglong)UNRECOVERED_JUMPTABLE_00;
  if (*(char *)(unaff_RBP + 0x153) == '\0') {
    uVar3 = *(ulonglong *)(unaff_RBP + 0x9d);
    uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb);
    *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar2;
    uVar5 = (uint)uVar2 - *(int *)(unaff_RBP + 0x28);
    *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - (uVar7 - (longlong)puVar8);
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar5;
    puVar9 = (undefined8 *)(uVar3 + ((ulonglong)uVar5 & 0xffff) * 8);
    UNRECOVERED_JUMPTABLE_00 = (code *)*puVar9;
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) +
         (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7c428c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (uVar4,(((((uVar3 | 0xd6 | uVar3) ^ 0x70) - 0x400 ^ 0x54 | 0x1d) - 0xffff) +
                      (longlong)puVar9 & 0x78 | 0xc5 | (ulonglong)UNRECOVERED_JUMPTABLE_00) + 2,
               UNRECOVERED_JUMPTABLE_00,unaff_RBP + 0x256);
    return;
  }
  if ((uVar5 & 0x80000000) == 0) {
    uVar4 = uVar4 ^ 0xf0;
    *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (ulonglong)uVar5;
  }
  else {
    uVar4 = 0;
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) - ((ulonglong)uVar5 & 0x7fffffff);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd7c3fa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(uVar4);
  return;
}

