/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce58860
 * RVA: 0x258860
 * Ghidra symbol: FUN_1e5dce58860
 * Signature: undefined FUN_1e5dce58860(void)
 */

int FUN_1e5dce58860(undefined8 param_1,int param_2,int param_3)

{
  longlong *plVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  
  if ((ulonglong)((DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x5555555555555555) <=
      (ulonglong)(longlong)param_2) {
    return 0;
  }
  iVar5 = 0;
  plVar1 = (longlong *)(DAT_1e5dd769e88 + (longlong)param_2 * 0x18);
  if (0 < param_3) {
    lVar6 = 0;
    lVar3 = *plVar1;
    iVar7 = iVar5;
    do {
      if ((int)(plVar1[1] - lVar3 >> 2) * -0x55555555 <= iVar7) {
        return iVar5;
      }
      bVar2 = *(byte *)(lVar3 + lVar6 * 0xc);
      if ((bVar2 & 0xfe) == 0xfc) {
        lVar4 = 6;
      }
      else if ((bVar2 & 0xfc) == 0xf8) {
        lVar4 = 5;
      }
      else if ((bVar2 & 0xf8) == 0xf0) {
        lVar4 = 4;
      }
      else if ((bVar2 & 0xf0) == 0xe0) {
        lVar4 = 3;
      }
      else {
        lVar4 = 2;
        if ((bVar2 & 0xe0) != 0xc0) {
          lVar4 = 1;
        }
      }
      iVar7 = iVar7 + (int)lVar4;
      lVar6 = lVar6 + lVar4;
      if (bVar2 == 9) {
        iVar5 = iVar5 + ((int)DAT_1e5dd769ed4 - iVar5 % (int)DAT_1e5dd769ed4);
      }
      else {
        iVar5 = iVar5 + 1;
      }
    } while (lVar6 < param_3);
  }
  return iVar5;
}

