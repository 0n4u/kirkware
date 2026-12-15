/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd333e0
 * RVA: 0x1333E0
 * Ghidra symbol: FUN_1e5dcd333e0
 * Signature: undefined FUN_1e5dcd333e0(void)
 */

undefined8 FUN_1e5dcd333e0(undefined8 *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  byte bVar11;
  int iVar12;
  ulonglong uVar13;
  uint *puVar14;
  uint uVar15;
  ulonglong uVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  int iVar21;
  byte *pbVar22;
  
  puVar3 = (uint *)*param_1;
  uVar16 = 1;
  uVar15 = 1;
  iVar5 = FUN_1e5dcd2f110(puVar3);
  if (10 < iVar5) {
    pcVar7 = *(char **)(puVar3 + 0x30);
    if (*(char **)(puVar3 + 0x32) <= pcVar7) {
      if (puVar3[0xc] == 0) {
        return 0;
      }
      FUN_1e5dcd2ef60(puVar3);
      pcVar7 = *(char **)(puVar3 + 0x30);
    }
    cVar1 = *pcVar7;
    *(char **)(puVar3 + 0x30) = pcVar7 + 1;
    if (cVar1 == '\b') {
      uVar6 = FUN_1e5dcd2f110(puVar3);
      puVar3[1] = uVar6;
      if (uVar6 != 0) {
        uVar6 = FUN_1e5dcd2f110();
        *puVar3 = uVar6;
        if (((uVar6 != 0) && (puVar3[1] < 0x1000001)) && (uVar6 < 0x1000001)) {
          pbVar22 = *(byte **)(puVar3 + 0x30);
          if (pbVar22 < *(byte **)(puVar3 + 0x32)) {
            bVar11 = *pbVar22;
            *(byte **)(puVar3 + 0x30) = pbVar22 + 1;
          }
          else if (puVar3[0xc] == 0) {
            bVar11 = 0;
          }
          else {
            FUN_1e5dcd2ef60(puVar3);
            bVar11 = **(byte **)(puVar3 + 0x30);
            *(byte **)(puVar3 + 0x30) = *(byte **)(puVar3 + 0x30) + 1;
          }
          uVar13 = (ulonglong)bVar11;
          if (((bVar11 == 3) || (bVar11 == 1)) || (bVar11 == 4)) {
            iVar21 = 0;
            puVar3[2] = (uint)bVar11;
            if (bVar11 != 0) {
              puVar8 = param_1 + 0x8dd;
              do {
                puVar8[-3] = 0;
                *puVar8 = 0;
                puVar8 = puVar8 + 0xc;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            if (iVar5 == puVar3[2] * 3 + 8) {
              *(undefined4 *)(param_1 + 0x90a) = 0;
              uVar6 = puVar3[2];
              if (0 < (int)uVar6) {
                pbVar22 = &DAT_1e5dd26a4d0;
                puVar17 = (uint *)((longlong)param_1 + 0x46a4);
                do {
                  puVar14 = puVar3 + 0xc;
                  pbVar4 = *(byte **)(puVar3 + 0x30);
                  if (pbVar4 < *(byte **)(puVar3 + 0x32)) {
                    bVar11 = *pbVar4;
                    *(byte **)(puVar3 + 0x30) = pbVar4 + 1;
                  }
                  else if (*puVar14 == 0) {
                    bVar11 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60(puVar3);
                    bVar11 = **(byte **)(puVar3 + 0x30);
                    *(byte **)(puVar3 + 0x30) = *(byte **)(puVar3 + 0x30) + 1;
                  }
                  puVar17[-1] = (uint)bVar11;
                  if ((puVar3[2] == 3) && ((uint)bVar11 == (uint)*pbVar22)) {
                    *(int *)(param_1 + 0x90a) = *(int *)(param_1 + 0x90a) + 1;
                  }
                  pbVar4 = *(byte **)(puVar3 + 0x30);
                  if (pbVar4 < *(byte **)(puVar3 + 0x32)) {
                    bVar11 = *pbVar4;
                    *(byte **)(puVar3 + 0x30) = pbVar4 + 1;
                  }
                  else if (*puVar14 == 0) {
                    bVar11 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60(puVar3);
                    bVar11 = **(byte **)(puVar3 + 0x30);
                    *(byte **)(puVar3 + 0x30) = *(byte **)(puVar3 + 0x30) + 1;
                  }
                  *puVar17 = (uint)(bVar11 >> 4);
                  if (3 < (bVar11 >> 4) - 1) {
                    return 0;
                  }
                  puVar17[1] = bVar11 & 0xf;
                  if (3 < (bVar11 & 0xf) - 1) {
                    return 0;
                  }
                  pbVar4 = *(byte **)(puVar3 + 0x30);
                  if (pbVar4 < *(byte **)(puVar3 + 0x32)) {
                    bVar11 = *pbVar4;
                    *(byte **)(puVar3 + 0x30) = pbVar4 + 1;
                  }
                  else if (*puVar14 == 0) {
                    bVar11 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60(puVar3);
                    bVar11 = **(byte **)(puVar3 + 0x30);
                    *(byte **)(puVar3 + 0x30) = *(byte **)(puVar3 + 0x30) + 1;
                  }
                  puVar17[2] = (uint)bVar11;
                  if (3 < bVar11) {
                    return 0;
                  }
                  uVar6 = puVar3[2];
                  iVar21 = iVar21 + 1;
                  pbVar22 = pbVar22 + 1;
                  puVar17 = puVar17 + 0x18;
                } while (iVar21 < (int)uVar6);
              }
              iVar5 = 0;
              if (param_2 == 0) {
                uVar18 = *puVar3;
                uVar2 = puVar3[1];
                if ((int)uVar18 < 0) {
                  return 0;
                }
                if ((int)uVar2 < 0) {
                  return 0;
                }
                if ((uVar2 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar2) < (int)uVar18)) {
                  return 0;
                }
                if ((int)(uVar18 * uVar2) < 0) {
                  return 0;
                }
                if ((int)uVar6 < 0) {
                  return 0;
                }
                if ((uVar6 != 0) &&
                   ((int)(0x7fffffff / (longlong)(int)uVar6) < (int)(uVar18 * uVar2))) {
                  return 0;
                }
                uVar6 = puVar3[2];
                if (0 < (int)uVar6) {
                  puVar17 = (uint *)(param_1 + 0x8d5);
                  uVar20 = (ulonglong)uVar6;
                  puVar14 = puVar17;
                  uVar13 = uVar16;
                  do {
                    uVar18 = puVar14[-1];
                    if ((int)puVar14[-1] <= (int)uVar15) {
                      uVar18 = uVar15;
                    }
                    uVar15 = uVar18;
                    uVar16 = (ulonglong)*puVar14;
                    if ((int)*puVar14 <= (int)uVar13) {
                      uVar16 = uVar13;
                    }
                    uVar20 = uVar20 - 1;
                    puVar14 = puVar14 + 0x18;
                    uVar13 = uVar16;
                    iVar21 = iVar5;
                  } while (uVar20 != 0);
                  do {
                    if ((int)uVar15 % (int)puVar17[-1] != 0) {
                      return 0;
                    }
                    if ((int)uVar16 % (int)*puVar17 != 0) {
                      return 0;
                    }
                    iVar21 = iVar21 + 1;
                    puVar17 = puVar17 + 0x18;
                  } while (iVar21 < (int)uVar6);
                }
                *(uint *)(param_1 + 0x8d1) = uVar15;
                uVar6 = uVar15 * 8;
                iVar21 = (int)uVar16;
                *(int *)((longlong)param_1 + 0x468c) = iVar21;
                uVar18 = iVar21 * 8;
                *(uint *)(param_1 + 0x8d3) = uVar6;
                *(uint *)((longlong)param_1 + 0x469c) = uVar18;
                *(uint *)(param_1 + 0x8d2) = ((*puVar3 - 1) + uVar6) / uVar6;
                *(uint *)((longlong)param_1 + 0x4694) = ((puVar3[1] - 1) + uVar18) / uVar18;
                if (0 < (int)puVar3[2]) {
                  puVar17 = (uint *)((longlong)param_1 + 0x46bc);
                  do {
                    *puVar17 = (puVar17[-6] * *puVar3 + -1 + uVar15) / uVar15;
                    puVar17[1] = (uint)((puVar17[-5] * puVar3[1] + -1 + iVar21) / uVar16);
                    iVar12 = puVar17[-6] * *(int *)(param_1 + 0x8d2);
                    uVar6 = iVar12 * 8;
                    puVar17[2] = uVar6;
                    iVar19 = puVar17[-5] * *(int *)((longlong)param_1 + 0x4694);
                    puVar17[0xd] = 0;
                    puVar17[0xe] = 0;
                    puVar17[9] = 0;
                    puVar17[10] = 0;
                    puVar17[0xb] = 0;
                    puVar17[0xc] = 0;
                    uVar18 = iVar19 * 8;
                    puVar17[3] = uVar18;
                    if (((iVar12 * 8 < 0) || (iVar19 = iVar19 * 8, iVar19 < 0)) ||
                       ((iVar19 != 0 && ((int)(0x7fffffff / (longlong)(int)uVar18) < (int)uVar6))))
                    {
                      puVar17[7] = 0;
                      puVar17[8] = 0;
LAB_1e5dcd33922:
                      uVar10 = FUN_1e5dcd33350(param_1,iVar5 + 1,0);
                      return uVar10;
                    }
                    lVar9 = _malloc_base((longlong)(int)(uVar6 * uVar18 + 0xf));
                    *(longlong *)(puVar17 + 7) = lVar9;
                    if (lVar9 == 0) goto LAB_1e5dcd33922;
                    *(ulonglong *)(puVar17 + 5) = lVar9 + 0xfU & 0xfffffffffffffff0;
                    if (*(int *)(param_1 + 0x906) != 0) {
                      uVar6 = puVar17[2];
                      uVar18 = puVar17[3];
                      puVar17[0xf] = (int)(uVar6 + ((int)uVar6 >> 0x1f & 7U)) >> 3;
                      puVar17[0x10] = (int)(uVar18 + ((int)uVar18 >> 0x1f & 7U)) >> 3;
                      if ((((int)uVar6 < 0) || ((int)uVar18 < 0)) ||
                         (((uVar18 != 0 && ((int)(0x7fffffff / (longlong)(int)uVar18) < (int)uVar6))
                          || (((iVar19 = uVar6 * uVar18, iVar19 < 0 || (0x3fffffff < iVar19)) ||
                              (0x7ffffff0 < iVar19 * 2)))))) {
                        puVar17[9] = 0;
                        puVar17[10] = 0;
LAB_1e5dcd3390e:
                        uVar10 = FUN_1e5dcd33350(param_1,iVar5 + 1,0);
                        return uVar10;
                      }
                      lVar9 = _malloc_base((longlong)(iVar19 * 2 + 0xf));
                      *(longlong *)(puVar17 + 9) = lVar9;
                      if (lVar9 == 0) goto LAB_1e5dcd3390e;
                      *(ulonglong *)(puVar17 + 0xd) = lVar9 + 0xfU & 0xfffffffffffffff0;
                    }
                    iVar5 = iVar5 + 1;
                    puVar17 = puVar17 + 0x18;
                  } while (iVar5 < (int)puVar3[2]);
                }
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

