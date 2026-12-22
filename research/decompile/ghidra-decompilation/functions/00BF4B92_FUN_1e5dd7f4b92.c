/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f4b92
 * RVA: 0xBF4B92
 * Ghidra symbol: FUN_1e5dd7f4b92
 * Signature: undefined FUN_1e5dd7f4b92(void)
 */

longlong FUN_1e5dd7f4b92(void)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong unaff_RBX;
  ulonglong unaff_RBP;
  ulonglong in_R9;
  ulonglong uVar5;
  
  uVar2 = **(uint **)(unaff_RBP + 0x15c) ^ *(uint *)(unaff_RBP + 0x28) ^ *(uint *)(unaff_RBP + 0xd9)
  ;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar2;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x4f9922b1;
  uVar3 = ((ulonglong)uVar2 ^ 0x35992fab ^ *(ulonglong *)(unaff_RBP + 0x143)) -
          *(longlong *)(unaff_RBP + 0xc3);
  *(ulonglong *)(unaff_RBP + 0x10e) = uVar3;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x6a4b5ad8;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x7b60604f;
  }
  uVar2 = *(uint *)(unaff_RBP + 0x28) & 2;
  if (uVar2 != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x60924f63;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x5267b6c5;
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x59e07e42;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + 0x59e07e42;
  plVar4 = (longlong *)
           (((*(longlong *)(unaff_RBP + 0x10e) + *(longlong *)(unaff_RBP + 0xc3) ^
              *(ulonglong *)(unaff_RBP + 0x143) ^ 0x35992fab) & 0xffff) + unaff_RBP);
  *plVar4 = *plVar4 + *(longlong *)(unaff_RBP + 0xa5);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar1 + 0xb0139f35;
  uVar5 = (ulonglong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + uVar5;
  return ((((((uVar3 | ((in_R9 | 0x28) - 0x94 ^ 8) + 0x42 ^ (unaff_RBX & 0x28 | unaff_RBP | 0x42) |
              0x22) * 2 - 0x154 ^ 0x70) & 0xd6) - 3 ^ 0x80) + uVar5) - 0x7fffffe2 | uVar5) +
         ((((((ulonglong)uVar2 ^ (ulonglong)uVar1 ^ 0x9b) + 0x78 & unaff_RBP + 0x10) - 7 & 0xf7) +
          (ulonglong)uVar2) - 0xd7 ^ 0x90);
}

