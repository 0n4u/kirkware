/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd873030
 * RVA: 0xC73030
 * Ghidra symbol: FUN_1e5dd873030
 * Signature: undefined FUN_1e5dd873030(void)
 */

void FUN_1e5dd873030(void)

{
  code *UNRECOVERED_JUMPTABLE;
  int *piVar1;
  longlong unaff_RBP;
  uint *puVar2;
  
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x6f009295;
  }
  *(BADSPACEBASE **)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) = register0x00000020;
  puVar2 = (uint *)(unaff_RBP + 0x28);
  *puVar2 = *puVar2 & 0x53980396;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x3d480bb6;
  }
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0xaaf5c9b;
  }
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) +
                 (ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) * 8);
  piVar1 = (int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (longlong)*piVar1;
                    /* WARNING: Could not recover jumptable at 0x01e5dd873238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (piVar1,(unaff_RBP + 0x77U & 0x1b | (ulonglong)puVar2) & 2,UNRECOVERED_JUMPTABLE);
  return;
}

