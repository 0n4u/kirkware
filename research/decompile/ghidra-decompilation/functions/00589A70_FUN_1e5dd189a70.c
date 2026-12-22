/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189a70
 * RVA: 0x589A70
 * Ghidra symbol: FUN_1e5dd189a70
 * Signature: undefined FUN_1e5dd189a70(void)
 */

void FUN_1e5dd189a70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_1e5dce44860(param_2 + 0x80);
  }
  return;
}

