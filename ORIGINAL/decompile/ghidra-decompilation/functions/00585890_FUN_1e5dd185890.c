/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185890
 * RVA: 0x585890
 * Ghidra symbol: FUN_1e5dd185890
 * Signature: undefined FUN_1e5dd185890(void)
 */

void FUN_1e5dd185890(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 8) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x180);
  }
  return;
}

