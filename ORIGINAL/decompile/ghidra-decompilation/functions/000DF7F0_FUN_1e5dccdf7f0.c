/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdf7f0
 * RVA: 0xDF7F0
 * Ghidra symbol: FUN_1e5dccdf7f0
 * Signature: undefined FUN_1e5dccdf7f0(void)
 */

undefined2 * FUN_1e5dccdf7f0(undefined2 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar1,"Network Authentication Required",0x20);
  *param_1 = 0x1ff;
  *(char **)(param_1 + 4) = pcVar1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x1f;
  *(undefined8 *)(param_1 + 0x10) = 0x1f;
  return param_1;
}

