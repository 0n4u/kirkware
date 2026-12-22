/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04dd20
 * RVA: 0x44DD20
 * Ghidra symbol: FUN_1e5dd04dd20
 * Signature: undefined FUN_1e5dd04dd20(void)
 */

longlong FUN_1e5dd04dd20(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if (*(code **)(param_1 + 0x410) == (code *)0x0) {
      lVar1 = _malloc_base(param_2);
    }
    else {
      lVar1 = (**(code **)(param_1 + 0x410))();
    }
    if (lVar1 != 0) {
      FUN_1e5dd16b110(lVar1,0,param_2);
      return lVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044cd0(param_1,"Out of memory");
}

