/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0748
 * RVA: 0x4A0748
 * Ghidra symbol: __uncaught_exceptions
 * Signature: undefined __uncaught_exceptions(void)
 */

undefined4 __uncaught_exceptions(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = __vcrt_getptd_noinit();
  uVar1 = 0;
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(lVar2 + 0x30);
  }
  return uVar1;
}

