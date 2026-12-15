/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8ccec0
 * RVA: 0xCCCEC0
 * Ghidra symbol: FUN_1e5dd8ccec0
 * Signature: undefined FUN_1e5dd8ccec0(void)
 */

void FUN_1e5dd8ccec0(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong unaff_RBP;
  uint *puVar6;
  ulonglong in_R10;
  ulonglong unaff_R12;
  ulonglong unaff_R13;
  ulonglong unaff_R15;
  
  uVar4 = (param_2 & unaff_R15) - 0x80000000;
  uVar5 = (uVar4 & param_1 & unaff_R13 & param_2 & unaff_R15 & 0x70) - 0x42;
  uVar2 = *(uint *)(unaff_RBP + 0x77);
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) - uVar2;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x60e52ec7;
  }
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x56cb8d8a;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) & 0x341c1b2b;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0xd297f4f;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x391687cb;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x7ad296ea;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x8fe28e0;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x3265cee;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + -0x3265cee;
  puVar6 = (uint *)(unaff_RBP + 0x28);
  if ((*puVar6 & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x6f58e063;
    puVar6 = (uint *)(unaff_RBP + 0x77);
    *puVar6 = *puVar6 | 0x7e391b65;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - ((ulonglong)puVar6 ^ in_R10);
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - (uint)uVar1;
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)uVar1 * 8);
  iVar3 = **(int **)(unaff_RBP + 0x15c);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (longlong)iVar3;
                    /* WARNING: Could not recover jumptable at 0x01e5dd8cd4b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (4,(longlong)iVar3,(ulonglong)puVar6 ^ in_R10,
             ((ulonglong)uVar2 | 0x94) ^
             (((((((param_3 + uVar4) - 0x70 | unaff_R13 | 0x91) ^ 0xf1) + 0x4e | 0x62) + 0x42 & 0x68
               ) + (((((unaff_R12 & uVar5) - unaff_R13) +
                      ((((uVar5 - unaff_R13) - 0x41d | 0x1b) & 0xc5) - 0x27f) & unaff_R12) - 0x28 |
                    (ulonglong)uVar2) & 0x7d)) - 0x78 | 0x90) & unaff_RBP);
  return;
}

