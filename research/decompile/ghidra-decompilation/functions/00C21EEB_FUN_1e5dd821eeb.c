/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd821eeb
 * RVA: 0xC21EEB
 * Ghidra symbol: FUN_1e5dd821eeb
 * Signature: undefined FUN_1e5dd821eeb(void)
 */

void FUN_1e5dd821eeb(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  longlong unaff_RBP;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x3854905e;
  plVar6 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0x3854905e;
  *plVar6 = *plVar6 + -8;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  puVar5 = (undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x28) = *puVar5;
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) =
       *(ulonglong *)(unaff_RBP + 0xc3) ^ unaff_RBP + 0x28U ^ (ulonglong)puVar5;
  uVar4 = (uint)uVar1 - *(int *)(unaff_RBP + 0x28) ^ 0x470d0968;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar4;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar4 & 0xffff) * 8);
  piVar3 = (int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  plVar6 = (longlong *)(unaff_RBP + 0x15c);
  *plVar6 = *plVar6 + (longlong)*piVar3;
                    /* WARNING: Could not recover jumptable at 0x01e5dd822279. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(puVar5,plVar6,piVar3,0x41);
  return;
}

