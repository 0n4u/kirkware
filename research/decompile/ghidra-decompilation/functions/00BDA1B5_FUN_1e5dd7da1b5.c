/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7da1b5
 * RVA: 0xBDA1B5
 * Ghidra symbol: FUN_1e5dd7da1b5
 * Signature: undefined FUN_1e5dd7da1b5(void)
 */

void FUN_1e5dd7da1b5(void)

{
  int iVar1;
  ulonglong uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar3;
  ulonglong unaff_RBP;
  uint uVar4;
  ulonglong uVar5;
  uint *puVar6;
  
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x6680a393;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x3baba87e;
  }
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x3ccc5a7c;
  uVar4 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4) ^ 0x20a2118;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar4;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | uVar4;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x8d3f74c;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x40182697;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x740877ab;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0x62b2450e;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x30b81e82;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x33db581;
  puVar6 = (uint *)(unaff_RBP + 0xd9);
  *puVar6 = *puVar6 & 0x33db581;
  puVar3 = (uint *)(unaff_RBP + 0x28);
  *puVar3 = *puVar3 ^ 0x49363d5b;
  uVar2 = *(ulonglong *)(unaff_RBP + 0x9d);
  uVar5 = ((((unaff_RBP - 0x1a | 0x94) & unaff_RBP) - 0x17) - (longlong)puVar3 & (ulonglong)puVar3 |
          uVar2) ^ 0xd7;
  uVar4 = (uint)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) ^ *(uint *)(unaff_RBP + 0x28);
  *(ulonglong *)(unaff_RBP + 0xc3) =
       *(ulonglong *)(unaff_RBP + 0xc3) ^ (longlong)puVar3 - (longlong)puVar6;
  UNRECOVERED_JUMPTABLE = *(code **)(uVar2 + ((ulonglong)(uVar4 + 0x75eb50cf) & 0xffff) * 8);
  iVar1 = **(int **)(unaff_RBP + 0x15c);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (longlong)iVar1;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7da6f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((longlong)iVar1 & 0x10,0x49363d5b,UNRECOVERED_JUMPTABLE,
             (((((ulonglong)puVar3 & 0xc5) + 0x28 | 0xc6) + uVar5 & 0x4e) - (uVar5 + 0xf9)) +
             (ulonglong)uVar4 + uVar2 + 0x78 & 0x80);
  return;
}

