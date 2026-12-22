/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf92ef0
 * RVA: 0x392EF0
 * Ghidra symbol: FUN_1e5dcf92ef0
 * Signature: undefined FUN_1e5dcf92ef0(void)
 */

void FUN_1e5dcf92ef0(longlong param_1,uint param_2,int *param_3,int *param_4)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ushort *puVar9;
  int *piVar10;
  ulonglong uVar12;
  longlong lVar11;
  
  puVar2 = *(uint **)(param_1 + 0x410);
  uVar3 = param_2;
  if (*puVar2 < param_2) {
    uVar3 = *puVar2;
  }
  uVar8 = (ulonglong)uVar3;
  uVar12 = 0;
  if (uVar3 != 0) {
    if ((uVar3 < 4) || ((param_4 <= param_3 + (uVar3 - 1) && (param_3 <= param_4 + (uVar3 - 1))))) {
      piVar10 = param_4;
      uVar6 = uVar8;
      do {
        *piVar10 = *(int *)((longlong)piVar10 + ((longlong)param_3 - (longlong)param_4));
        piVar10 = piVar10 + 1;
        uVar6 = uVar6 - 1;
        uVar12 = uVar8;
      } while (uVar6 != 0);
    }
    else {
      FUN_1e5dd16b4d0(param_4,param_3,uVar8 << 2);
      do {
        uVar7 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar7;
      } while (uVar7 < uVar3);
    }
  }
  if ((uint)uVar12 < param_2) {
    FUN_1e5dd16b110(param_4 + uVar12,0,(ulonglong)(param_2 - (uint)uVar12) << 2);
  }
  if (((*(undefined8 **)(puVar2 + 0xe) == (undefined8 *)0x0) ||
      (puVar9 = (ushort *)**(undefined8 **)(puVar2 + 0xe), puVar9 == (ushort *)0x0)) ||
     (piVar10 = param_4, uVar12 = uVar8, uVar3 == 0)) {
    lVar11 = *(longlong *)(*(longlong *)(puVar2 + 6) + 0x10);
    if (uVar3 == 0) {
      return;
    }
  }
  else {
    do {
      uVar3 = 1;
      if (1 < *puVar9) {
        lVar11 = *(longlong *)(puVar9 + 4);
        do {
          iVar4 = *(int *)(lVar11 + 4 + (ulonglong)uVar3 * 8);
          if (*piVar10 < iVar4) {
            lVar1 = (ulonglong)(uVar3 - 1) * 8;
            iVar4 = FUN_1e5dcf77650(*piVar10 - *(int *)(lVar11 + 4 + (ulonglong)(uVar3 - 1) * 8),
                                    *(int *)(lVar11 + (ulonglong)uVar3 * 8) -
                                    *(int *)(lVar11 + lVar1),iVar4 - *(int *)(lVar11 + 4 + lVar1));
            *piVar10 = iVar4 + *(int *)(*(longlong *)(puVar9 + 4) + lVar1);
            break;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *puVar9);
      }
      puVar9 = puVar9 + 8;
      uVar12 = uVar12 - 1;
      piVar10 = piVar10 + 1;
    } while (uVar12 != 0);
    lVar11 = *(longlong *)(*(longlong *)(puVar2 + 6) + 0x10);
  }
  piVar10 = (int *)(lVar11 + 0xc);
  do {
    iVar4 = *param_4;
    iVar5 = *piVar10;
    if (iVar4 < 0) {
      iVar4 = FUN_1e5dcf77760(iVar4,iVar5 - piVar10[-1]);
      iVar5 = iVar4 + iVar5;
    }
    else if (0 < iVar4) {
      iVar4 = FUN_1e5dcf77760(iVar4,piVar10[1] - iVar5);
      iVar5 = iVar4 + iVar5;
    }
    *param_4 = iVar5;
    piVar10 = piVar10 + 8;
    param_4 = param_4 + 1;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  return;
}

