/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce00640
 * RVA: 0x200640
 * Ghidra symbol: FUN_1e5dce00640
 * Signature: undefined FUN_1e5dce00640(void)
 */

void FUN_1e5dce00640(ulonglong param_1,uint param_2)

{
  longlong lVar1;
  
  if (DAT_1e5dd76b798 < DAT_1e5dd76b7a8 + param_2) {
    DAT_1e5dd76b7a8 = DAT_1e5dd76b7a8 + param_2;
    return;
  }
  if (DAT_1e5dd76b7a0 <= param_1) {
    if (param_2 != 0) {
      lVar1 = param_1 - (longlong)DAT_1e5dd76b7a8;
      do {
        *DAT_1e5dd76b7a8 = DAT_1e5dd76b7a8[lVar1];
        DAT_1e5dd76b7a8 = DAT_1e5dd76b7a8 + 1;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
    return;
  }
  DAT_1e5dd76b7a8 = DAT_1e5dd76b798 + 1;
  return;
}

