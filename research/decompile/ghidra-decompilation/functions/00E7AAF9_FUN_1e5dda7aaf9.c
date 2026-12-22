/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7aaf9
 * RVA: 0xE7AAF9
 * Ghidra symbol: FUN_1e5dda7aaf9
 * Signature: undefined FUN_1e5dda7aaf9(void)
 */

undefined8 FUN_1e5dda7aaf9(ulonglong param_1,longlong param_2)

{
  char unaff_BL;
  
  *(char *)(param_2 + -0x4ad62ac7) = *(char *)(param_2 + -0x4ad62ac7) + unaff_BL;
  return CONCAT71((int7)((param_1 & 0xffffffff) >> 8),(char)(param_1 & 0xffffffff) + '\x03');
}

