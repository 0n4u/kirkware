/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd69a0
 * RVA: 0xD69A0
 * Ghidra symbol: FUN_1e5dccd69a0
 * Signature: undefined FUN_1e5dccd69a0(void)
 */

undefined8 * FUN_1e5dccd69a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267120;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x18);
  }
  return param_1;
}

