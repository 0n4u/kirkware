/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186350
 * RVA: 0x586350
 * Ghidra symbol: FUN_1e5dd186350
 * Signature: undefined FUN_1e5dd186350(void)
 */

void FUN_1e5dd186350(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_1e5dcc20360(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}

