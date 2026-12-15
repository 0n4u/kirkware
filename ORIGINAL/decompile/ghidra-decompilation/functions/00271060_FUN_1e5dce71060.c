/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce71060
 * RVA: 0x271060
 * Ghidra symbol: FUN_1e5dce71060
 * Signature: undefined FUN_1e5dce71060(void)
 */

undefined8 FUN_1e5dce71060(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  
  param_1[0x10] = param_1[0x10] + 1;
  if ((*(uint *)(*param_1 + 0x28) >> 0xd & 1) == 0) {
    cVar2 = ((*(uint *)(*param_1 + 0x28) >> 0xc & 1) != 0) + '\x01';
  }
  else {
    cVar2 = '\0';
  }
  lVar1 = FUN_1e5dce6f290(param_1,5,0x18);
  *(char *)(lVar1 + 0x10) = cVar2;
  return 1;
}

