/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7fad0a
 * RVA: 0xBFAD0A
 * Ghidra symbol: FUN_1e5dd7fad0a
 * Signature: undefined FUN_1e5dd7fad0a(void)
 */

void FUN_1e5dd7fad0a(undefined8 param_1,ulonglong param_2,undefined8 param_3)

{
  ushort *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar2;
  ulonglong unaff_RBP;
  undefined8 *puVar3;
  int *piVar4;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x41775fc5;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x4126b2a6;
  piVar4 = (int *)(unaff_RBP + 0x77);
  *piVar4 = *piVar4 + -0x82fc45c;
  *(undefined4 *)(unaff_RBP + 0x10a) = 0;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x2ff1f788;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x2ff1f788;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x78b3304d;
  }
  uVar2 = param_2 & (ulonglong)piVar4 & 0x94 ^ 0x87;
  puVar1 = *(ushort **)(unaff_RBP + 0x15c);
  puVar3 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)*puVar1 * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar3;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7faebd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (puVar1,((uVar2 - 8 ^ 0x94) & 0xca) - (unaff_RBP + 0x121 + uVar2 & 0x40 & unaff_RBP),
             param_3,(longlong)puVar3 - (longlong)UNRECOVERED_JUMPTABLE);
  return;
}

