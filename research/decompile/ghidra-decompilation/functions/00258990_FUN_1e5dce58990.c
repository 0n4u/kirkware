/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce58990
 * RVA: 0x258990
 * Ghidra symbol: FUN_1e5dce58990
 * Signature: undefined FUN_1e5dce58990(void)
 */

int FUN_1e5dce58990(undefined8 param_1,int param_2)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar6 = (ulonglong)param_2;
  if ((ulonglong)((DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x5555555555555555) <= uVar6) {
    return 0;
  }
  lVar2 = *(longlong *)(DAT_1e5dd769e88 + uVar6 * 0x18);
  iVar5 = 0;
  uVar7 = 0;
  uVar6 = (*(longlong *)(DAT_1e5dd769e88 + 8 + uVar6 * 0x18) - lVar2 >> 2) * -0x5555555555555555;
  if (uVar6 != 0) {
    uVar4 = 0;
    do {
      bVar1 = *(byte *)(lVar2 + uVar4 * 0xc);
      if (bVar1 == 9) {
        iVar5 = iVar5 + ((int)DAT_1e5dd769ed4 - iVar5 % (int)DAT_1e5dd769ed4);
LAB_1e5dce58a70:
        iVar3 = 1;
      }
      else {
        iVar5 = iVar5 + 1;
        if ((bVar1 & 0xfe) == 0xfc) {
          iVar3 = 6;
        }
        else if ((bVar1 & 0xfc) == 0xf8) {
          iVar3 = 5;
        }
        else if ((bVar1 & 0xf8) == 0xf0) {
          iVar3 = 4;
        }
        else if ((bVar1 & 0xf0) == 0xe0) {
          iVar3 = 3;
        }
        else {
          iVar3 = 2;
          if ((bVar1 & 0xe0) != 0xc0) goto LAB_1e5dce58a70;
        }
      }
      uVar7 = uVar7 + iVar3;
      uVar4 = (ulonglong)uVar7;
    } while (uVar4 < uVar6);
  }
  return iVar5;
}

