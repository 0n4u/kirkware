/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda75b8f
 * RVA: 0xE75B8F
 * Ghidra symbol: FUN_1e5dda75b8f
 * Signature: undefined FUN_1e5dda75b8f(void)
 */

void FUN_1e5dda75b8f(undefined4 param_1,longlong param_2)

{
  char in_AL;
  char in_CF;
  
  *(int *)(param_2 + -0x11) =
       *(int *)(param_2 + -0x11) +
       CONCAT22((short)((uint)param_1 >> 0x10),
                CONCAT11(((char)((uint)param_1 >> 8) - in_AL) - in_CF,(char)param_1));
  return;
}

