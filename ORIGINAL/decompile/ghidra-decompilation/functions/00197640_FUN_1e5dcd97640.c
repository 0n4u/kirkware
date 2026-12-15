/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd97640
 * RVA: 0x197640
 * Ghidra symbol: FUN_1e5dcd97640
 * Signature: undefined FUN_1e5dcd97640(void)
 */

void FUN_1e5dcd97640(longlong *param_1)

{
  if (param_1 != &DAT_1e5dd76b650) {
    FUN_1e5dcdaf010(&DAT_1e5dd76b650,*param_1,(param_1[1] - *param_1 >> 5) * 0x4ec4ec4ec4ec4ec5);
  }
  FUN_1e5dcd975b0();
  return;
}

