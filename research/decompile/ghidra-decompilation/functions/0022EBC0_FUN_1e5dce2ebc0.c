/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2ebc0
 * RVA: 0x22EBC0
 * Ghidra symbol: FUN_1e5dce2ebc0
 * Signature: undefined FUN_1e5dce2ebc0(void)
 */

undefined8 * FUN_1e5dce2ebc0(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 local_18 [16];
  
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x60))(param_1,local_18);
  *param_2 = *puVar1;
  return param_2;
}

