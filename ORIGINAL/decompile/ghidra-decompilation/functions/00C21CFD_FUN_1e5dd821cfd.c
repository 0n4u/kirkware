/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd821cfd
 * RVA: 0xC21CFD
 * Ghidra symbol: FUN_1e5dd821cfd
 * Signature: undefined FUN_1e5dd821cfd(void)
 */

void FUN_1e5dd821cfd(void)

{
  ushort *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar2;
  longlong unaff_RBP;
  undefined8 *puVar3;
  
  *(BADSPACEBASE **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) =
       register0x00000020;
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + 0x77c748c1;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x52607d01;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x544f5fe;
  }
  puVar1 = *(ushort **)(unaff_RBP + 0x15c);
  puVar3 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + (ulonglong)*puVar1 * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar3;
  plVar2 = (longlong *)(unaff_RBP + 0x15c);
  *plVar2 = *plVar2 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
                    /* WARNING: Could not recover jumptable at 0x01e5dd821ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (plVar2,0,UNRECOVERED_JUMPTABLE,
             (((((ulonglong)puVar1 | 0x78) + (longlong)puVar3 ^ 0xd7) & 0xcd) - (longlong)puVar3 |
              (unaff_RBP + 0x28U ^ 0xca | 0x1b) - 0xc5 | (ulonglong)puVar3) ^ 0x17);
  return;
}

