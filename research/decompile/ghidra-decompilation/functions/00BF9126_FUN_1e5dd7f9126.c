/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f9126
 * RVA: 0xBF9126
 * Ghidra symbol: FUN_1e5dd7f9126
 * Signature: undefined FUN_1e5dd7f9126(void)
 */

void FUN_1e5dd7f9126(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong unaff_RBX;
  longlong unaff_RBP;
  longlong *plVar4;
  ulonglong in_R11;
  uint uVar5;
  undefined8 unaff_retaddr;
  
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x66fc60d;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x63a4e322;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x3222446;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x396e567;
  plVar4 = (longlong *)((ulonglong)uVar1 + unaff_RBP);
  lVar3 = *(longlong *)(unaff_RBP + 0x15c);
  *plVar4 = *plVar4 + 8;
  *(undefined8 *)((ulonglong)*(ushort *)(lVar3 + 4) + unaff_RBP) = unaff_retaddr;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  uVar5 = (uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28);
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ unaff_RBX ^ in_R11;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar5;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar5 & 0xffff) * 8);
  lVar3 = (longlong)**(int **)(unaff_RBP + 0x15c);
  uVar2 = ((ulonglong)*(int **)(unaff_RBP + 0x15c) & 0x48 ^ unaff_RBX ^ in_R11 | 0x400) - 0x4e;
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar3;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7f93b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,lVar3,uVar2 & 0x6a);
  return;
}

