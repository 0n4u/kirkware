/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81a2a5
 * RVA: 0xC1A2A5
 * Ghidra symbol: FUN_1e5dd81a2a5
 * Signature: undefined FUN_1e5dd81a2a5(void)
 */

void FUN_1e5dd81a2a5(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar3;
  longlong unaff_RBP;
  longlong *plVar4;
  uint uVar5;
  longlong unaff_R14;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x381ce28f;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0x381ce28f;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x5d74dde7;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x70871b07;
  }
  plVar4 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  *(undefined1 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) =
       *(undefined1 *)*plVar4;
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP) &
      0x400) == 0) {
    *plVar4 = *plVar4 + 1;
  }
  else {
    *plVar4 = *plVar4 + -1;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x7aedac56;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0x7aedac56;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x4b26a254;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - (unaff_R14 - (longlong)plVar4)
  ;
  uVar5 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x55082f78;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar5;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar5 & 0xffff) * 8);
  lVar3 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar3;
                    /* WARNING: Could not recover jumptable at 0x01e5dd81a607. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(lVar3,(ulonglong)(plVar4 + 0x80) | 1);
  return;
}

