/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1bc90
 * RVA: 0x11BC90
 * Ghidra symbol: FUN_1e5dcd1bc90
 * Signature: undefined FUN_1e5dcd1bc90(void)
 */

undefined8 * FUN_1e5dcd1bc90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd266cb0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x140);
  }
  return param_1;
}

