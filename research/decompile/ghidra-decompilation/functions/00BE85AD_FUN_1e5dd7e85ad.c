/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e85ad
 * RVA: 0xBE85AD
 * Ghidra symbol: FUN_1e5dd7e85ad
 * Signature: undefined FUN_1e5dd7e85ad(void)
 */

void FUN_1e5dd7e85ad(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong unaff_RBP;
  
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)**(ushort **)(unaff_RBP + 0x15c) * 8)
  ;
  uVar1 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  if ((uVar1 & 0x80000000) == 0) {
    *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (ulonglong)uVar1;
  }
  else {
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) - ((ulonglong)uVar1 & 0x7fffffff);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd7e87b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

