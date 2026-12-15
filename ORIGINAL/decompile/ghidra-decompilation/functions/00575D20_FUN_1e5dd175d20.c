/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd175d20
 * RVA: 0x575D20
 * Ghidra symbol: FUN_1e5dd175d20
 * Signature: undefined FUN_1e5dd175d20(void)
 */

undefined8 FUN_1e5dd175d20(undefined8 param_1,longlong param_2)

{
  *(longlong *)(param_2 + 0x40) = *(longlong *)(param_2 + 0x40) + 0x10;
  FUN_1e5dcd10fb0(param_2 + 0x40);
  return 0;
}

