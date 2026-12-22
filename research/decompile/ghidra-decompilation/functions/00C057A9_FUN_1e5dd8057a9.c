/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8057a9
 * RVA: 0xC057A9
 * Ghidra symbol: FUN_1e5dd8057a9
 * Signature: undefined FUN_1e5dd8057a9(void)
 */

void FUN_1e5dd8057a9(void)

{
  ushort uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar3;
  uint uVar4;
  ulonglong unaff_RBP;
  longlong lVar5;
  int *piVar6;
  uint *puVar7;
  longlong *plVar8;
  
  uVar4 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  puVar7 = (uint *)(unaff_RBP + 0x28);
  *puVar7 = *puVar7 & uVar4;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x4ab47d08;
  iVar2 = *(int *)(unaff_RBP + 0x10);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x70b5caa8;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar4 - iVar2) ^ 0x73102389) + *(longlong *)(unaff_RBP + 0xc3);
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x4fb07522;
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x76590b06;
  }
  piVar6 = (int *)(unaff_RBP + 0x28);
  *piVar6 = *piVar6 + 0x7b6dc8cb;
  *(int *)(unaff_RBP + 0xd9) = *(int *)(unaff_RBP + 0xd9) + -0x7b6dc8cb;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x7b6dc8cb;
  }
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x798a4086;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x388dc2b9;
  plVar8 = (longlong *)
           (((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3) ^ 0x73102389U) &
            0xffff) + unaff_RBP);
  *plVar8 = *plVar8 + *(longlong *)(unaff_RBP + 0xa5);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  uVar4 = ((uint)uVar1 ^ *(uint *)(unaff_RBP + 0x28)) + 0xfe38ad77;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar4;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar4 & 0xffff) * 8);
  piVar3 = *(int **)(unaff_RBP + 0x15c);
  lVar5 = (longlong)*piVar3;
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar5;
                    /* WARNING: Could not recover jumptable at 0x01e5dd805bb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (piVar3,(uint *)(unaff_RBP + 0x28),0x80000090,
             ((((((ulonglong)piVar6 ^ 0xf | (ulonglong)puVar7) ^ 0x50) - 0x7d | unaff_RBP) & 0x7d ^
              0xf0) - 0x842) + lVar5);
  return;
}

