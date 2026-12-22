/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd153be0
 * RVA: 0x553BE0
 * Ghidra symbol: FUN_1e5dd153be0
 * Signature: undefined FUN_1e5dd153be0(void)
 */

undefined8 FUN_1e5dd153be0(longlong *param_1)

{
  if ((((*(byte *)(*param_1 + 0x20) & 4) != 0) && ((*(byte *)(param_1[0xe] + 0x3b) & 4) != 0)) &&
     ((*(uint *)(param_1[0xe] + 0xccc) & 0x422010) == 0x422010)) {
    return 1;
  }
  return 0;
}

