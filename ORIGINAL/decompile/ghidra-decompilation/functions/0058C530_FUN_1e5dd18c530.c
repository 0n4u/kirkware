/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18c530
 * RVA: 0x58C530
 * Ghidra symbol: FUN_1e5dd18c530
 * Signature: undefined FUN_1e5dd18c530(void)
 */

void FUN_1e5dd18c530(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (DAT_1e5dd769de0 != 0) {
    do {
      lVar3 = DAT_1e5dd769de0 + -1;
      if (DAT_1e5dd769de0 == 1) {
        DAT_1e5dd769dd8 = 0;
      }
      DAT_1e5dd769de0 = lVar3;
    } while (lVar3 != 0);
    DAT_1e5dd769de0 = 0;
  }
  lVar3 = DAT_1e5dd769dc8;
  lVar4 = DAT_1e5dd769dd0;
  if (DAT_1e5dd769dc8 != 0) {
    while (0 < lVar4) {
      lVar1 = *(longlong *)(lVar3 + -8 + lVar4 * 8);
      lVar4 = lVar4 + -1;
      if (lVar1 != 0) {
        thunk_FUN_1e5dcd2e250(lVar1,0x10);
        lVar3 = DAT_1e5dd769dc8;
      }
    }
    if ((0xfff < (ulonglong)(DAT_1e5dd769dd0 * 8)) &&
       (0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    DAT_1e5dd769dc8 = 0;
    DAT_1e5dd769dd0 = 0;
  }
  uVar2 = DAT_1e5dd769dc0;
  DAT_1e5dd769dc0 = 0;
  thunk_FUN_1e5dcd2e250(uVar2,0x10);
  return;
}

