/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0d0a0
 * RVA: 0x20D0A0
 * Ghidra symbol: FUN_1e5dce0d0a0
 * Signature: undefined FUN_1e5dce0d0a0(void)
 */

float FUN_1e5dce0d0a0(int param_1)

{
  if (param_1 < 1) {
    return 3.4028235e+38;
  }
  return ((*(float *)(DAT_1e5dd3ea8c8 + 0x3940) + *(float *)(DAT_1e5dd3ea8c8 + 0x3d80)) *
          (float)param_1 - *(float *)(DAT_1e5dd3ea8c8 + 0x3940)) +
         *(float *)(DAT_1e5dd3ea8c8 + 0x38fc) + *(float *)(DAT_1e5dd3ea8c8 + 0x38fc);
}

