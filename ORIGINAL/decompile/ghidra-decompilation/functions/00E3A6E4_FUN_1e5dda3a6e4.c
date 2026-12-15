/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3a6e4
 * RVA: 0xE3A6E4
 * Ghidra symbol: FUN_1e5dda3a6e4
 * Signature: undefined FUN_1e5dda3a6e4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda3a6e4(longlong param_1,undefined2 param_2)

{
  bool in_ZF;
  
  if (!in_ZF) {
    in(param_2);
    *(byte *)(param_1 + 0x75) = *(byte *)(param_1 + 0x75) | (byte)((ulonglong)param_1 >> 8);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

