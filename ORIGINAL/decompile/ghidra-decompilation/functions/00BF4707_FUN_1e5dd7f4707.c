/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f4707
 * RVA: 0xBF4707
 * Ghidra symbol: FUN_1e5dd7f4707
 * Signature: undefined FUN_1e5dd7f4707(void)
 */

void FUN_1e5dd7f4707(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong unaff_RBP;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x72643eef;
  plVar3 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
  *(int *)*plVar3 =
       (int)*(undefined8 *)
             ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) & 0x400) == 0) {
    *plVar3 = *plVar3 + 4;
  }
  else {
    *plVar3 = *plVar3 + -4;
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0xf11230f;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  uVar2 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) ^ 0x5fd5fec4;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar2;
  lVar4 = ((ulonglong)uVar2 & 0xffff) * 8;
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(unaff_RBP + 0x9d) + lVar4);
  plVar3 = (longlong *)(unaff_RBP + 0x15c);
  *plVar3 = *plVar3 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7f4a8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(unaff_RBP + 0xc3,plVar3,lVar4,UNRECOVERED_JUMPTABLE);
  return;
}

