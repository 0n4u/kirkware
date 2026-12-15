/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfe620
 * RVA: 0x1FE620
 * Ghidra symbol: FUN_1e5dcdfe620
 * Signature: undefined FUN_1e5dcdfe620(void)
 */

longlong FUN_1e5dcdfe620(undefined8 *param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  uint *puVar10;
  ushort uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  longlong *plVar17;
  ulonglong uVar18;
  int iVar19;
  float fVar20;
  ushort local_res8 [4];
  ushort local_res10 [4];
  
  uVar16 = 0;
  iVar15 = 0;
  if (*(uint *)(param_1 + 5) != 0) {
    puVar10 = (uint *)param_1[6];
    uVar12 = (ulonglong)*(uint *)(param_1 + 5);
    uVar14 = uVar16;
    do {
      uVar7 = *puVar10;
      puVar10 = puVar10 + 10;
      uVar18 = (ulonglong)(uVar7 >> 2);
      if (uVar7 >> 2 <= (uint)uVar14) {
        uVar18 = uVar14;
      }
      iVar15 = (int)uVar18;
      uVar12 = uVar12 - 1;
      uVar14 = uVar18;
    } while (uVar12 != 0);
  }
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_1e5dcdca910();
    param_1[1] = 0;
  }
  if (param_1[4] != 0) {
    param_1[3] = 0;
    FUN_1e5dcdca910();
    param_1[4] = 0;
  }
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((longlong)param_1 + 0x74) = 0;
  FUN_1e5dcdfebe0(param_1,iVar15 + 1);
  iVar5 = *(int *)(param_1 + 5);
  uVar14 = uVar16;
  if (0 < iVar5) {
    do {
      iVar19 = (int)uVar14;
      uVar7 = *(uint *)(param_1[6] + (longlong)iVar19 * 0x28) >> 2;
      *(undefined4 *)(param_1[1] + (ulonglong)uVar7 * 4) =
           *(undefined4 *)(param_1[6] + 4 + (longlong)iVar19 * 0x28);
      *(short *)(param_1[4] + (ulonglong)uVar7 * 2) = (short)uVar14;
      lVar13 = (longlong)((int)uVar7 >> 0xc) >> 3;
      *(byte *)(lVar13 + 0x74 + (longlong)param_1) =
           *(byte *)(lVar13 + 0x74 + (longlong)param_1) | (byte)(1 << ((int)uVar7 >> 0xc & 7U));
      iVar5 = *(int *)(param_1 + 5);
      uVar14 = (ulonglong)(iVar19 + 1U);
    } while ((int)(iVar19 + 1U) < iVar5);
  }
  plVar17 = param_1 + 7;
  if (*(uint *)(param_1 + 3) < 0x21) {
    lVar13 = *plVar17;
  }
  else if (*(ushort *)(param_1[4] + 0x40) == 0xffff) {
    lVar13 = *plVar17;
  }
  else {
    lVar13 = param_1[6] + (ulonglong)*(ushort *)(param_1[4] + 0x40) * 0x28;
  }
  if (lVar13 != 0) {
    if ((*(uint *)(param_1[6] + -0x28 + (longlong)iVar5 * 0x28) & 0xfffffffc) != 0x24) {
      FUN_1e5dce00950(param_1 + 5,iVar5 + 1);
    }
    lVar8 = (longlong)*(int *)(param_1 + 5);
    lVar13 = param_1[6];
    if (*(uint *)(param_1 + 3) < 0x21) {
      puVar9 = (undefined8 *)*plVar17;
    }
    else {
      uVar11 = *(ushort *)(param_1[4] + 0x40);
      if (uVar11 == 0xffff) {
        puVar9 = (undefined8 *)*plVar17;
      }
      else {
        puVar9 = (undefined8 *)(lVar13 + (ulonglong)uVar11 * 0x28);
      }
    }
    uVar6 = puVar9[1];
    puVar2 = (undefined8 *)(lVar13 + -0x28 + lVar8 * 0x28);
    *puVar2 = *puVar9;
    puVar2[1] = uVar6;
    uVar6 = puVar9[3];
    puVar2 = (undefined8 *)(lVar13 + -0x18 + lVar8 * 0x28);
    *puVar2 = puVar9[2];
    puVar2[1] = uVar6;
    *(undefined8 *)(lVar13 + -8 + lVar8 * 0x28) = puVar9[4];
    fVar20 = *(float *)(lVar13 + -0x24 + lVar8 * 0x28) * 4.0;
    *(uint *)(lVar13 + -0x28 + lVar8 * 0x28) = *(uint *)(lVar13 + -0x28 + lVar8 * 0x28) & 3 | 0x24;
    *(float *)(lVar13 + -0x24 + lVar8 * 0x28) = fVar20;
    *(float *)(param_1[1] + 0x24) = fVar20;
    *(short *)(param_1[4] + (ulonglong)(*(uint *)(lVar13 + -0x28 + lVar8 * 0x28) >> 2) * 2) =
         *(short *)(param_1 + 5) + -1;
  }
  puVar9 = param_1 + 7;
  if (*(uint *)(param_1 + 3) < 0x21) {
    puVar10 = (uint *)*puVar9;
  }
  else {
    uVar11 = *(ushort *)(param_1[4] + 0x40);
    if (uVar11 == 0xffff) {
      puVar10 = (uint *)*puVar9;
    }
    else {
      puVar10 = (uint *)(param_1[6] + (ulonglong)uVar11 * 0x28);
    }
  }
  if (puVar10 != (uint *)0x0) {
    *puVar10 = *puVar10 & 0xfffffffd;
  }
  if (*(uint *)(param_1 + 3) < 10) {
    puVar10 = (uint *)*puVar9;
  }
  else {
    uVar11 = *(ushort *)(param_1[4] + 0x12);
    if (uVar11 == 0xffff) {
      puVar10 = (uint *)param_1[7];
    }
    else {
      puVar10 = (uint *)(param_1[6] + (ulonglong)uVar11 * 0x28);
    }
  }
  if (puVar10 != (uint *)0x0) {
    *puVar10 = *puVar10 & 0xfffffffd;
  }
  plVar17 = param_1 + 7;
  uVar12 = (ulonglong)*(int *)(param_1 + 3);
  local_res8[2] = 0x20;
  local_res8[0] = 0xfffd;
  local_res8[1] = 0x3f;
  uVar14 = uVar16;
  if (*(ushort *)((longlong)param_1 + 0x52) < uVar12) {
    uVar11 = *(ushort *)(param_1[4] + (ulonglong)*(ushort *)((longlong)param_1 + 0x52) * 2);
    if (uVar11 == 0xffff) {
      *plVar17 = 0;
    }
    else {
      puVar10 = (uint *)(param_1[6] + (ulonglong)uVar11 * 0x28);
      *plVar17 = (longlong)puVar10;
      if (puVar10 != (uint *)0x0) goto LAB_1e5dcdfe9b8;
    }
  }
  else {
    *plVar17 = 0;
  }
  do {
    uVar18 = (ulonglong)local_res8[uVar14];
    if (((uVar18 < uVar12) && (uVar11 = *(ushort *)(param_1[4] + uVar18 * 2), uVar11 != 0xffff)) &&
       (param_1[6] + (ulonglong)uVar11 * 0x28 != 0)) goto LAB_1e5dcdfe95a;
    uVar14 = uVar14 + 1;
  } while ((longlong)uVar14 < 3);
  uVar18 = 0xffff;
