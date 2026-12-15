/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd153bb0
 * RVA: 0x553BB0
 * Ghidra symbol: FUN_1e5dd153bb0
 * Signature: undefined FUN_1e5dd153bb0(void)
 */

undefined8 FUN_1e5dd153bb0(longlong *param_1)

{
  if ((((*(byte *)(*param_1 + 0x20) & 1) != 0) && ((*(byte *)(param_1[0xe] + 0x3b) & 1) != 0)) &&
     ((*(uint *)(param_1[0xe] + 0xccc) & 0x22000) == 0x22000)) {
    return 1;
  }
  return 0;
}

