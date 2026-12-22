/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb03b3b
 * RVA: 0xF03B3B
 * Ghidra symbol: FUN_1e5ddb03b3b
 * Signature: undefined FUN_1e5ddb03b3b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb03b3b(undefined8 param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  int in_EAX;
  longlong unaff_RDI;
  
  *param_2 = *param_2 + -0x58;
  cVar2 = DAT_1e5f2d27b80;
  out((short)param_2,in_EAX + -0x377dc400);
  cVar1 = (char)((ulonglong)param_1 >> 8) - *(char *)(unaff_RDI + -0x3c1b5521);
  DAT_1e5f2d27b80 = DAT_1e5f2d27b80 - cVar1;
  if (cVar2 < cVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

