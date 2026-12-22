/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda0f294
 * RVA: 0xE0F294
 * Ghidra symbol: FUN_1e5dda0f294
 * Signature: undefined FUN_1e5dda0f294(void)
 */

void FUN_1e5dda0f294(char *param_1,longlong param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int *in_RAX;
  longlong unaff_RBX;
  char *unaff_RSI;
  undefined4 *unaff_RDI;
  
  *param_1 = *param_1 + (char)((ulonglong)param_1 >> 8);
  uVar2 = in((short)param_2);
  *unaff_RDI = uVar2;
  *in_RAX = *in_RAX + (int)in_RAX;
  *(char *)in_RAX = (char)*in_RAX + (char)in_RAX;
  in((short)param_2);
  puVar1 = (uint *)(param_2 + unaff_RBX * 2);
  *puVar1 = *puVar1 & 0x4cffffff;
  *unaff_RSI = *unaff_RSI + (char)((ulonglong)param_2 >> 8);
  FUN_1e5dda284b3();
  return;
}

