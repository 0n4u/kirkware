/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce58740
 * RVA: 0x258740
 * Ghidra symbol: FUN_1e5dce58740
 * Signature: undefined FUN_1e5dce58740(void)
 */

int FUN_1e5dce58740(undefined8 param_1,int *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  
  uVar4 = (ulonglong)*param_2;
  if ((ulonglong)((DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x5555555555555555) <= uVar4) {
    return -1;
  }
  lVar2 = *(longlong *)(DAT_1e5dd769e88 + uVar4 * 0x18);
  iVar5 = 0;
  iVar7 = 0;
  uVar4 = (*(longlong *)(DAT_1e5dd769e88 + 8 + uVar4 * 0x18) - lVar2 >> 2) * -0x5555555555555555;
  if (uVar4 != 0) {
    lVar6 = 0;
    do {
      if (param_2[1] <= iVar5) {
        return iVar7;
      }
      bVar1 = *(byte *)(lVar2 + lVar6 * 0xc);
      if (bVar1 == 9) {
        iVar5 = iVar5 + ((int)DAT_1e5dd769ed4 - iVar5 % (int)DAT_1e5dd769ed4);
LAB_1e5dce587d5:
        if ((bVar1 & 0xfc) == 0xf8) {
          lVar3 = 5;
        }
        else if ((bVar1 & 0xf8) == 0xf0) {
          lVar3 = 4;
        }
        else if ((bVar1 & 0xf0) == 0xe0) {
          lVar3 = 3;
        }
        else {
          lVar3 = 2;
          if ((bVar1 & 0xe0) != 0xc0) {
            lVar3 = 1;
          }
        }
      }
      else {
        iVar5 = iVar5 + 1;
        if ((bVar1 & 0xfe) != 0xfc) goto LAB_1e5dce587d5;
        lVar3 = 6;
      }
      iVar7 = iVar7 + (int)lVar3;
      lVar6 = lVar6 + lVar3;
    } while ((ulonglong)(longlong)iVar7 < uVar4);
  }
  return iVar7;
}

