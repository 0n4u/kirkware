/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04dfb0
 * RVA: 0x44DFB0
 * Ghidra symbol: FUN_1e5dd04dfb0
 * Signature: undefined FUN_1e5dd04dfb0(void)
 */

longlong FUN_1e5dd04dfb0(longlong param_1,longlong param_2,uint param_3,uint param_4,
                        ulonglong param_5)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  
  if (((((int)param_4 < 1) || (param_5 == 0)) || ((int)param_3 < 0)) ||
     ((param_2 == 0 && (0 < (int)param_3)))) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"internal error: array realloc");
  }
  if (((int)param_4 <= (int)(0x7fffffff - param_3)) &&
     (auVar1._8_8_ = 0, auVar1._0_8_ = param_5,
     (ulonglong)(longlong)(int)(param_3 + param_4) <=
     SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar1,0))) {
    lVar2 = (longlong)(int)(param_3 + param_4) * param_5;
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else if ((param_1 == 0) || (*(code **)(param_1 + 0x410) == (code *)0x0)) {
      lVar2 = _malloc_base();
    }
    else {
      lVar2 = (**(code **)(param_1 + 0x410))(param_1,lVar2);
    }
    if (lVar2 != 0) {
      if (0 < (int)param_3) {
        FUN_1e5dd16b4d0(lVar2,param_2,param_3 * param_5);
      }
      FUN_1e5dd16b110(param_3 * param_5 + lVar2,0,param_4 * param_5);
      return lVar2;
    }
  }
  return 0;
}

