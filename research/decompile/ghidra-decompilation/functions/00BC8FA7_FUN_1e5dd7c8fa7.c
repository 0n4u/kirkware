/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c8fa7
 * RVA: 0xBC8FA7
 * Ghidra symbol: FUN_1e5dd7c8fa7
 * Signature: undefined FUN_1e5dd7c8fa7(void)
 */

void FUN_1e5dd7c8fa7(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar3;
  longlong unaff_RBP;
  uint uVar4;
  ulonglong *puVar5;
  longlong unaff_R12;
  ulonglong uVar6;
  
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  puVar5 = (ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  puVar2 = (undefined1 *)*puVar5;
  *puVar2 = (char)*(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  uVar6 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) &
          0x400;
  if (uVar6 == 0) {
    *puVar5 = *puVar5 + 1;
  }
  else {
    *puVar5 = *puVar5 - 1;
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x615418ba;
  }
  uVar4 = (uint)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) - *(int *)(unaff_RBP + 0x28);
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ unaff_R12 + (longlong)puVar5
  ;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar4;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(ulonglong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar4 & 0xffff) * 8);
  lVar3 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar3;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7c9238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (puVar5,lVar3,
             ((((ulonglong)puVar2 ^ uVar6 ^ 0x7d | uVar6) & uVar6 | unaff_RBP + 0xff08U) ^ 0x80 |
             (ulonglong)puVar5) + unaff_RBP + 0xf1 | *(ulonglong *)(unaff_RBP + 0x9d));
  return;
}

