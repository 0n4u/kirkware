/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f2d75
 * RVA: 0xBF2D75
 * Ghidra symbol: FUN_1e5dd7f2d75
 * Signature: undefined FUN_1e5dd7f2d75(void)
 */

void FUN_1e5dd7f2d75(void)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  longlong unaff_RBP;
  uint uVar3;
  uint *puVar4;
  longlong *plVar5;
  
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x6d9250f4;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x7e4f4c63;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x41dacb14;
  }
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 3) + unaff_RBP);
  *plVar5 = *plVar5 + (ulonglong)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0xb5a738d;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x59f7f330;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x59f7f330;
  puVar4 = (uint *)(unaff_RBP + 0x81);
  *puVar4 = *puVar4 | 0x68db8651;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) =
       *(ulonglong *)(unaff_RBP + 0xc3) ^ unaff_RBP + 0x28 + (longlong)puVar4;
  uVar3 = uVar1 + 0x381ccb45;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar3;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar3 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 5);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7f30a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

