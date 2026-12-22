/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf71650
 * RVA: 0x371650
 * Ghidra symbol: FUN_1e5dcf71650
 * Signature: undefined FUN_1e5dcf71650(void)
 */

int FUN_1e5dcf71650(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  iVar4 = FUN_1e5dcf71520();
  if (iVar4 < 0) {
    return 0;
  }
  uVar10 = (int)param_1[0x15] - (int)param_2[0x15];
  if (0 < (int)uVar10) {
    iVar4 = (int)param_1[1];
    uVar9 = (ulonglong)(iVar4 + uVar10);
    uVar11 = param_1[2];
    if (uVar11 < uVar9) {
      (*(code *)param_1[3])(param_1,uVar9);
      uVar11 = param_1[2];
    }
    if (uVar11 < uVar9) {
      uVar9 = param_1[2];
    }
    lVar7 = (longlong)iVar4 + -1;
    param_1[1] = uVar9;
    if (-1 < lVar7) {
      lVar6 = (int)((uVar10 - 1) + iVar4) - lVar7;
      do {
        *(undefined4 *)(lVar6 * 4 + *param_1 + lVar7 * 4) = *(undefined4 *)(*param_1 + lVar7 * 4);
        lVar7 = lVar7 + -1;
      } while (-1 < lVar7);
    }
    FUN_1e5dd16b110(*param_1,0,(ulonglong)uVar10 << 2);
    *(uint *)(param_1 + 0x15) = (int)param_1[0x15] - uVar10;
  }
  iVar4 = 0;
  do {
    uVar11 = 0;
    uVar9 = (ulonglong)(uint)((int)param_2[0x15] - (int)param_1[0x15]);
    lVar6 = 0;
    lVar7 = param_2[1];
    if (lVar7 != 0) {
      do {
        lVar1 = uVar9 * 4;
        lVar2 = uVar9 * 4;
        uVar9 = (ulonglong)((int)uVar9 + 1);
        lVar3 = lVar6 * 4;
        lVar6 = lVar6 + 1;
        uVar8 = ((ulonglong)*(uint *)(*param_1 + lVar1) - (ulonglong)*(uint *)(*param_2 + lVar3)) -
                uVar11;
        *(int *)(*param_1 + lVar2) = (int)uVar8;
        uVar11 = uVar8 >> 0x3f;
      } while (lVar6 != lVar7);
      if ((longlong)uVar8 < 0) {
        do {
          uVar8 = *(uint *)(*param_1 + uVar9 * 4) - uVar11;
          *(int *)(*param_1 + uVar9 * 4) = (int)uVar8;
          uVar11 = uVar8 >> 0x3f;
        } while ((longlong)uVar8 < 0);
      }
    }
    uVar10 = (int)param_1[1] - 1;
    uVar11 = (ulonglong)uVar10;
    if (0 < (int)uVar10) {
      do {
        if (*(int *)(*param_1 + uVar11 * 4) != 0) break;
        uVar10 = (int)uVar11 - 1;
        uVar11 = (ulonglong)uVar10;
      } while (0 < (int)uVar10);
    }
    uVar9 = (ulonglong)((int)uVar11 + 1);
    uVar11 = param_1[2];
    if (uVar11 < uVar9) {
      (*(code *)param_1[3])(param_1,uVar9);
      uVar11 = param_1[2];
    }
    if (uVar11 < uVar9) {
      uVar9 = param_1[2];
    }
    param_1[1] = uVar9;
    iVar4 = iVar4 + 1;
    iVar5 = FUN_1e5dcf71520(param_1,param_2);
    if (iVar5 < 0) {
      return iVar4;
    }
  } while( true );
}

