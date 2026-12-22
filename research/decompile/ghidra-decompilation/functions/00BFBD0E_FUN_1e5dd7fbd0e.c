/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7fbd0e
 * RVA: 0xBFBD0E
 * Ghidra symbol: FUN_1e5dd7fbd0e
 * Signature: undefined FUN_1e5dd7fbd0e(void)
 */

void FUN_1e5dd7fbd0e(undefined8 param_1)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong unaff_RBP;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong *plVar5;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x55bd4b38;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x7b336c2d;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x701fba1b;
  }
  puVar3 = (undefined4 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  plVar5 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  *puVar3 = *(undefined4 *)*plVar5;
  puVar3[1] = 0;
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP) &
      0x400) == 0) {
    *plVar5 = *plVar5 + 4;
  }
  else {
    *plVar5 = *plVar5 + -4;
  }
  puVar2 = (uint *)(unaff_RBP + 0x10);
  *puVar2 = *puVar2 | 0x4693b112;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x7cd5d78e;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0x7cd5d78e;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x7f3e361c;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) - ((ulonglong)puVar2 ^ (ulonglong)(unaff_RBP + 0x28));
  uVar4 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x9cd80653;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar4;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar4 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7fc029. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE);
  return;
}

