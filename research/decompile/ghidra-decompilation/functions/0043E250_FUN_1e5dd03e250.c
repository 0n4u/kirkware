/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e250
 * RVA: 0x43E250
 * Ghidra symbol: FUN_1e5dd03e250
 * Signature: undefined FUN_1e5dd03e250(void)
 */

undefined8 FUN_1e5dd03e250(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  *param_3 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x238);
  uVar1 = 1;
  if (*(longlong *)(param_2 + 0x18) != 0) {
    uVar1 = 0x10000;
  }
  return uVar1;
}

