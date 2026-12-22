/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a29a0
 * RVA: 0x4A29A0
 * Ghidra symbol: __uncaught_exception
 * Signature: undefined __uncaught_exception(void)
 */

bool __uncaught_exception(void)

{
  bool bVar1;
  longlong lVar2;
  
  lVar2 = __vcrt_getptd_noinit();
  bVar1 = false;
  if (lVar2 != 0) {
    bVar1 = 0 < *(int *)(lVar2 + 0x30);
  }
  return bVar1;
}

