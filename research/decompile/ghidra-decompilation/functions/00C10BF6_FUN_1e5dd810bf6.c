/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd810bf6
 * RVA: 0xC10BF6
 * Ghidra symbol: FUN_1e5dd810bf6
 * Signature: undefined FUN_1e5dd810bf6(void)
 */

undefined8 FUN_1e5dd810bf6(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong unaff_RBX;
  ulonglong uVar4;
  longlong unaff_RBP;
  ulonglong unaff_RSI;
  longlong *plVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined8 in_stack_00000070;
  
  *(undefined1 *)(unaff_RBP + 0x153) = 0;
  uVar7 = *(uint *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  cVar1 = *(char *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  if (((cVar1 == -0x14) || (cVar1 == -0x5a)) && ((uVar7 & 0x40) != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'f') && (uVar8 = uVar7 & 0x40, uVar7 = uVar7 & 0x40, uVar8 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  uVar8 = uVar7;
  if (((cVar1 == -0x38) && (uVar8 = uVar7 & 0x40, (uVar7 & 0x40) == 0)) && ((uVar7 & 1) == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '5') && (uVar7 = uVar8 & 1, uVar8 = uVar8 & 1, uVar7 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == -0x77) && (uVar7 = uVar8 & 1, uVar8 = uVar8 & 1, uVar7 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  uVar7 = uVar8;
  if (cVar1 == 'a') {
    uVar7 = uVar8 & 0x40;
    if ((uVar8 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    if ((uVar8 & 1) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
  }
  if (((cVar1 == 'F') && ((uVar7 & 0x40) == 0)) &&
     (uVar8 = uVar7 & 0x800, uVar9 = uVar7 & 0x80, uVar7 = 0, uVar9 >> 7 == uVar8 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == -0x4c) &&
     (uVar8 = uVar7 & 0x800, uVar9 = uVar7 & 0x80, uVar7 = 0, uVar9 >> 7 == uVar8 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'W') &&
     (uVar8 = uVar7 & 0x800, uVar9 = uVar7 & 0x80, uVar7 = 0, uVar9 >> 7 != uVar8 >> 0xb)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if (cVar1 == -0x5a) {
    if ((uVar7 & 0x40) != 0) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
    uVar8 = uVar7 & 0x800;
    uVar9 = uVar7 & 0x80;
    uVar7 = 0;
    if (uVar9 >> 7 != uVar8 >> 0xb) {
      *(undefined1 *)(unaff_RBP + 0x153) = 1;
    }
  }
  if ((cVar1 == '.') && (uVar8 = uVar7 & 0x800, uVar7 = uVar7 & 0x800, uVar8 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'R') && (uVar8 = uVar7 & 4, uVar7 = uVar7 & 4, uVar8 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '\\') && (uVar8 = uVar7 & 0x80, uVar7 = uVar7 & 0x80, uVar8 == 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'm') && (uVar8 = uVar7 & 0x800, uVar7 = 0, uVar8 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == '\'') && (uVar7 = uVar7 & 4, uVar7 != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  if ((cVar1 == 'E') && ((uVar7 & 0x80) != 0)) {
    *(undefined1 *)(unaff_RBP + 0x153) = 1;
  }
  cVar1 = *(char *)(unaff_RBP + 0x153);
  if ((cVar1 != '\0') && (*(undefined8 **)(unaff_RBP + 0x122) != (undefined8 *)0x0)) {
    **(undefined8 **)(unaff_RBP + 0x122) = 0;
  }
  if (cVar1 == '\0') {
    plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP);
    *plVar5 = *plVar5 + 0x88;
    uVar7 = (uint)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) ^ *(uint *)(unaff_RBP + 0x28);
    uVar4 = ((((unaff_RBX | 0x7d) + (unaff_RSI & 0x70)) - 8 ^ (ulonglong)(unaff_RBP + 0x153)) + 0xf1
             & 0xdd ^ 0x80) + param_3;
    *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - uVar4;
    puVar10 = (uint *)(unaff_RBP + 0x28);
    *puVar10 = *puVar10 | uVar7;
    lVar2 = ((ulonglong)uVar7 & 0xffff) * 8;
    UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(unaff_RBP + 0x9d) + lVar2);
    uVar6 = (ulonglong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
    *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + uVar6;
                    /* WARNING: Could not recover jumptable at 0x01e5dd811954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)
                      (((((-param_3 & 0x17U | 0x12 | uVar4) + lVar2 | 0x4e | (ulonglong)puVar10 |
                         0xf1) - uVar4) - (unaff_RBP + 0x1edU & 4) | uVar6) - 0x1b &
                       0xffffffff80000000 ^ 0x62,-param_3 & 0x17U & (ulonglong)puVar10);
    return uVar3;
  }
  *(ulonglong *)(&stack0x00000000 + *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4)) =
       (ulonglong)**(uint **)(unaff_RBP + 0x15c) + *(longlong *)(unaff_RBP + 0xa5);
  LOCK();
  *(int *)(unaff_RBP + 0xcd) = *(int *)(unaff_RBP + 0xcd) + -1;
  UNLOCK();
  return in_stack_00000070;
}

