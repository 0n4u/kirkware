/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8d4b0
 * RVA: 0x8D4B0
 * Ghidra symbol: FUN_1e5dcc8d4b0
 * Signature: undefined FUN_1e5dcc8d4b0(void)
 */

undefined1 FUN_1e5dcc8d4b0(longlong param_1,char param_2)

{
  if (param_2 == 'f') {
    *(undefined4 *)(param_1 + 0x74) = 0xc;
    return 1;
  }
  if (param_2 == 'n') {
    *(undefined4 *)(param_1 + 0x74) = 10;
    return 1;
  }
  if (param_2 == 'r') {
    *(undefined4 *)(param_1 + 0x74) = 0xd;
    return 1;
  }
  if (param_2 == 't') {
    *(undefined4 *)(param_1 + 0x74) = 9;
    return 1;
  }
  if (param_2 == 'v') {
    *(undefined4 *)(param_1 + 0x74) = 0xb;
    return 1;
  }
  return 0;
}

