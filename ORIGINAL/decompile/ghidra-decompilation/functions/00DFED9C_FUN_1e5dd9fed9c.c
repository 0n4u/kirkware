/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9fed9c
 * RVA: 0xDFED9C
 * Ghidra symbol: FUN_1e5dd9fed9c
 * Signature: undefined FUN_1e5dd9fed9c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9fed9c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char in_AL;
  char *unaff_RDI;
  byte in_CF;
  
  uVar1 = *param_1;
  uVar2 = *param_1 + (uint)unaff_RDI;
  *param_1 = uVar2 + in_CF;
  *unaff_RDI = (in_AL + '~') - (CARRY4(uVar1,(uint)unaff_RDI) || CARRY4(uVar2,(uint)in_CF));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

