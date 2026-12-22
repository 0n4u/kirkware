/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd848437
 * RVA: 0xC48437
 * Ghidra symbol: FUN_1e5dd848437
 * Signature: undefined FUN_1e5dd848437(void)
 */

void FUN_1e5dd848437(undefined8 param_1,undefined8 param_2)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong unaff_RBP;
  uint uVar2;
  ulonglong unaff_R14;
  
  *(undefined8 *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) =
       *(undefined8 *)(unaff_RBP + 0xb9);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ unaff_R14;
  uVar2 = uVar1 ^ 0x626f3c75;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar2;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar2 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
                    /* WARNING: Could not recover jumptable at 0x01e5dd8484f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,UNRECOVERED_JUMPTABLE);
  return;
}

