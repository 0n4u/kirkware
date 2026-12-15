/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd855c35
 * RVA: 0xC55C35
 * Ghidra symbol: FUN_1e5dd855c35
 * Signature: undefined FUN_1e5dd855c35(void)
 */

void FUN_1e5dd855c35(undefined8 param_1,undefined8 param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar3;
  longlong *plVar4;
  longlong unaff_RBP;
  longlong *plVar5;
  ushort *puVar6;
  uint uVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar8;
  
  uVar8 = **(ulonglong **)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  uVar2 = **(ulonglong **)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
  uVar3 = uVar2 - uVar8;
  uVar8 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW8(uVar2,uVar8) * 0x800 |
          (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
          (ulonglong)((longlong)uVar3 < 0) * 0x80 | (ulonglong)(uVar3 == 0) * 0x40 |
          (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar3 & 0xff) & 1U) == 0) * 4 |
          (ulonglong)(uVar2 < uVar8) | (ulonglong)(in_ID & 1) * 0x200000 |
          (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
          (ulonglong)(in_AC & 1) * 0x40000;
  puVar6 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
  plVar4 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*puVar6 + unaff_RBP) & 0x400) == 0 &&
      (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar5 = *plVar5 + 8;
    *plVar4 = *plVar4 + 8;
  }
  else {
    *plVar5 = *plVar5 + -8;
    *plVar4 = *plVar4 + -8;
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) != '\0') {
    puVar6 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
    *(ulonglong *)((ulonglong)*puVar6 + unaff_RBP) = uVar8;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + ((ulonglong)puVar6 ^ uVar8);
  uVar7 = uVar1 + 0x629973f7;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar7;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar7 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
                    /* WARNING: Could not recover jumptable at 0x01e5dd855e08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,UNRECOVERED_JUMPTABLE);
  return;
}

