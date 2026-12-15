/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81d375
 * RVA: 0xC1D375
 * Ghidra symbol: FUN_1e5dd81d375
 * Signature: undefined FUN_1e5dd81d375(void)
 */

void FUN_1e5dd81d375(undefined8 param_1,ulonglong param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  longlong unaff_RBP;
  ulonglong uVar7;
  int *piVar8;
  
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar5 = *(uint *)(unaff_RBP + 0x77) & 1;
  if (uVar5 != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x7f90db25;
  }
  uVar7 = ((unaff_RBP + 0x77U & 0x94) - 0xf & param_2 | 0xd6) & 0xf0 ^ 0xc5;
  uVar3 = uVar7 ^ param_2;
  puVar6 = (uint *)(unaff_RBP + 0x28);
  if ((*puVar6 & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x49de4e01;
    puVar6 = (uint *)(unaff_RBP + 0x77);
    *puVar6 = *puVar6 + 0xcedc5290;
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x4728b983;
  }
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  uVar3 = (param_2 & ((((((ulonglong)uVar5 ^ 0xf7) & 0x11) + uVar7 ^ uVar3 ^ 0x80) +
                       (uVar3 - 0x7ffff7ff) ^ 0x68) - 0xf1 ^ param_2) ^ 0xd7) + (longlong)puVar6;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ uVar3;
  uVar5 = uVar1 + 0xef5e864;
  piVar8 = (int *)(unaff_RBP + 0x28);
  *piVar8 = *piVar8 + uVar5;
  uVar7 = (ulonglong)uVar5 & 0xffff;
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(unaff_RBP + 0x9d) + uVar7 * 8);
  piVar4 = (int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  uVar3 = (longlong)piVar4 + (((uVar7 & (ulonglong)piVar8) + 0xf0 & 0xc5) + 0xd6 & 0x40) + 0x80 &
          uVar3;
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (longlong)*piVar4;
                    /* WARNING: Could not recover jumptable at 0x01e5dd81d896. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar3,puVar6,((uVar3 | 0x12) - 0xdd & 0x22) - 0x70,0x402);
  return;
}

