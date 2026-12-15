/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadf721
 * RVA: 0xEDF721
 * Ghidra symbol: FUN_1e5ddadf721
 * Signature: undefined FUN_1e5ddadf721(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddadf721(undefined8 param_1,longlong param_2)

{
  *(int *)(param_2 + 0x47832e04) = *(int *)(param_2 + 0x47832e04) << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

