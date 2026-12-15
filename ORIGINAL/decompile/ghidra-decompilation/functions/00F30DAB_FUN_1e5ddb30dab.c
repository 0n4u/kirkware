/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb30dab
 * RVA: 0xF30DAB
 * Ghidra symbol: FUN_1e5ddb30dab
 * Signature: undefined FUN_1e5ddb30dab(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb30dab(undefined8 param_1,char *param_2)

{
  *param_2 = *param_2 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

