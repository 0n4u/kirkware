/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81cf92
 * RVA: 0xC1CF92
 * Ghidra symbol: FUN_1e5dd81cf92
 * Signature: undefined FUN_1e5dd81cf92(void)
 */

void FUN_1e5dd81cf92(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar3;
  int *piVar4;
  ulonglong unaff_RBX;
  ulonglong uVar5;
  longlong unaff_RBP;
  longlong unaff_RDI;
  longlong *plVar6;
  uint uVar7;
  ulonglong unaff_R12;
  longlong unaff_R14;
  longlong unaff_R15;
  
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x41fa2c25;
  plVar6 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  *(int *)*plVar6 = (int)*(undefined8 *)((ulonglong)uVar1 + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP) &
      0x400) == 0) {
    *plVar6 = *plVar6 + 4;
  }
  else {
    *plVar6 = *plVar6 + -4;
  }
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + 0x516410f;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x54377227;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x3938a74e;
  }
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  uVar5 = (((unaff_RBX - unaff_R14) + 0xf1 & 0x22 | 0x7d) &
          (((unaff_R12 ^ unaff_RBX | (ulonglong)(unaff_RBP + 0x15c)) + unaff_RDI) - 0xcf | 0x94)) +
          unaff_R15;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - uVar5;
  uVar7 = (uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28) ^ 0x3390b36c;
  piVar3 = (int *)(unaff_RBP + 0x28);
  *piVar3 = *piVar3 - uVar7;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar7 & 0xffff) * 8);
  piVar4 = (int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (longlong)*piVar4;
                    /* WARNING: Could not recover jumptable at 0x01e5dd81d373. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar3,piVar4,(uVar5 | 0x10) - unaff_R15);
  return;
}

