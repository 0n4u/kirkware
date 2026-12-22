/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdca3b0
 * RVA: 0x1CA3B0
 * Ghidra symbol: FUN_1e5dcdca3b0
 * Signature: undefined FUN_1e5dcdca3b0(void)
 */

void FUN_1e5dcdca3b0(int param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd3ea8c8;
  if (*(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1) {
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == param_1) || (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0)
       ) {
      *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar1 + 0x49c0) = *(uint *)(lVar1 + 0x49c0) | 4;
  }
  return;
}

