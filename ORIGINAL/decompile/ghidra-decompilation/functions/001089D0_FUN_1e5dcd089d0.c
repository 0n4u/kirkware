/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd089d0
 * RVA: 0x1089D0
 * Ghidra symbol: FUN_1e5dcd089d0
 * Signature: undefined FUN_1e5dcd089d0(void)
 */

undefined8 * FUN_1e5dcd089d0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd266cd8;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x48);
  }
  return param_1;
}

