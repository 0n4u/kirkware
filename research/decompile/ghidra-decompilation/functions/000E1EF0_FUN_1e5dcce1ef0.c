/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1ef0
 * RVA: 0xE1EF0
 * Ghidra symbol: FUN_1e5dcce1ef0
 * Signature: undefined FUN_1e5dcce1ef0(void)
 */

longlong FUN_1e5dcce1ef0(longlong param_1,ulonglong param_2)

{
  FUN_1e5dcd08380(param_1 + 0xd0);
  if (*(longlong *)(param_1 + 200) != 0) {
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcce1f50(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x130);
  }
  return param_1;
}

