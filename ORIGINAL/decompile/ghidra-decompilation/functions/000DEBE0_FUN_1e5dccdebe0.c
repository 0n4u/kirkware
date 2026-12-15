/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdebe0
 * RVA: 0xDEBE0
 * Ghidra symbol: FUN_1e5dccdebe0
 * Signature: undefined FUN_1e5dccdebe0(void)
 */

undefined2 * FUN_1e5dccdebe0(undefined2 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar1,"Proxy Authentication Required",0x1e);
  *param_1 = 0x197;
  *(char **)(param_1 + 4) = pcVar1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x1d;
  *(undefined8 *)(param_1 + 0x10) = 0x1f;
  return param_1;
}

