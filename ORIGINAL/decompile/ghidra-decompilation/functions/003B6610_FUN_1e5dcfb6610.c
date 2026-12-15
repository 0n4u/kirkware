/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb6610
 * RVA: 0x3B6610
 * Ghidra symbol: FUN_1e5dcfb6610
 * Signature: undefined FUN_1e5dcfb6610(void)
 */

void FUN_1e5dcfb6610(int *param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int *piVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  lVar5 = *(longlong *)(param_2 + 0xf0);
  uVar17 = 0;
  FUN_1e5dd16b110(param_1,0,0x150);
  *param_1 = *(int *)(param_2 + 0x38);
  iVar6 = FUN_1e5dcf753e0(*(undefined4 *)(*(longlong *)(lVar5 + 0x328) + 0x184),0x3e80000);
  param_1[3] = iVar6;
  param_1[4] = *(int *)(*(longlong *)(lVar5 + 0x328) + 0x188) << 0x10;
  param_1[5] = *(int *)(*(longlong *)(lVar5 + 0x328) + 0x18c) << 0x10;
  lVar5 = *(longlong *)(lVar5 + 0x328);
  uVar14 = (ulonglong)*(byte *)(lVar5 + 0xc2);
  uVar12 = (ulonglong)*(byte *)(lVar5 + 0xc0);
  bVar1 = *(byte *)(lVar5 + 0xc1);
  bVar2 = *(byte *)(lVar5 + 0xc3);
  if ((*(int *)(lVar5 + 0x210) == 1) &&
     ((uVar12 == 0 ||
      ((((uVar12 == 4 && (*(int *)(lVar5 + 0xc4) < -0x780000)) &&
        (*(int *)(lVar5 + 200) < -0x780000)) &&
       ((0x3700000 < *(int *)(lVar5 + 0xcc) && (0x3700000 < *(int *)(lVar5 + 0xd0))))))))) {
    param_1[0x14] = -0x780001;
    iVar6 = FUN_1e5dcf77760(0xff87ffff,*param_1);
    param_1[0x16] = *param_1;
    param_1[0x10] = 0x31;
    param_1[0x15] = (iVar6 + 0x8000U & 0xffff0000) - 0x8000;
    param_1[0xc] = *(int *)(param_2 + 0x130) * 2 + 0x3700001;
    iVar6 = FUN_1e5dcf77760();
    param_1[8] = 0x32;
    *(undefined1 *)((longlong)param_1 + 9) = 1;
    param_1[0xd] = (iVar6 + 0x8000U & 0xffff0000) + 0x8000;
    param_1[0xe] = *param_1;
    return;
  }
  uVar11 = uVar17;
  uVar16 = uVar17;
  if (uVar12 != 0) {
    do {
      param_1[(ulonglong)(uint)param_1[1] * 5 + 0x18] = *(int *)(lVar5 + 0xc4 + uVar11 * 4);
      param_1[((ulonglong)(uint)param_1[1] + 5) * 5] = *(int *)(lVar5 + 200 + uVar11 * 4);
      uVar9 = (ulonglong)(uint)param_1[1];
      uVar10 = param_1[(uVar9 + 5) * 5] - param_1[uVar9 * 5 + 0x18];
      if (-1 < (int)uVar10) {
        if ((int)uVar10 <= (int)(uint)uVar16) {
          uVar10 = (uint)uVar16;
        }
        uVar16 = (ulonglong)uVar10;
        if (uVar11 == 0) {
          *(undefined1 *)(param_1 + uVar9 * 5 + 0x1c) = 1;
          uVar9 = (ulonglong)(uint)param_1[1];
          iVar6 = param_1[uVar9 * 5 + 0x19];
        }
        else {
          param_1[(uVar9 + 5) * 5] = param_1[(uVar9 + 5) * 5] + *(int *)(param_2 + 0x130) * 2;
          param_1[(ulonglong)(uint)param_1[1] * 5 + 0x18] =
               param_1[(ulonglong)(uint)param_1[1] * 5 + 0x18] + *(int *)(param_2 + 0x130) * 2;
          *(undefined1 *)(param_1 + (ulonglong)(uint)param_1[1] * 5 + 0x1c) = 0;
          uVar9 = (ulonglong)(uint)param_1[1];
          iVar6 = param_1[uVar9 * 5 + 0x18];
        }
        param_1[uVar9 * 5 + 0x1a] = iVar6;
        param_1[1] = param_1[1] + 1;
      }
      uVar11 = uVar11 + 2;
    } while (uVar11 < uVar12);
  }
  iVar6 = (int)uVar16;
  uVar12 = uVar17;
  if ((ulonglong)bVar1 != 0) {
    do {
      param_1[(ulonglong)(uint)param_1[1] * 5 + 0x18] = *(int *)(lVar5 + 0xfc + uVar12 * 4);
      param_1[((ulonglong)(uint)param_1[1] + 5) * 5] = *(int *)(lVar5 + 0x100 + uVar12 * 4);
      uVar11 = (ulonglong)(uint)param_1[1];
      uVar10 = param_1[uVar11 * 5 + 0x19] - param_1[uVar11 * 5 + 0x18];
      if (-1 < (int)uVar10) {
        *(undefined1 *)(param_1 + uVar11 * 5 + 0x1c) = 1;
        param_1[(ulonglong)(uint)param_1[1] * 5 + 0x1a] =
             param_1[(ulonglong)(uint)param_1[1] * 5 + 0x19];
        param_1[1] = param_1[1] + 1;
        if ((int)uVar10 <= (int)(uint)uVar16) {
          uVar10 = (uint)uVar16;
        }
        uVar16 = (ulonglong)uVar10;
      }
      iVar6 = (int)uVar16;
      uVar12 = uVar12 + 2;
    } while (uVar12 < bVar1);
  }
  iVar7 = FUN_1e5dcf753e0(0x10000,*param_1);
  if (param_1[1] != 0) {
    piVar13 = param_1 + 0x1a;
    do {
      uVar12 = 0;
      iVar3 = *piVar13;
      if ((char)piVar13[2] == '\0') {
        uVar12 = 2;
        iVar15 = 0x7fffffff;
        if (2 < uVar14) {
          do {
            iVar4 = *(int *)(lVar5 + 0x124 + uVar12 * 4) + *(int *)(param_2 + 0x130) * 2;
            iVar8 = iVar3 - iVar4;
            if (iVar8 < 0) {
              iVar8 = iVar4 - iVar3;
            }
          } while ((((iVar15 <= iVar8) || (iVar7 <= iVar8)) ||
                   (*piVar13 = iVar4, iVar15 = iVar8, iVar8 != 0)) &&
                  (uVar12 = uVar12 + 2, uVar12 < uVar14));
        }
      }
      else {
        iVar15 = 0x7fffffff;
        if ((ulonglong)bVar2 != 0) {
          do {
            iVar4 = *(int *)(lVar5 + 0x160 + uVar12 * 4);
            iVar8 = iVar3 - iVar4;
            if (iVar8 < 0) {
              iVar8 = iVar4 - iVar3;
            }
          } while ((((iVar15 <= iVar8) || (iVar7 <= iVar8)) ||
                   (*piVar13 = iVar4, iVar15 = iVar8, iVar8 != 0)) &&
                  (uVar12 = uVar12 + 2, uVar12 < bVar2));
        }
        if (1 < uVar14) {
          iVar4 = *(int *)(lVar5 + 0x128);
          iVar8 = iVar3 - iVar4;
          if (iVar8 < 0) {
            iVar8 = iVar4 - iVar3;
          }
          if ((iVar8 < iVar15) && (iVar8 < iVar7)) {
            *piVar13 = iVar4;
          }
        }
      }
      uVar17 = uVar17 + 1;
      piVar13 = piVar13 + 5;
    } while (uVar17 < (uint)param_1[1]);
  }
  uVar14 = 0;
  if ((0 < iVar6) && (iVar7 = FUN_1e5dcf753e0(0x10000,iVar6), iVar7 < param_1[3])) {
    iVar6 = FUN_1e5dcf753e0(0x10000,iVar6);
    param_1[3] = iVar6;
  }
  if (*param_1 < param_1[3]) {
    *(undefined1 *)(param_1 + 2) = 1;
    iVar6 = FUN_1e5dcf77650(0x999a);
    param_1[6] = 0x999a - iVar6;
    if (0x7fff < 0x999a - iVar6) {
      param_1[6] = 0x7fff;
    }
  }
  if (*(char *)(param_2 + 0x102) != '\0') {
    param_1[6] = 0;
  }
  if (param_1[1] != 0) {
    piVar13 = param_1 + 0x1a;
    do {
      if ((char)piVar13[2] == '\0') {
        iVar6 = FUN_1e5dcf77760(*piVar13,*param_1);
        uVar10 = iVar6 + param_1[6] + 0x8000;
      }
      else {
        iVar6 = FUN_1e5dcf77760(*piVar13,*param_1);
        uVar10 = (iVar6 - param_1[6]) + 0x8000;
      }
      uVar14 = uVar14 + 1;
      piVar13[1] = uVar10 & 0xffff0000;
      piVar13 = piVar13 + 5;
    } while (uVar14 < (uint)param_1[1]);
  }
  return;
}

