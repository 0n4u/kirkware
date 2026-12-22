/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f7360
 * RVA: 0xBF7360
 * Ghidra symbol: FUN_1e5dd7f7360
 * Signature: undefined FUN_1e5dd7f7360(void)
 */

void FUN_1e5dd7f7360(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong unaff_RBP;
  ulonglong uVar2;
  undefined8 *puVar3;
  uint *puVar4;
  longlong *plVar5;
  ulonglong unaff_R12;
  
  puVar3 = (undefined8 *)
           (*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)**(ushort **)(unaff_RBP + 0x15c) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar3;
  puVar4 = (uint *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  uVar1 = *puVar4;
  if ((uVar1 & 0x80000000) == 0) {
    plVar5 = (longlong *)(unaff_RBP + 0x15c);
    uVar2 = unaff_RBP + 0x80U | (ulonglong)plVar5;
    *plVar5 = *plVar5 + (ulonglong)uVar1;
  }
  else {
    uVar2 = 0;
    *(longlong *)(unaff_RBP + 0x15c) =
         *(longlong *)(unaff_RBP + 0x15c) - ((ulonglong)uVar1 & 0x7fffffff);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd7f7593. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (((unaff_R12 ^ 0xffffffffffffffb0) & 0x1d | 0x80) ^
             (longlong)puVar3 + unaff_R12 & (ulonglong)puVar4,unaff_R12 + 0x2c,uVar2);
  return;
}

