/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7dccaf
 * RVA: 0xBDCCAF
 * Ghidra symbol: FUN_1e5dd7dccaf
 * Signature: undefined FUN_1e5dd7dccaf(void)
 */

void FUN_1e5dd7dccaf(void)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong unaff_RBP;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x6b0d9b9;
  plVar3 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  *plVar3 = *plVar3 + -8;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) | 0x32773593;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x6ba22554;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x44122ef7;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x4e2af81f;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) - ((ulonglong)(unaff_RBP + 0x77) ^ 0x57);
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) ^ ((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0x46903de;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  return;
}

