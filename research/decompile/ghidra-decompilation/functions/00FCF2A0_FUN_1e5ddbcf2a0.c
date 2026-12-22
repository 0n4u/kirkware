/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbcf2a0
 * RVA: 0xFCF2A0
 * Ghidra symbol: FUN_1e5ddbcf2a0
 * Signature: undefined FUN_1e5ddbcf2a0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbcf2a0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *unaff_RBP;
  undefined8 uStack_10;
  
  puVar2 = (undefined8 *)&stack0xfffffffffffffff8;
  cVar1 = '\x04';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar2 = puVar2 + -1;
    *puVar2 = *unaff_RBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

