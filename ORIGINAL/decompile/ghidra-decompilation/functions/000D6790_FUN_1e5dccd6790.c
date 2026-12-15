/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6790
 * RVA: 0xD6790
 * Ghidra symbol: FUN_1e5dccd6790
 * Signature: undefined FUN_1e5dccd6790(void)
 */

undefined8 FUN_1e5dccd6790(longlong *param_1)

{
  undefined8 uVar1;
  
  if ((longlong *)*param_1 != (longlong *)0x0) {
    uVar1 = (**(code **)(*(longlong *)*param_1 + 8))();
    return uVar1;
  }
  return 0;
}

