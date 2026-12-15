/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda44b0d
 * RVA: 0xE44B0D
 * Ghidra symbol: FUN_1e5dda44b0d
 * Signature: undefined FUN_1e5dda44b0d(void)
 */

void FUN_1e5dda44b0d(char param_1)

{
  char *in_RAX;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  in_RAX[-0x77] = in_RAX[-0x77] + param_1;
  thunk_FUN_1e5dd99b586();
  return;
}

