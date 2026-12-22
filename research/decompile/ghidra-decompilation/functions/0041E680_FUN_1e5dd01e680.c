/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e680
 * RVA: 0x41E680
 * Ghidra symbol: FUN_1e5dd01e680
 * Signature: undefined FUN_1e5dd01e680(void)
 */

undefined8 FUN_1e5dd01e680(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  *(undefined8 *)(lVar1 + 0x60) = 2;
  FUN_1e5dcfe8950(lVar1 + 0x20,0x4000,1);
  return 0;
}

