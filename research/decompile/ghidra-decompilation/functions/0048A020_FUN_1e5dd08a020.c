/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a020
 * RVA: 0x48A020
 * Ghidra symbol: FUN_1e5dd08a020
 * Signature: undefined FUN_1e5dd08a020(void)
 */

undefined8 FUN_1e5dd08a020(longlong *param_1,ulonglong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char cVar6;
  
  if ((param_1 == (longlong *)0x0) || (lVar4 = *param_1, lVar4 == -1)) {
    return 0xb;
  }
  cVar6 = '\x01';
  uVar3 = 0;
  uVar5 = 0;
  while( true ) {
    lVar1 = 0;
    if (lVar4 != 0x4000000000000001) {
      lVar2 = 0x4000000000000001;
      do {
        if (lVar2 == -1) {
          return 8;
        }
        lVar1 = lVar1 + 1;
        lVar2 = *(longlong *)(&DAT_1e5dd1cb600 + lVar1 * 0x18);
      } while (lVar4 != lVar2);
    }
    if (cVar6 == '\0') break;
    uVar5 = uVar5 + 1;
    cVar6 = (&DAT_1e5dd1cb610)[lVar1 * 0x18];
    uVar3 = uVar3 + (byte)(&DAT_1e5dd1cb612)[lVar1 * 0x18];
    lVar4 = param_1[uVar5 * 2];
    if (lVar4 == -1) {
      if (((uVar5 < 5) && ((&DAT_1e5dd1cb611)[lVar1 * 0x18] != '\0')) && (uVar3 < 4)) {
        *param_2 = uVar5;
        return 0;
      }
      return 8;
    }
  }
  return 8;
}

