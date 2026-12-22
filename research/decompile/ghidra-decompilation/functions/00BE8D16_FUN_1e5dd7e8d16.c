/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e8d16
 * RVA: 0xBE8D16
 * Ghidra symbol: FUN_1e5dd7e8d16
 * Signature: undefined FUN_1e5dd7e8d16(void)
 */

undefined8 FUN_1e5dd7e8d16(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *puVar2;
  longlong lVar3;
  longlong unaff_RBP;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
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
  if ((cVar1 == '5') && (uVar5 = uVar6 & 1, uVar6 = uVar6 & 1, uVar5 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == -0x77) && (uVar5 = uVar6 & 1, uVar6 = uVar6 & 1, uVar5 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  uVar5 = uVar6;
  if (cVar1 == 'a') {
    uVar5 = uVar6 & 0x40;
    if ((uVar6 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    if ((uVar6 & 1) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
  }
  if (((cVar1 == 'F') && ((uVar5 & 0x40) == 0)) &&
     (uVar6 = uVar5 & 0x800, uVar7 = uVar5 & 0x80, uVar5 = 0, uVar7 >> 7 == uVar6 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == -0x4c) &&
     (uVar6 = uVar5 & 0x800, uVar7 = uVar5 & 0x80, uVar5 = 0, uVar7 >> 7 == uVar6 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'W') &&
     (uVar6 = uVar5 & 0x800, uVar7 = uVar5 & 0x80, uVar5 = 0, uVar7 >> 7 != uVar6 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if (cVar1 == -0x5a) {
    if ((uVar5 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    uVar6 = uVar5 & 0x800;
    uVar7 = uVar5 & 0x80;
    uVar5 = 0;
    if (uVar7 >> 7 != uVar6 >> 0xb) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
  }
  if ((cVar1 == '.') && (uVar6 = uVar5 & 0x800, uVar5 = uVar5 & 0x800, uVar6 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'R') && (uVar6 = uVar5 & 4, uVar5 = uVar5 & 4, uVar6 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '\\') && (uVar6 = uVar5 & 0x80, uVar5 = uVar5 & 0x80, uVar6 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'm') && (uVar6 = uVar5 & 0x800, uVar5 = 0, uVar6 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '\'') && (uVar5 = uVar5 & 4, uVar5 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'E') && ((uVar5 & 0x80) != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  puVar2 = (undefined8 *)
           (*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)**(ushort **)(unaff_RBP + 0x15c) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar2;
  uVar5 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  if (*(char *)(unaff_RBP + 0x153) == '\0') {
    *(int *)(unaff_RBP + 0x28) =
         *(int *)(unaff_RBP + 0x28) -
         ((uint)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) - *(int *)(unaff_RBP + 0x28));
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) +
         (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
    return 0x3c;
  }
  if ((uVar5 & 0x80000000) == 0) {
    uVar4 = 0;
    lVar3 = 0x12;
    *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (ulonglong)uVar5;
  }
  else {
    uVar4 = 0xffffffffffffff82;
    lVar3 = ((((ulonglong)puVar2 ^ 0xf7) + 0x91 | 0xcd) & 4) - 0xd6;
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) - ((ulonglong)uVar5 & 0x7fffffff);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd7e9922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*UNRECOVERED_JUMPTABLE)
                    (CONCAT71((int7)((ulonglong)puVar2 >> 8),*(char *)(unaff_RBP + 0x153)),lVar3,
                     param_3,uVar4);
  return uVar4;
}

