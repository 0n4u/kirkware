/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd918d0
 * RVA: 0x1918D0
 * Ghidra symbol: FUN_1e5dcd918d0
 * Signature: undefined FUN_1e5dcd918d0(void)
 */

void FUN_1e5dcd918d0(longlong param_1,int *param_2,int *param_3,longlong *param_4,longlong *param_5,
                    ulonglong *param_6)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  iVar9 = 1;
  uVar10 = 1000000000;
  uVar5 = *param_6;
  uVar14 = uVar5 - *param_4;
  bVar3 = -(char)(int)param_6[1];
  uVar11 = uVar5 - *param_5;
  uVar13 = 1L << (bVar3 & 0x3f);
  uVar8 = uVar5 >> (bVar3 & 0x3f);
  uVar5 = uVar5 & uVar13 - 1;
  uVar7 = (uint)uVar8;
  if (uVar7 < 1000000000) {
    uVar10 = 100000000;
    if (uVar7 < 100000000) {
      uVar10 = 10000000;
      if (uVar7 < 10000000) {
        uVar10 = 1000000;
        if (uVar7 < 1000000) {
          uVar10 = 100000;
          if (uVar7 < 100000) {
            uVar10 = 10000;
            if (uVar7 < 10000) {
              uVar10 = 1000;
              if (uVar7 < 1000) {
                if (uVar7 < 100) {
                  if (uVar7 < 10) {
                    uVar10 = 1;
                    iVar12 = 1;
                  }
                  else {
                    uVar10 = 10;
                    iVar12 = 2;
                  }
                }
                else {
                  uVar10 = 100;
                  iVar12 = 3;
                }
              }
              else {
                iVar12 = 4;
              }
            }
            else {
              iVar12 = 5;
            }
          }
          else {
            iVar12 = 6;
          }
        }
        else {
          iVar12 = 7;
        }
      }
      else {
        iVar12 = 8;
      }
    }
    else {
      iVar12 = 9;
    }
  }
  else {
    iVar12 = 10;
  }
  do {
    iVar2 = *param_2;
    uVar6 = uVar8 & 0xffffffff;
    uVar8 = uVar6 % (ulonglong)uVar10;
    iVar12 = iVar12 + -1;
    *(char *)(iVar2 + param_1) = (char)(uVar6 / uVar10) + '0';
    uVar6 = (uVar8 << (bVar3 & 0x3f)) + uVar5;
    *param_2 = iVar2 + 1;
    if (uVar6 <= uVar14) {
      *param_3 = *param_3 + iVar12;
      uVar5 = (ulonglong)uVar10 << (bVar3 & 0x3f);
      while( true ) {
        if (uVar11 <= uVar6) {
          return;
        }
        if (uVar14 - uVar6 < uVar5) break;
        if ((uVar11 <= uVar6 + uVar5) && (uVar11 - uVar6 <= (uVar6 - uVar11) + uVar5)) {
          return;
        }
        pcVar1 = (char *)(param_1 + iVar2);
        *pcVar1 = *pcVar1 + -1;
        uVar6 = uVar6 + uVar5;
      }
      return;
    }
    uVar10 = uVar10 / 10;
  } while (0 < iVar12);
  uVar5 = uVar5 * 10;
  iVar12 = iVar2 + 2;
  *param_2 = iVar12;
  uVar8 = uVar5 & uVar13 - 1;
  uVar14 = uVar14 * 10;
  uVar11 = uVar11 * 10;
  *(char *)((iVar2 + 1) + param_1) = (char)(uVar5 >> (bVar3 & 0x3f)) + '0';
  if (uVar14 < uVar8) {
    do {
      uVar5 = uVar8 * 10;
      uVar8 = uVar5 & uVar13 - 1;
      lVar4 = (longlong)iVar12;
      iVar12 = iVar12 + 1;
      iVar9 = iVar9 + 1;
      uVar14 = uVar14 * 10;
      uVar11 = uVar11 * 10;
      *(char *)(lVar4 + param_1) = (char)(uVar5 >> (bVar3 & 0x3f)) + '0';
    } while (uVar14 < uVar8);
    *param_2 = iVar12;
  }
  *param_3 = *param_3 - iVar9;
  if (uVar8 < uVar11) {
    while (uVar13 <= uVar14 - uVar8) {
      uVar5 = uVar13 + uVar8;
      if ((uVar11 <= uVar5) && (uVar11 - uVar8 <= (uVar13 - uVar11) + uVar8)) {
        return;
      }
      pcVar1 = (char *)((longlong)iVar12 + -1 + param_1);
      *pcVar1 = *pcVar1 + -1;
      uVar8 = uVar5;
      if (uVar11 <= uVar5) {
        return;
      }
    }
  }
  return;
}

