/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd68a0
 * RVA: 0xD68A0
 * Ghidra symbol: FUN_1e5dccd68a0
 * Signature: undefined FUN_1e5dccd68a0(void)
 */

undefined8 * FUN_1e5dccd68a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd266fe0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x28);
  }
  return param_1;
}

