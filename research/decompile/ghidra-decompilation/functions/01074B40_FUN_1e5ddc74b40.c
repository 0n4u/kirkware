/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc74b40
 * RVA: 0x1074B40
 * Ghidra symbol: FUN_1e5ddc74b40
 * Signature: undefined FUN_1e5ddc74b40(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc74b40(longlong param_1,longlong param_2)

{
  uint in_EAX;
  
  *(byte *)(param_2 + -0x5ae4ba8b) =
       *(byte *)(param_2 + -0x5ae4ba8b) | (byte)((ulonglong)param_1 >> 8);
  *(int *)(param_1 + -0x2e) =
       *(int *)(param_1 + -0x2e) + in_EAX + 0x7873dbc5 + (uint)(in_EAX < 0x878c243b);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

