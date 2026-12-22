/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdbc60
 * RVA: 0x3DBC60
 * Ghidra symbol: FUN_1e5dcfdbc60
 * Signature: undefined FUN_1e5dcfdbc60(void)
 */

void FUN_1e5dcfdbc60(longlong param_1)

{
  if ((*(char *)(param_1 + 0x78) == '\x01') && (*(char *)(param_1 + 0x79) == '\x01')) {
    (**(code **)(param_1 + 0x88))(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 0x78) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x78) = 0;
  return;
}

