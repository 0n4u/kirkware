/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a450
 * RVA: 0x57A450
 * Ghidra symbol: FUN_1e5dd17a450
 * Signature: undefined FUN_1e5dd17a450(void)
 */

undefined8 FUN_1e5dd17a450(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x460);
  *(undefined8 *)(lVar1 + 0x10) = 0;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  return 0;
}

