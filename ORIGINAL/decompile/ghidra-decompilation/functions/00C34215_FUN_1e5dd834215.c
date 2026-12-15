/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd834215
 * RVA: 0xC34215
 * Ghidra symbol: FUN_1e5dd834215
 * Signature: undefined FUN_1e5dd834215(void)
 */

void FUN_1e5dd834215(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar2;
  uint uVar3;
  ulonglong unaff_RBX;
  longlong unaff_RBP;
  longlong *plVar4;
  
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x76e2a4e7;
  **(undefined2 **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP) =
       **(undefined2 **)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  plVar2 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP);
  plVar4 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 9) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar2 = *plVar2 + 2;
    *plVar4 = *plVar4 + 2;
  }
  else {
    *plVar2 = *plVar2 + -2;
    *plVar4 = *plVar4 + -2;
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x30a5cbb0;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + (longlong)plVar2;
  uVar3 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) ^ 0x267444e;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar3;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar3 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 5);
                    /* WARNING: Could not recover jumptable at 0x01e5dd834588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(unaff_RBX & 1,unaff_RBX | 0xffffffffffffff10,UNRECOVERED_JUMPTABLE);
  return;
}

