/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8098e5
 * RVA: 0xC098E5
 * Ghidra symbol: FUN_1e5dd8098e5
 * Signature: undefined FUN_1e5dd8098e5(void)
 */

void FUN_1e5dd8098e5(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong unaff_RBP;
  longlong *plVar5;
  ulonglong uVar6;
  undefined8 auStack_18 [3];
  
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x32a951e8;
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP);
  uVar6 = (ulonglong)*(byte *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *plVar5 = *plVar5 + uVar6;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x1626593;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x3dad4e92;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) + unaff_RBP + 0x28 + unaff_RBP + 0x77;
  uVar4 = ((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0x57944605;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar4;
  uVar3 = *(undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar4 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(undefined8 *)((longlong)auStack_18 + uVar6 + 8) = 0x6e3f0558;
  *(undefined8 *)((longlong)auStack_18 + uVar6) = uVar3;
  *(undefined8 *)((longlong)auStack_18 + uVar6 + 8) = *(undefined8 *)((longlong)auStack_18 + uVar6);
  *(undefined8 *)((longlong)auStack_18 + uVar6 + 0x10) =
       *(undefined8 *)((longlong)auStack_18 + uVar6 + 8);
  return;
}

