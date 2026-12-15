/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf82b50
 * RVA: 0x382B50
 * Ghidra symbol: FUN_1e5dcf82b50
 * Signature: undefined FUN_1e5dcf82b50(void)
 */

void FUN_1e5dcf82b50(longlong *param_1)

{
  longlong lVar1;
  
  if ((param_1 != (longlong *)0x0) && (lVar1 = *param_1, lVar1 != 0)) {
    param_1[7] = 0;
    if ((longlong *)param_1[8] != param_1 + 0xc) {
      FUN_1e5dcf7cd10(lVar1);
      param_1[8] = 0;
    }
    param_1[9] = 0;
    if ((longlong *)param_1[10] != param_1 + 0xae) {
      FUN_1e5dcf7cd10(lVar1);
      param_1[10] = 0;
    }
    param_1[0x11a] = 0;
    if ((longlong *)param_1[0x11b] != param_1 + 0x11f) {
      FUN_1e5dcf7cd10(lVar1);
      param_1[0x11b] = 0;
    }
    param_1[0x11c] = 0;
    if ((longlong *)param_1[0x11d] != param_1 + 0x1c1) {
      FUN_1e5dcf7cd10(lVar1);
      param_1[0x11d] = 0;
    }
    if ((longlong *)param_1[6] != param_1 + 0x22f) {
      FUN_1e5dcf7cd10(lVar1);
      param_1[6] = 0;
    }
    param_1[5] = 0;
    if ((longlong *)param_1[4] != param_1 + 0x237) {
      FUN_1e5dcf7cd10(lVar1);
      param_1[4] = 0;
    }
    param_1[3] = 0;
    *param_1 = 0;
  }
  return;
}

