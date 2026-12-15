/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e350
 * RVA: 0x10E350
 * Ghidra symbol: FUN_1e5dcd0e350
 * Signature: undefined FUN_1e5dcd0e350(void)
 */

undefined8 * FUN_1e5dcd0e350(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd266c78;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x50);
  }
  return param_1;
}

