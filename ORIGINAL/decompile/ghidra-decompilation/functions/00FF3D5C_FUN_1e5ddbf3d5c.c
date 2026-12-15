/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf3d5c
 * RVA: 0xFF3D5C
 * Ghidra symbol: FUN_1e5ddbf3d5c
 * Signature: undefined FUN_1e5ddbf3d5c(void)
 */

void FUN_1e5ddbf3d5c(char param_1,int param_2)

{
  char *in_RAX;
  longlong unaff_RBX;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  in_RAX[-0x7f] = in_RAX[-0x7f] + param_1;
  *(char *)(unaff_RBX + 0x57) = *(char *)(unaff_RBX + 0x57) + '\x01';
  thunk_FUN_1e5dd97d586(param_1,(ulonglong)((longlong)(int)in_RAX * (longlong)param_2) >> 0x20);
  return;
}

