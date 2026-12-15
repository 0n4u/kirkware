/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc50ed0
 * RVA: 0x50ED0
 * Ghidra symbol: FUN_1e5dcc50ed0
 * Signature: undefined FUN_1e5dcc50ed0(void)
 */

undefined8 * FUN_1e5dcc50ed0(undefined8 *param_1,char param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  if (param_2 != '\0') {
    *puVar1 = *puVar1 | 1 << (*(uint *)(param_1 + 1) & 0x1f);
    return param_1;
  }
  *puVar1 = *puVar1 & ~(1 << (*(uint *)(param_1 + 1) & 0x1f));
  return param_1;
}

