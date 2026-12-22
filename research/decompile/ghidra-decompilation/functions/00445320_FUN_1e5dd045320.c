/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd045320
 * RVA: 0x445320
 * Ghidra symbol: FUN_1e5dd045320
 * Signature: undefined FUN_1e5dd045320(void)
 */

undefined8 FUN_1e5dd045320(longlong param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  int local_res18 [2];
  int local_res20;
  
  if (110000 < *param_2) {
    return 1;
  }
  uVar1 = param_2[1];
  if ((int)uVar1 < 0) {
    return 1;
  }
  if ((int)(110000 - *param_2) < (int)uVar1) {
    return 1;
  }
  uVar2 = param_2[2];
  if (110000 < uVar2) {
    return 1;
  }
  uVar3 = param_2[3];
  if ((int)uVar3 < 0) {
    return 1;
  }
  if ((int)(110000 - uVar2) < (int)uVar3) {
    return 1;
  }
  uVar4 = param_2[4];
  if (110000 < uVar4) {
    return 1;
  }
  uVar5 = param_2[5];
  if ((int)uVar5 < 0) {
    return 1;
  }
  if ((int)(110000 - uVar4) < (int)uVar5) {
    return 1;
  }
  if (110000 < param_2[6]) {
    return 1;
  }
  if ((int)param_2[7] < 5) {
    return 1;
  }
  if ((int)(110000 - param_2[6]) < (int)param_2[7]) {
    return 1;
  }
  iVar14 = uVar1 - uVar5;
  bVar7 = false;
  iVar12 = uVar2 - uVar4;
  if ((iVar12 == 0) || (iVar14 == 0)) {
    iVar13 = 0;
  }
  else {
    dVar15 = (double)FUN_1e5dd0d7be0((double)iVar12 * (double)iVar14 * 0.125 + 0.5);
    if (2147483647.0 < dVar15) {
      return 1;
    }
    if (dVar15 < -2147483648.0) {
      return 1;
    }
    iVar13 = (int)dVar15;
  }
  iVar8 = *param_2 - uVar4;
  iVar11 = uVar3 - uVar5;
  if ((iVar11 != 0) && (iVar8 != 0)) {
    dVar15 = (double)FUN_1e5dd0d7be0((double)iVar8 * (double)iVar11 * 0.125 + 0.5);
    if (2147483647.0 < dVar15) {
      return 1;
    }
    if (dVar15 < -2147483648.0) {
      return 1;
    }
    iVar10 = (int)dVar15;
    if (iVar10 < 1) {
      if (iVar10 < 0) {
        if (iVar10 + 0x7fffffff < iVar13) {
          return 1;
        }
        iVar13 = iVar13 - iVar10;
      }
    }
    else {
      if (iVar13 < iVar10 + -0x7fffffff) {
        return 1;
      }
      iVar13 = iVar13 - iVar10;
    }
  }
  iVar10 = param_2[7] - uVar5;
  if ((iVar12 == 0) || (iVar10 == 0)) {
    iVar12 = 0;
  }
  else {
    dVar15 = (double)FUN_1e5dd0d7be0((double)iVar12 * (double)iVar10 * 0.125 + 0.5);
    if (2147483647.0 < dVar15) {
      return 1;
    }
    if (dVar15 < -2147483648.0) {
      return 1;
    }
    iVar12 = (int)dVar15;
  }
  iVar9 = param_2[6] - uVar4;
  local_res20 = iVar9;
  if ((iVar11 == 0) || (iVar9 == 0)) {
LAB_1e5dd0455e1:
    bVar6 = false;
  }
  else {
    dVar15 = (double)FUN_1e5dd0d7be0((double)iVar9 * (double)iVar11 * 0.125 + 0.5);
    if (2147483647.0 < dVar15) {
      return 1;
    }
    if (dVar15 < -2147483648.0) {
      return 1;
    }
    iVar11 = (int)dVar15;
    if (iVar11 < 1) {
      if (iVar11 < 0) {
        if (iVar11 + 0x7fffffff < iVar12) goto LAB_1e5dd0455c6;
        iVar12 = iVar12 - iVar11;
      }
      goto LAB_1e5dd0455e1;
    }
    if (iVar11 + -0x7fffffff <= iVar12) {
      iVar12 = iVar12 - iVar11;
      goto LAB_1e5dd0455e1;
    }
LAB_1e5dd0455c6:
    bVar6 = true;
    iVar12 = 50000;
    bVar7 = true;
  }
  uVar1 = param_2[7];
  iVar11 = FUN_1e5dd0485a0(local_res18,uVar1,iVar13,iVar12);
  iVar12 = local_res18[0];
  if (iVar11 == 0) {
    return 1;
  }
  if (bVar6) {
    return 1;
  }
  if (local_res18[0] <= (int)uVar1) {
    return 1;
  }
  iVar11 = 0;
  if ((iVar14 != 0) && (iVar11 = 0, local_res20 != 0)) {
    dVar15 = (double)FUN_1e5dd0d7be0((double)iVar14 * (double)iVar9 * 0.125 + 0.5);
    if (2147483647.0 < dVar15) {
      return 1;
    }
    if (dVar15 < -2147483648.0) {
      return 1;
    }
    iVar11 = (int)dVar15;
  }
  bVar6 = false;
  if ((iVar8 != 0) && (iVar10 != 0)) {
    dVar15 = (double)FUN_1e5dd0d7be0((double)iVar8 * (double)iVar10 * 0.125 + 0.5);
    if (2147483647.0 < dVar15) {
      return 1;
    }
    if (dVar15 < -2147483648.0) {
      return 1;
    }
    iVar14 = (int)dVar15;
    if (iVar14 < 1) {
      if (iVar14 < 0) {
        if (iVar14 + 0x7fffffff < iVar11) goto LAB_1e5dd0456d1;
        iVar11 = iVar11 - iVar14;
      }
    }
    else if (iVar11 < iVar14 + -0x7fffffff) {
LAB_1e5dd0456d1:
      bVar6 = true;
      iVar11 = 50000;
      bVar7 = true;
    }
    else {
      iVar11 = iVar11 - iVar14;
    }
  }
  iVar14 = FUN_1e5dd0485a0(local_res18,uVar1,iVar13,iVar11);
  if (iVar14 == 0) {
    return 1;
  }
  if (bVar6) {
    return 1;
  }
  if (local_res18[0] <= (int)uVar1) {
    return 1;
  }
  iVar14 = FUN_1e5dd048630(iVar12);
  iVar13 = FUN_1e5dd048630(uVar1);
  if (iVar14 < 1) {
    if (iVar14 < 0) {
      if (iVar13 <= iVar14 + 0x7fffffff) goto LAB_1e5dd04572e;
      goto LAB_1e5dd045799;
    }
  }
  else if (iVar13 < iVar14 + -0x7fffffff) {
LAB_1e5dd045799:
    iVar13 = 50000;
    bVar7 = true;
  }
  else {
LAB_1e5dd04572e:
    iVar13 = iVar13 - iVar14;
  }
  iVar14 = FUN_1e5dd048630(local_res18[0]);
  if (iVar14 < 1) {
    if (-1 < iVar14) goto LAB_1e5dd0457b5;
    if (iVar14 + 0x7fffffff < iVar13) {
      return 1;
    }
  }
  else if (iVar13 < iVar14 + -0x7fffffff) {
    return 1;
  }
  iVar13 = iVar13 - iVar14;
LAB_1e5dd0457b5:
  if ((((((!bVar7) && (0 < iVar13)) &&
        (iVar14 = FUN_1e5dd0485a0(param_1,*param_2,100000,iVar12), iVar14 != 0)) &&
       ((iVar14 = FUN_1e5dd0485a0(param_1 + 4,param_2[1],100000,iVar12), iVar14 != 0 &&
        (iVar12 = FUN_1e5dd0485a0(param_1 + 8,(100000 - *param_2) - param_2[1],100000,iVar12),
        iVar12 != 0)))) &&
      ((iVar12 = FUN_1e5dd0485a0(param_1 + 0xc,param_2[2],100000,local_res18[0]), iVar12 != 0 &&
       ((iVar12 = FUN_1e5dd0485a0(param_1 + 0x10,param_2[3],100000,local_res18[0]), iVar12 != 0 &&
        (iVar12 = FUN_1e5dd0485a0(param_1 + 0x14,(100000 - param_2[3]) - param_2[2],100000,
                                  local_res18[0]), iVar12 != 0)))))) &&
     ((iVar12 = FUN_1e5dd0485a0(param_1 + 0x18,param_2[4],iVar13,100000), iVar12 != 0 &&
      ((iVar12 = FUN_1e5dd0485a0(param_1 + 0x1c,param_2[5],iVar13,100000), iVar12 != 0 &&
       (iVar12 = FUN_1e5dd0485a0(param_1 + 0x20,(100000 - param_2[4]) - param_2[5],iVar13,100000),
       iVar12 != 0)))))) {
    return 0;
  }
  return 1;
}