LAB_1e5dcdfe95a:
  *(short *)((longlong)param_1 + 0x52) = (short)uVar18;
  if (uVar18 < uVar12) {
    uVar11 = *(ushort *)(param_1[4] + uVar18 * 2);
    if (uVar11 == 0xffff) {
      param_1[7] = 0;
    }
    else {
      puVar10 = (uint *)(param_1[6] + (ulonglong)uVar11 * 0x28);
      param_1[7] = puVar10;
      if (puVar10 != (uint *)0x0) goto LAB_1e5dcdfe9b8;
    }
  }
  else {
    param_1[7] = 0;
  }
  puVar10 = (uint *)(param_1[6] + ((longlong)*(int *)(param_1 + 5) * 5 + -5) * 8);
  param_1[7] = puVar10;
  *(short *)((longlong)param_1 + 0x52) = (short)(*puVar10 >> 2);
LAB_1e5dcdfe9b8:
  uVar12 = (ulonglong)(iVar15 + 1);
  *(uint *)(param_1 + 2) = puVar10[1];
  uVar14 = uVar16;
  if (3 < uVar12) {
    uVar18 = uVar16;
    do {
      lVar13 = uVar14 * 4;
      pfVar1 = (float *)(uVar18 + param_1[1]);
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        *(undefined4 *)(param_1[1] + lVar13) = *(undefined4 *)(param_1 + 2);
      }
      pfVar1 = (float *)(lVar13 + 4 + param_1[1]);
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        *(undefined4 *)(lVar13 + 4 + param_1[1]) = *(undefined4 *)(param_1 + 2);
      }
      pfVar1 = (float *)(lVar13 + 8 + param_1[1]);
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        *(undefined4 *)(lVar13 + 8 + param_1[1]) = *(undefined4 *)(param_1 + 2);
      }
      pfVar1 = (float *)(lVar13 + 0xc + param_1[1]);
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        *(undefined4 *)(lVar13 + 0xc + param_1[1]) = *(undefined4 *)(param_1 + 2);
      }
      uVar14 = uVar14 + 4;
      uVar18 = uVar18 + 0x10;
    } while ((longlong)uVar14 < (longlong)(uVar12 - 3));
  }
  for (; (longlong)uVar14 < (longlong)uVar12; uVar14 = uVar14 + 1) {
    pfVar1 = (float *)(param_1[1] + uVar14 * 4);
    if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
      *(undefined4 *)(param_1[1] + uVar14 * 4) = *(undefined4 *)(param_1 + 2);
    }
  }
  local_res8[0] = 0x2026;
  local_res8[1] = 0x85;
  local_res10[0] = 0x2e;
  local_res10[1] = 0xff0e;
  if (*(short *)((longlong)param_1 + 0x54) == -1) {
    uVar14 = uVar16;
    do {
      uVar11 = local_res8[uVar14];
      if ((((ulonglong)uVar11 < (ulonglong)(longlong)*(int *)(param_1 + 3)) &&
          (uVar4 = *(ushort *)(param_1[4] + (ulonglong)uVar11 * 2), uVar4 != 0xffff)) &&
         (param_1[6] + (ulonglong)uVar4 * 0x28 != 0)) goto LAB_1e5dcdfeab8;
      uVar14 = uVar14 + 1;
    } while ((longlong)uVar14 < 2);
    uVar11 = 0xffff;
LAB_1e5dcdfeab8:
    *(ushort *)((longlong)param_1 + 0x54) = uVar11;
  }
  do {
    uVar11 = local_res10[uVar16];
    if ((((ulonglong)uVar11 < (ulonglong)(longlong)*(int *)(param_1 + 3)) &&
        (uVar4 = *(ushort *)(param_1[4] + (ulonglong)uVar11 * 2), uVar4 != 0xffff)) &&
       (param_1[6] + (ulonglong)uVar4 * 0x28 != 0)) goto LAB_1e5dcdfeaf7;
    uVar16 = uVar16 + 1;
  } while ((longlong)uVar16 < 2);
  uVar11 = 0xffff;
