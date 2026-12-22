/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7fa009
 * RVA: 0xBFA009
 * Ghidra symbol: FUN_1e5dd7fa009
 * Signature: undefined FUN_1e5dd7fa009(void)
 */

void FUN_1e5dd7fa009(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar2;
  longlong unaff_RBP;
  
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x2fd71fa1;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x71d85e90;
  *(BADSPACEBASE **)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) = register0x00000020;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) +
                 (ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) * 8);
  lVar2 = (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + lVar2;
                    /* WARNING: Could not recover jumptable at 0x01e5dd7fa1a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(lVar2,1);
  return;
}

