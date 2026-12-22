/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8a9bde
 * RVA: 0xCA9BDE
 * Ghidra symbol: FUN_1e5dd8a9bde
 * Signature: undefined FUN_1e5dd8a9bde(void)
 */

void FUN_1e5dd8a9bde(void)

{
  ushort uVar1;
  longlong lVar2;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong unaff_RBP;
  undefined4 *puVar7;
  uint *puVar8;
  
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  puVar7 = (undefined4 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
  *puVar7 = *(undefined4 *)*plVar5;
  puVar7[1] = 0;
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) &
      0x400) == 0) {
    *plVar5 = *plVar5 + 4;
  }
  else {
    *plVar5 = *plVar5 + -4;
  }
  puVar8 = (uint *)(unaff_RBP + 0x10);
  *puVar8 = *puVar8 | 0x7b620b20;
  lVar2 = *(longlong *)(unaff_RBP + 0x9d);
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - (unaff_RBP + 0x28U);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar1 + 0x9b9be10d;
  lVar3 = ((ulonglong)(uVar1 + 0x9b9be10d) & 0xffff) * 8;
  UNRECOVERED_JUMPTABLE = *(code **)(lVar2 + lVar3);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  uVar6 = (((((((longlong)plVar5 - (longlong)puVar8) + unaff_RBP + 0x9d | 0xfaU) - lVar2 & 0xffff ^
              (ulonglong)uVar1 ^ unaff_RBP + 0x28U) + lVar3) - 0x1b8 | 0xffffffff80000000) - 0x19e ^
          0xffff) + 8;
  uVar4 = (uVar6 ^ 0xffffffffffffffd6) & 0x1d;
                    /* WARNING: Could not recover jumptable at 0x01e5dd8a9f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar4,(uVar6 + uVar4 ^ 0xca | 0x1d) - 0x4e,UNRECOVERED_JUMPTABLE);
  return;
}

