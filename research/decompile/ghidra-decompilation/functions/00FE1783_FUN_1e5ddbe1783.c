/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe1783
 * RVA: 0xFE1783
 * Ghidra symbol: FUN_1e5ddbe1783
 * Signature: undefined FUN_1e5ddbe1783(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddbe1783(uint *param_1)

{
  uint uVar1;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *param_1 = *param_1 >> 0x15;
  uVar1 = in(0x5c);
  *(uint *)((longlong)param_1 + -0x35ad5a8e) = uVar1;
  if (-1 < (int)*param_1) {
    _DAT_71b202bdd720fdf = uVar1 ^ 0xd5;
    *unaff_RDI = *unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_1e5ddbe1859();
  return;
}

