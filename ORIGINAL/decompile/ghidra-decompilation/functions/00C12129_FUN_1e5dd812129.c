/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd812129
 * RVA: 0xC12129
 * Ghidra symbol: FUN_1e5dd812129
 * Signature: undefined FUN_1e5dd812129(void)
 */

void FUN_1e5dd812129(void)

{
  undefined4 uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar3;
  longlong unaff_RBP;
  
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + -0x4eb65735;
  uVar1 = *(undefined4 *)(unaff_RBP + 0x28);
  uVar2 = *(uint *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = uVar2;
  *(undefined4 *)(unaff_RBP + 0x77) = uVar1;
  *(BADSPACEBASE **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) =
       register0x00000020;
  piVar3 = (int *)(unaff_RBP + 0x81);
  *piVar3 = *piVar3 + 0x74ebf6b9;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x7d31c81a;
  }
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)**(ushort **)(unaff_RBP + 0x15c) * 8)
  ;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
                    /* WARNING: Could not recover jumptable at 0x01e5dd81231a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((undefined4 *)(unaff_RBP + 0x28),piVar3,((ulonglong)uVar2 ^ 4) - 0x42 ^ 0x62,0x800001f4
            );
  return;
}

