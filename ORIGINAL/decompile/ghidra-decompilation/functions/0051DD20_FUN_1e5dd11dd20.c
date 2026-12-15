/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11dd20
 * RVA: 0x51DD20
 * Ghidra symbol: FUN_1e5dd11dd20
 * Signature: undefined FUN_1e5dd11dd20(void)
 */

longlong FUN_1e5dd11dd20(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = (*(code *)(*(undefined8 **)(param_1 + 8))[3])(**(undefined8 **)(param_1 + 8));
  return lVar1 << 3;
}

