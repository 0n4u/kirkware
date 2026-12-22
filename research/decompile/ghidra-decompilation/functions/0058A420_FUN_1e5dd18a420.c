/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18a420
 * RVA: 0x58A420
 * Ghidra symbol: FUN_1e5dd18a420
 * Signature: undefined FUN_1e5dd18a420(void)
 */

void FUN_1e5dd18a420(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if (DAT_1e5dd769410 != 0) {
    do {
      DAT_1e5dd769410 = DAT_1e5dd769410 + -1;
    } while (DAT_1e5dd769410 != 0);
    DAT_1e5dd769408 = 0;
    DAT_1e5dd769410 = 0;
  }
  lVar2 = DAT_1e5dd7693f8;
  lVar4 = DAT_1e5dd769400;
  if (DAT_1e5dd7693f8 != 0) {
    while (0 < lVar4) {
      lVar1 = *(longlong *)(lVar2 + -8 + lVar4 * 8);
      lVar4 = lVar4 + -1;
      if (lVar1 != 0) {
        thunk_FUN_1e5dcd2e250(lVar1,0x10);
        lVar2 = DAT_1e5dd7693f8;
      }
    }
    lVar4 = lVar2;
    if ((0xfff < (ulonglong)(DAT_1e5dd769400 * 8)) &&
       (lVar4 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar4);
    DAT_1e5dd7693f8 = 0;
    DAT_1e5dd769400 = 0;
  }
  uVar3 = DAT_1e5dd7693f0;
  DAT_1e5dd7693f0 = 0;
  thunk_FUN_1e5dcd2e250(uVar3,0x10);
  return;
}

