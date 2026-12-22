/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8085d4
 * RVA: 0xC085D4
 * Ghidra symbol: FUN_1e5dd8085d4
 * Signature: undefined FUN_1e5dd8085d4(void)
 */

void FUN_1e5dd8085d4(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  longlong unaff_RBP;
  int *piVar5;
  longlong *plVar6;
  
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x77f00aa;
  uVar4 = **(int **)(unaff_RBP + 0x15c) + *(int *)(unaff_RBP + 0xd9);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & uVar4;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x4627e562;
  iVar2 = *(int *)(unaff_RBP + 0x10);
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0xd134299;
  *(ulonglong *)(unaff_RBP + 0x10e) =
       ((ulonglong)(uVar4 - iVar2) ^ 0x7860dc4) + *(longlong *)(unaff_RBP + 0x143) +
       *(longlong *)(unaff_RBP + 0xc3);
  uVar3 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar3;
  plVar6 = (longlong *)
           ((((*(longlong *)(unaff_RBP + 0x10e) - *(longlong *)(unaff_RBP + 0xc3)) -
              *(longlong *)(unaff_RBP + 0x143) ^ 0x7860dc4U) & 0xffff) + unaff_RBP);
  *plVar6 = *plVar6 + *(longlong *)(unaff_RBP + 0xa5);
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x3a1201ae;
  }
  piVar5 = (int *)(unaff_RBP + 0x28);
  *piVar5 = *piVar5 + -0x6471d7e4;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x13f8e20;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x60efe877;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) -
       ((unaff_RBP + 0x10 + unaff_RBP + 0x10e) - (unaff_RBP + 0x143) ^ (ulonglong)piVar5);
  uVar4 = ((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0xaa81fae2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar4;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar4 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
                    /* WARNING: Could not recover jumptable at 0x01e5dd8089e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE);
  return;
}

