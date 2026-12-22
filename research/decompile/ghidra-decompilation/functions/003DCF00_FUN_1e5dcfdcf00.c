/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdcf00
 * RVA: 0x3DCF00
 * Ghidra symbol: FUN_1e5dcfdcf00
 * Signature: undefined FUN_1e5dcfdcf00(void)
 */

int FUN_1e5dcfdcf00(undefined8 param_1,int *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  byte *pbVar6;
  longlong lVar7;
  uint uVar8;
  byte *pbVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong *plVar15;
  int local_res10 [2];
  
  uVar8 = param_2[2];
  iVar2 = param_2[1];
  iVar14 = *param_2;
  if ((int)uVar8 < 0) {
    uVar8 = -uVar8;
  }
  switch(*(undefined1 *)((longlong)param_2 + 0x1a)) {
  case 1:
    iVar11 = 1;
    uVar5 = iVar2 + param_3 + 7U >> 3;
    break;
  case 2:
  case 5:
  case 6:
    uVar5 = iVar2 + param_3;
    iVar11 = 8;
    break;
  case 3:
    iVar11 = 2;
    uVar5 = iVar2 + param_3 + 3U >> 2;
    break;
  case 4:
    iVar11 = 4;
    uVar5 = iVar2 + param_3 + 1U >> 1;
    break;
  default:
    return 0x12;
  }
  if ((param_4 == 0) && (uVar5 <= uVar8)) {
    uVar5 = (iVar2 + param_3) * iVar11;
    if (uVar5 < uVar8 * 8) {
      uVar10 = (ulonglong)uVar8;
      pbVar6 = (byte *)((ulonglong)(uVar5 >> 3) + *(longlong *)(param_2 + 4));
      pbVar9 = (byte *)(uVar10 + *(longlong *)(param_2 + 4));
      if (iVar14 != 0) {
        if ((uVar5 & 7) == 0) {
          do {
            if (pbVar6 < pbVar9) {
              FUN_1e5dd16b110(pbVar6,0,(longlong)pbVar9 - (longlong)pbVar6);
            }
            pbVar6 = pbVar6 + uVar10;
            pbVar9 = pbVar9 + uVar10;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        else {
          do {
            *pbVar6 = *pbVar6 & (byte)(0xff00 >> (sbyte)(uVar5 & 7));
            pbVar1 = pbVar6 + 1;
            if (pbVar1 < pbVar9) {
              FUN_1e5dd16b110(pbVar1,0,(longlong)pbVar9 - (longlong)pbVar1);
            }
            pbVar6 = pbVar6 + uVar10;
            pbVar9 = pbVar9 + uVar10;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
      }
    }
  }
  else {
    lVar4 = FUN_1e5dcf7cd80(param_1,uVar5,0,param_4 + iVar14,0,local_res10);
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    uVar10 = *(ulonglong *)(param_2 + 4);
    uVar12 = iVar11 * iVar2 + 7U >> 3;
    uVar3 = uVar5 - uVar12;
    uVar13 = uVar8 * *param_2 + uVar10;
    if (param_2[2] < 1) {
      lVar7 = lVar4;
      if (uVar10 < uVar13) {
        do {
          FUN_1e5dd16b4d0(lVar7,uVar10,(ulonglong)uVar12);
          lVar7 = lVar7 + (ulonglong)uVar12;
          uVar10 = uVar10 + uVar8;
          FUN_1e5dd16b110(lVar7,0,(ulonglong)uVar3);
          lVar7 = lVar7 + (ulonglong)uVar3;
        } while (uVar10 < uVar13);
      }
      FUN_1e5dd16b110(lVar7,0,uVar5 * param_4);
    }
    else {
      FUN_1e5dd16b110(lVar4,0,uVar5 * param_4);
      lVar7 = (ulonglong)(uVar5 * param_4) + lVar4;
      if (uVar10 < uVar13) {
        do {
          FUN_1e5dd16b4d0(lVar7,uVar10,(ulonglong)uVar12);
          lVar7 = lVar7 + (ulonglong)uVar12;
          uVar10 = uVar10 + uVar8;
          FUN_1e5dd16b110(lVar7,0,(ulonglong)uVar3);
          lVar7 = lVar7 + (ulonglong)uVar3;
        } while (uVar10 < uVar13);
      }
    }
    plVar15 = (longlong *)(param_2 + 4);
    FUN_1e5dcf7cd10(param_1,*plVar15);
    *plVar15 = 0;
    *plVar15 = lVar4;
    if (param_2[2] < 0) {
      uVar5 = -uVar5;
    }
    param_2[2] = uVar5;
  }
  return 0;
}

