/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e4519
 * RVA: 0xBE4519
 * Ghidra symbol: FUN_1e5dd7e4519
 * Signature: undefined FUN_1e5dd7e4519(void)
 */

void FUN_1e5dd7e4519(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  uint *puVar5;
  longlong unaff_RBP;
  ushort *puVar6;
  int *piVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined4 *puVar10;
  
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x4e6e5b33;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x4e6e5b33;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x56d2da02;
  }
  piVar7 = (int *)(unaff_RBP + 0x28);
  *piVar7 = *piVar7 + -0x69fc44cb;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0x69fc44cb;
  uVar8 = (ulonglong)((uint)piVar7 | 0x469a919a);
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  puVar10 = (undefined4 *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  plVar9 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  uVar3 = *(undefined4 *)*plVar9;
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *puVar10 = uVar3;
  puVar10[1] = 0;
  puVar6 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  if ((*(ulonglong *)((ulonglong)*puVar6 + unaff_RBP) & 0x400) == 0) {
    *plVar9 = *plVar9 + 4;
  }
  else {
    *plVar9 = *plVar9 + -4;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ uVar8 - (longlong)puVar6;
  uVar4 = ((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0xcdd07462;
  puVar5 = (uint *)(unaff_RBP + 0x28);
  *puVar5 = *puVar5 | uVar4;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar4 & 0xffff) * 8);
  piVar7 = (int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  plVar9 = (longlong *)(unaff_RBP + 0x15c);
  *plVar9 = *plVar9 + (longlong)*piVar7;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7e4838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (piVar7,(((((((ulonglong)(unaff_RBP + 0x77) | 0xf1) & 0x87) - 0x17 &
                       ((ulonglong)(unaff_RBP + 0x28) & 0x48 ^ uVar8) - 0x4e) + 0x68 | 0xca) ^ 0xf9)
                     + 0x400 | (ulonglong)puVar5) + 0xab & 0x62 ^ 0x17 | 0x94,plVar9,
             UNRECOVERED_JUMPTABLE);
  return;
}

