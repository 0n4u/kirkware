/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c420
 * RVA: 0x57C420
 * Ghidra symbol: FUN_1e5dd17c420
 * Signature: undefined FUN_1e5dd17c420(void)
 */

void FUN_1e5dd17c420(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x8000000) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xf7ffffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 200);
  }
  return;
}

