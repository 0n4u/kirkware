/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a810
 * RVA: 0x57A810
 * Ghidra symbol: FUN_1e5dd17a810
 * Signature: undefined FUN_1e5dd17a810(void)
 */

void FUN_1e5dd17a810(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x100000) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffefffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x38);
  }
  return;
}

