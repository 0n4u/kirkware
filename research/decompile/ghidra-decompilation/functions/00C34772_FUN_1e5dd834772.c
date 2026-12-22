/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd834772
 * RVA: 0xC34772
 * Ghidra symbol: FUN_1e5dd834772
 * Signature: undefined FUN_1e5dd834772(void)
 */

void FUN_1e5dd834772(longlong param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  longlong unaff_RBP;
  longlong unaff_R13;
  
  uVar2 = rdtsc();
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(int *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) = (int)uVar2;
  *(int *)((ulonglong)uVar1 + unaff_RBP) = (int)((ulonglong)uVar2 >> 0x20);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + (unaff_R13 - param_1);
  *(int *)(unaff_RBP + 0x28) =
       *(int *)(unaff_RBP + 0x28) - ((uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x12e7405);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  return;
}

