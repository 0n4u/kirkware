/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbdbc61
 * RVA: 0xFDBC61
 * Ghidra symbol: thunk_FUN_1e5ddbdbcb8
 * Signature: undefined thunk_FUN_1e5ddbdbcb8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void thunk_FUN_1e5ddbdbcb8(int *param_1,undefined8 param_2)

{
  char unaff_BH;
  longlong unaff_RSI;
  
  *(char *)(unaff_RSI + -0x32) =
       *(char *)(unaff_RSI + -0x32) + unaff_BH +
       ((longlong)(int)((longlong)*param_1 * 0x58) != (longlong)*param_1 * 0x58);
  DAT_1e5c0566f6c = DAT_1e5c0566f6c & (byte)((ulonglong)param_2 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

