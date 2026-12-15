/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7bf669
 * RVA: 0xBBF669
 * Ghidra symbol: FUN_1e5dd7bf669
 * Signature: undefined FUN_1e5dd7bf669(void)
 */

void FUN_1e5dd7bf669(void)

{
  ushort uVar1;
  longlong lVar2;
  uint *puVar3;
  longlong unaff_RBP;
  uint *puVar4;
  longlong *plVar5;
  undefined8 unaff_retaddr;
  
  puVar4 = (uint *)(unaff_RBP + 0x81);
  *puVar4 = *puVar4 ^ 0x50207fd7;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x77843b3e;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x3f83b26c;
  }
  lVar2 = *(longlong *)(unaff_RBP + 0x15c);
  plVar5 = (longlong *)((ulonglong)uVar1 + unaff_RBP);
  *plVar5 = *plVar5 + 8;
  *(undefined8 *)((ulonglong)*(ushort *)(lVar2 + 4) + unaff_RBP) = unaff_retaddr;
  puVar3 = (uint *)(unaff_RBP + 0x28);
  *puVar3 = *puVar3 & 0x6bbdf406;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x700c0941;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x44c96480;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(ulonglong *)(unaff_RBP + 0xc3) =
       *(ulonglong *)(unaff_RBP + 0xc3) ^ (ulonglong)puVar3 ^ (ulonglong)puVar4;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar1 ^ 0x58e4abe;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  return;
}

