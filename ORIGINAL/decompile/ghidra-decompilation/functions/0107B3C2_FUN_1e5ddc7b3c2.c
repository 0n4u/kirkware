/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7b3c2
 * RVA: 0x107B3C2
 * Ghidra symbol: FUN_1e5ddc7b3c2
 * Signature: undefined FUN_1e5ddc7b3c2(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc7b3c2(byte param_1,char *param_2)

{
  undefined4 *unaff_RSI;
  int unaff_EDI;
  
  *param_2 = *param_2 >> (param_1 & 0x1f);
  *(undefined4 *)(ulonglong)(uint)(unaff_EDI << 1) = *unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