LAB_1e5dcdfeaf7:
  uVar4 = *(ushort *)((longlong)param_1 + 0x54);
  if (uVar4 == 0xffff) {
    lVar13 = 0xffff;
    if (uVar11 != 0xffff) {
      if (((ulonglong)uVar11 < (ulonglong)(longlong)*(int *)(param_1 + 3)) &&
         (uVar4 = *(ushort *)(param_1[4] + (ulonglong)uVar11 * 2), uVar4 != 0xffff)) {
        lVar13 = param_1[6] + (ulonglong)uVar4 * 0x28;
      }
      else {
        lVar13 = param_1[7];
      }
      *(ushort *)((longlong)param_1 + 0x54) = uVar11;
      *(undefined2 *)((longlong)param_1 + 0x56) = 3;
      fVar20 = (*(float *)(lVar13 + 0x10) - *(float *)(lVar13 + 8)) + 1.0;
      *(float *)((longlong)param_1 + 0x5c) = fVar20;
      *(float *)(param_1 + 0xb) = fVar20 * 3.0 - 1.0;
    }
    return lVar13;
  }
  *(undefined2 *)((longlong)param_1 + 0x56) = 1;
  if (((ulonglong)uVar4 < (ulonglong)(longlong)*(int *)(param_1 + 3)) &&
     (uVar11 = *(ushort *)(param_1[4] + (ulonglong)uVar4 * 2), uVar11 != 0xffff)) {
    uVar3 = *(undefined4 *)(param_1[6] + 0x10 + (ulonglong)uVar11 * 0x28);
    *(undefined4 *)((longlong)param_1 + 0x5c) = uVar3;
    *(undefined4 *)(param_1 + 0xb) = uVar3;
    return param_1[6] + (ulonglong)uVar11 * 0x28;
  }
  uVar3 = *(undefined4 *)(param_1[7] + 0x10);
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar3;
  *(undefined4 *)(param_1 + 0xb) = uVar3;
  return param_1[7];
}

