/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd048720
 * RVA: 0x448720
 * Ghidra symbol: FUN_1e5dd048720
 * Signature: undefined FUN_1e5dd048720(void)
 */

int FUN_1e5dd048720(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  int iVar1;
  size_t _Size;
  
  if (param_3 < 9) {
    if (param_3 == 0) {
      return -1;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return -1;
  }
  _Size = 8 - param_2;
  if (param_2 + param_3 < 9) {
    _Size = param_3;
  }
  iVar1 = memcmp((void *)(param_1 + param_2),&DAT_1e5dd1bf690 + param_2,_Size);
  return iVar1;
}

