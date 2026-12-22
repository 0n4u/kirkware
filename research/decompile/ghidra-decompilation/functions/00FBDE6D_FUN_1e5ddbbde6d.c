/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbbde6d
 * RVA: 0xFBDE6D
 * Ghidra symbol: FUN_1e5ddbbde6d
 * Signature: undefined FUN_1e5ddbbde6d(void)
 */

void FUN_1e5ddbbde6d(longlong param_1,longlong param_2)

{
  int *piVar1;
  longlong in_RAX;
  
  *(char *)(param_2 + -0x472c9) = *(char *)(param_2 + -0x472c9) + (char)((ulonglong)in_RAX >> 8);
  piVar1 = (int *)(in_RAX + -0x6e + param_1 * 4);
  *piVar1 = *piVar1 + 1;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

