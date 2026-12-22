/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2200
 * RVA: 0xE2200
 * Ghidra symbol: FUN_1e5dcce2200
 * Signature: undefined FUN_1e5dcce2200(void)
 */

void FUN_1e5dcce2200(longlong param_1)

{
  if (*(char *)(param_1 + 0x60) != '\0') {
    FUN_1e5dccdfd10();
    *(undefined1 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    return;
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}

