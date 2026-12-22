/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdeb10
 * RVA: 0xDEB10
 * Ghidra symbol: FUN_1e5dccdeb10
 * Signature: undefined FUN_1e5dccdeb10(void)
 */

undefined2 * FUN_1e5dccdeb10(undefined2 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar1,"Method Not Allowed",0x13);
  *param_1 = 0x195;
  *(char **)(param_1 + 4) = pcVar1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x12;
  *(undefined8 *)(param_1 + 0x10) = 0x1f;
  return param_1;
}

