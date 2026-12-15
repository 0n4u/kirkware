/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd831e1e
 * RVA: 0xC31E1E
 * Ghidra symbol: FUN_1e5dd831e1e
 * Signature: undefined FUN_1e5dd831e1e(void)
 */

void FUN_1e5dd831e1e(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar2;
  longlong unaff_RBP;
  longlong unaff_RSI;
  
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(ulonglong *)(unaff_RBP + 0x9d) + (ulonglong)**(ushort **)(unaff_RBP + 0x15c) * 8
                 );
  uVar2 = (*(ulonglong *)(unaff_RBP + 0x9d) | 0xffff) - unaff_RSI & (ulonglong)UNRECOVERED_JUMPTABLE
  ;
  uVar1 = *(uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  if ((uVar1 & 0x80000000) == 0) {
    uVar2 = uVar2 & 0x800;
    *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + (ulonglong)uVar1;
  }
  else {
    uVar2 = (uVar2 | 0x290) ^ 0xea | 0x78;
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) - ((ulonglong)uVar1 & 0x7fffffff);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd832059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,uVar2);
  return;
}

