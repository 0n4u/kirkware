/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001c70
 * RVA: 0x401C70
 * Ghidra symbol: FUN_1e5dd001c70
 * Signature: undefined FUN_1e5dd001c70(void)
 */

undefined8 FUN_1e5dd001c70(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = param_2;
    puVar1[2] = param_3;
    *param_1 = (longlong)puVar1;
    return 0;
  }
  *param_1 = 0;
  return 0x1b;
}

