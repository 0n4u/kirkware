/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd176be0
 * RVA: 0x576BE0
 * Ghidra symbol: FUN_1e5dd176be0
 * Signature: undefined FUN_1e5dd176be0(void)
 */

void FUN_1e5dd176be0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_1e5dcd0dd80(*(undefined8 *)(param_2 + 0x138));
  }
  return;
}

