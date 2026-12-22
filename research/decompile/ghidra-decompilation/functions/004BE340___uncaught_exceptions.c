/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be340
 * RVA: 0x4BE340
 * Ghidra symbol: __uncaught_exceptions
 * Signature: undefined __uncaught_exceptions(void)
 */

/* Library Function - Single Match
    __uncaught_exceptions
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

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

