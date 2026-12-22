/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdf7f0
 * RVA: 0x3DF7F0
 * Ghidra symbol: FUN_1e5dcfdf7f0
 * Signature: undefined FUN_1e5dcfdf7f0(void)
 */

undefined8 FUN_1e5dcfdf7f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  *(undefined8 *)(lVar1 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  FUN_1e5dcfe8950(lVar1 + 0x40,0x400,1);
  return 0;
}

