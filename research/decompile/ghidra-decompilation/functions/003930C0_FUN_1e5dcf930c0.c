/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf930c0
 * RVA: 0x3930C0
 * Ghidra symbol: FUN_1e5dcf930c0
 * Signature: undefined FUN_1e5dcf930c0(void)
 */

void FUN_1e5dcf930c0(longlong param_1,uint param_2,longlong param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int *piVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ushort *puVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
  int local_res10 [2];
  
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  uVar16 = 0;
  lVar9 = *(longlong *)(param_1 + 0x410);
  local_res10[0] = 0;
  puVar3 = *(uint **)(lVar9 + 0x18);
  if (*puVar3 < param_2) {
    param_2 = *puVar3;
  }
  uVar12 = uVar16;
  if (param_2 != 0) {
    piVar11 = (int *)(*(longlong *)(puVar3 + 4) + 0x10);
    uVar13 = (ulonglong)param_2;
    uVar12 = (ulonglong)param_2;
    puVar17 = param_4;
    do {
      iVar10 = *(int *)((longlong)puVar17 + (param_3 - (longlong)param_4));
      iVar8 = piVar11[-1];
      if (iVar8 < iVar10) {
        if (iVar10 < *piVar11) {
          uVar6 = FUN_1e5dcf753e0(iVar10 - iVar8,*piVar11 - iVar8);
        }
        else {
          uVar6 = 0x10000;
        }
      }
      else {
        uVar6 = 0;
        if (iVar10 < iVar8) {
          if (piVar11[-2] < iVar10) {
            uVar6 = FUN_1e5dcf753e0(iVar10 - iVar8,iVar8 - piVar11[-2]);
          }
          else {
            uVar6 = 0xffff0000;
          }
        }
      }
      *puVar17 = uVar6;
      piVar11 = piVar11 + 8;
      puVar17 = puVar17 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  uVar7 = *puVar3;
  if ((uint)uVar12 < uVar7) {
    do {
      uVar14 = (int)uVar12 + 1;
      param_4[uVar12] = 0;
      uVar7 = *puVar3;
      uVar12 = (ulonglong)uVar14;
    } while (uVar14 < uVar7);
  }
  puVar4 = *(undefined8 **)(lVar9 + 0x38);
  if (puVar4 != (undefined8 *)0x0) {
    puVar15 = (ushort *)*puVar4;
    if ((puVar15 != (ushort *)0x0) && (uVar12 = uVar16, uVar7 != 0)) {
      do {
        uVar7 = 1;
        if (1 < *puVar15) {
          lVar9 = *(longlong *)(puVar15 + 4);
          do {
            iVar10 = *(int *)(lVar9 + (ulonglong)uVar7 * 8);
            if ((int)param_4[uVar12] < iVar10) {
              lVar1 = (ulonglong)(uVar7 - 1) * 8;
              iVar10 = FUN_1e5dcf77650(param_4[uVar12] - *(int *)(lVar1 + lVar9),
                                       *(int *)(lVar9 + (ulonglong)uVar7 * 8 + 4) -
                                       *(int *)(lVar1 + 4 + lVar9),iVar10 - *(int *)(lVar1 + lVar9))
              ;
              param_4[uVar12] = iVar10 + *(int *)(lVar1 + 4 + *(longlong *)(puVar15 + 4));
              break;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *puVar15);
        }
        uVar7 = *puVar3;
        uVar14 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar14;
        puVar15 = puVar15 + 8;
      } while (uVar14 < uVar7);
    }
    if ((puVar4[2] != 0) &&
       (lVar9 = FUN_1e5dcf7cd80(uVar2,4,0,uVar7,0,local_res10), local_res10[0] == 0)) {
      uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x410) + 0x10);
      *(undefined4 **)(*(longlong *)(param_1 + 0x410) + 0x10) = param_4;
      uVar12 = uVar16;
      if (*puVar3 != 0) {
        do {
          uVar7 = (uint)uVar12;
          lVar1 = uVar12 * 4;
          iVar10 = param_4[uVar12];
          uVar13 = uVar16;
          if (puVar4[7] != 0) {
            uVar13 = (ulonglong)(*(uint *)(puVar4 + 5) - 1);
            if (uVar7 < *(uint *)(puVar4 + 5)) {
              uVar13 = uVar12;
            }
            uVar12 = (ulonglong)*(uint *)(uVar13 * 4 + puVar4[7]);
            uVar13 = (ulonglong)*(uint *)(uVar13 * 4 + puVar4[6]);
          }
          iVar8 = FUN_1e5dcf891f0(param_1,puVar4 + 1,uVar13,uVar12);
          iVar10 = iVar8 * 4 + iVar10;
          if (0xffff < iVar10) {
            iVar10 = 0x10000;
          }
          if (iVar10 < -0xffff) {
            iVar10 = -0x10000;
          }
          uVar7 = uVar7 + 1;
          *(int *)(lVar9 + lVar1) = iVar10;
          uVar12 = (ulonglong)uVar7;
        } while (uVar7 < *puVar3);
        if (*puVar3 != 0) {
          do {
            uVar7 = (int)uVar16 + 1;
            param_4[uVar16] = *(undefined4 *)(uVar16 * 4 + lVar9);
            uVar16 = (ulonglong)uVar7;
          } while (uVar7 < *puVar3);
        }
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x410) + 0x10) = uVar5;
      FUN_1e5dcf7cd10(uVar2,lVar9);
    }
  }
  return;
}

