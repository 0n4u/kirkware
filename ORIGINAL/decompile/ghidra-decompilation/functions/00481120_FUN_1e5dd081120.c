/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd081120
 * RVA: 0x481120
 * Ghidra symbol: FUN_1e5dd081120
 * Signature: undefined FUN_1e5dd081120(void)
 */

undefined8 FUN_1e5dd081120(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x52) & 0x14) != 0x14) {
    *(bool *)(param_1 + 0x50) = *(char *)(param_1 + 0x49) == '\x05';
    return 0;
  }
  if ((*(char *)(param_1 + 0x48) != '\x01') && (*(short *)(param_1 + 0x54) != 0x65)) {
    *(undefined1 *)(param_1 + 0x50) = 0;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x50) = 1;
  return 0;
}

