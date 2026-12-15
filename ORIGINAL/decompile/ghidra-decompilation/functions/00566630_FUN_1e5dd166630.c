/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd166630
 * RVA: 0x566630
 * Ghidra symbol: FUN_1e5dd166630
 * Signature: undefined FUN_1e5dd166630(void)
 */

ulonglong FUN_1e5dd166630(float param_1,float param_2)

{
  uint uVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar6 = (double)param_2;
  dVar9 = (double)param_1;
  iVar3 = ((uint)((ulonglong)dVar9 >> 0x34) & 0x7ff) - ((uint)((ulonglong)dVar6 >> 0x34) & 0x7ff);
  dVar4 = ABS(dVar6);
  dVar2 = ABS(dVar9);
  if ((0x7ff0000000000000 < (ulonglong)dVar4) ||
     (param_2 = param_1, 0x7ff0000000000000 < (ulonglong)dVar2)) {
    uVar5 = FUN_1e5dd0e06d0(param_2);
    return uVar5;
  }
  if (dVar2 == 0.0) {
    if ((longlong)dVar6 < 0) {
joined_r0x01e5dd166865:
      if (-1 < (longlong)dVar9) {
        FUN_1e5dd0e4490(0x20);
        return 0x40490fdb;
      }
      FUN_1e5dd0e4490(0x20);
      return 0xc0490fdb;
    }
LAB_1e5dd166842:
    return (ulonglong)(uint)(float)dVar9;
  }
  if (dVar4 == 0.0) {
    if ((longlong)dVar9 < 0) goto LAB_1e5dd16671e;
    FUN_1e5dd0e4490(0x20);
  }
  if (0x1a < iVar3) {
    if (-1 < (longlong)dVar9) {
      FUN_1e5dd0e4490(0x20);
      return 0x3fc90fdb;
    }
LAB_1e5dd16671e:
    FUN_1e5dd0e4490(0x20);
    return 0xbfc90fdb;
  }
  if ((iVar3 < -0xd) && (-1 < (longlong)dVar6)) {
    if (iVar3 < -0x96) {
      FUN_1e5dd0e4490(0x30);
      if ((longlong)dVar9 < 0) {
        return 0x80000000;
      }
      return 0;
    }
    if (-0x7f < iVar3) {
      return (ulonglong)(uint)(float)(dVar9 / dVar6);
    }
    dVar6 = (dVar9 * 1.2676506002282294e+30) / dVar6;
    uVar5 = (ulonglong)ABS(dVar6) >> 0x34;
    uVar1 = (uint)((ulonglong)ABS(dVar6) >> 0x34);
    if (uVar1 < 0x65) {
      if ((int)(0x65 - uVar1) < 0x37) {
        uVar5 = ((ulonglong)dVar6 & 0x1fffffffffffff | 0x10000000000000) >>
                (100U - (char)uVar5 & 0x3f);
        uVar5 = (uVar5 >> 1) + (ulonglong)((uint)uVar5 & 1);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = uVar5 - 100 << 0x34 | (ulonglong)dVar6 & 0xfffffffffffff;
    }
    dVar9 = (double)((ulonglong)dVar6 & 0x8000000000000000 | uVar5);
    if ((uVar5 & 0x7ff0000000000000) == 0) {
      FUN_1e5dd0e4490(0x30);
    }
    goto LAB_1e5dd166842;
  }
  if ((iVar3 < -0x1a) && ((longlong)dVar6 < 0)) goto joined_r0x01e5dd166865;
  if ((dVar2 == INFINITY) && (dVar4 == INFINITY)) {
    FUN_1e5dd0e4490(0x20);
    if (-1 < (longlong)dVar6) {
      if ((longlong)dVar9 < 0) {
        return 0xbf490fdb;
      }
      return 0x3f490fdb;
    }
    if ((longlong)dVar9 < 0) {
      return 0xc016cbe4;
    }
    return 0x4016cbe4;
  }
  dVar2 = dVar6;
  if ((longlong)dVar6 < 0) {
    dVar2 = -dVar6;
  }
  dVar4 = dVar9;
  if ((longlong)dVar9 < 0) {
    dVar4 = -dVar9;
  }
  dVar10 = dVar4;
  dVar7 = dVar2;
  if (dVar2 < dVar4) {
    dVar10 = dVar2;
    dVar7 = dVar4;
  }
  dVar8 = dVar10 / dVar7;
  if (dVar8 <= 0.0625) {
    if (dVar8 < 0.0001) goto LAB_1e5dd1669cb;
    dVar7 = dVar8 * dVar8;
    dVar7 = (0.3333333333333317 - (0.19999999999393223 - dVar7 * 0.1428571356180717) * dVar7) *
            dVar7 * dVar8;
  }
  else {
    uVar1 = (uint)(dVar8 * 256.0 + 0.5);
    dVar8 = (double)uVar1;
    dVar7 = (dVar10 * 256.0 - dVar8 * dVar7) / (dVar8 * dVar10 + dVar7 * 256.0);
    dVar8 = dVar7 + *(double *)(&DAT_1e5dd284260 + (ulonglong)(uVar1 - 0x10) * 8);
    dVar7 = dVar7 * dVar7 * dVar7 * 0.33333333333224097;
  }
  dVar8 = dVar8 - dVar7;
LAB_1e5dd1669cb:
  if (dVar2 < dVar4) {
    dVar8 = 1.5707963267948966 - dVar8;
  }
  if ((longlong)dVar6 < 0) {
    dVar8 = 3.141592653589793 - dVar8;
  }
  if ((longlong)dVar9 < 0) {
    dVar8 = -dVar8;
  }
  return (ulonglong)(uint)(float)dVar8;
}

