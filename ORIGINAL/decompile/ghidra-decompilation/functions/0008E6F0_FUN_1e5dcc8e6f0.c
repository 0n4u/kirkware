/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8e6f0
 * RVA: 0x8E6F0
 * Ghidra symbol: FUN_1e5dcc8e6f0
 * Signature: undefined FUN_1e5dcc8e6f0(void)
 */

undefined8 * FUN_1e5dcc8e6f0(undefined8 *param_1)

{
  char *pcVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  pcVar1 = (char *)FUN_1e5dcc108e0(0x20);
  *param_1 = pcVar1;
  param_1[2] = 0x18;
  param_1[3] = 0x1f;
  builtin_strncpy(pcVar1,"C:/secretservice/configs",0x19);
  return param_1;
}

