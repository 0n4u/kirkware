/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f7e00
 * RVA: 0x4F7E00
 * Ghidra symbol: FUN_1e5dd0f7e00
 * Signature: undefined FUN_1e5dd0f7e00(void)
 */

void FUN_1e5dd0f7e00(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x304) & 8) != 0) {
    FUN_1e5dd16b4d0(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),
                    (longlong)*(int *)(param_1 + 0x58));
    *(uint *)(param_1 + 0x304) = *(uint *)(param_1 + 0x304) & 0xfffffff7;
  }
  return;
}

