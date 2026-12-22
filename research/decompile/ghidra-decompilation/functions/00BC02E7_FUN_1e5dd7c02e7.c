/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c02e7
 * RVA: 0xBC02E7
 * Ghidra symbol: FUN_1e5dd7c02e7
 * Signature: undefined FUN_1e5dd7c02e7(void)
 */

void FUN_1e5dd7c02e7(undefined8 param_1)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong in_RAX;
  longlong unaff_RBP;
  ulonglong unaff_RSI;
  uint uVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
  *(undefined8 *)*plVar3 = *(undefined8 *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) &
      0x400) == 0) {
    *plVar3 = *plVar3 + 8;
  }
  else {
    *plVar3 = *plVar3 + -8;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + (in_RAX ^ unaff_RSI);
  uVar2 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x6ff02a39;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar2;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar2 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7c0409. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE);
  return;
}

