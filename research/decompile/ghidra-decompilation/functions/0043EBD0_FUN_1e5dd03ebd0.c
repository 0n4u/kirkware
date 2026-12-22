/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03ebd0
 * RVA: 0x43EBD0
 * Ghidra symbol: FUN_1e5dd03ebd0
 * Signature: undefined FUN_1e5dd03ebd0(void)
 */

bool FUN_1e5dd03ebd0(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x1328) == 0) {
    return (*(byte *)(param_1 + 0x1a) & *(byte *)(param_1 + 0x18) & 0x20) != 0;
  }
  return true;
}

