/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdf600
 * RVA: 0xDF600
 * Ghidra symbol: FUN_1e5dccdf600
 * Signature: undefined FUN_1e5dccdf600(void)
 */

undefined2 * FUN_1e5dccdf600(undefined2 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar1,"Insufficient Storage",0x15);
  *param_1 = 0x1fb;
  *(char **)(param_1 + 4) = pcVar1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x14;
  *(undefined8 *)(param_1 + 0x10) = 0x1f;
  return param_1;
}

