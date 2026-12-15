/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd399e0
 * RVA: 0x1399E0
 * Ghidra symbol: FUN_1e5dcd399e0
 * Signature: undefined FUN_1e5dcd399e0(void)
 */

undefined2 *
FUN_1e5dcd399e0(longlong param_1,int *param_2,int *param_3,undefined4 *param_4,uint param_5,
               int *param_6)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  ulonglong uVar9;
  undefined2 *puVar10;
  undefined1 uVar11;
  ushort *puVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  float fVar21;
  float fVar22;
  
  iVar2 = FUN_1e5dcd2f110();
  iVar3 = FUN_1e5dcd2f110(param_1);
  if ((iVar3 + iVar2 * 0x10000 == 0x38425053) && (iVar2 = FUN_1e5dcd2f110(param_1), iVar2 == 1)) {
    if ((*(longlong *)(param_1 + 0x10) == 0) ||
       (iVar2 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc0), 5 < iVar2)) {
      *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 6;
    }
    else {
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
      (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),6 - iVar2);
    }
    uVar4 = FUN_1e5dcd2f110(param_1);
    if (uVar4 < 0x11) {
      iVar2 = FUN_1e5dcd2f1c0(param_1);
      iVar3 = FUN_1e5dcd2f1c0(param_1);
      if ((((iVar2 < 0x1000001) && (iVar3 < 0x1000001)) &&
          ((iVar5 = FUN_1e5dcd2f110(param_1), iVar5 == 8 || (iVar5 == 0x10)))) &&
         (iVar6 = FUN_1e5dcd2f110(param_1), iVar6 == 3)) {
        uVar7 = FUN_1e5dcd2f1c0(param_1);
        FUN_1e5dcd2efe0(param_1,uVar7);
        uVar7 = FUN_1e5dcd2f1c0(param_1);
        FUN_1e5dcd2efe0(param_1,uVar7);
        uVar7 = FUN_1e5dcd2f1c0(param_1);
        FUN_1e5dcd2efe0(param_1,uVar7);
        iVar6 = FUN_1e5dcd2f110(param_1);
        if ((((iVar6 < 2) && (-1 < iVar3)) &&
            (((iVar3 == 0 || (3 < (int)(0x7fffffff / (longlong)iVar3))) &&
             ((-1 < iVar3 * 4 && (-1 < iVar2)))))) &&
           ((iVar2 == 0 || (iVar3 * 4 <= (int)(0x7fffffff / (longlong)iVar2))))) {
          uVar16 = iVar3 * iVar2;
          puVar8 = (undefined2 *)_malloc_base();
          if (puVar8 != (undefined2 *)0x0) {
            if (iVar6 == 0) {
              iVar6 = 0;
              puVar19 = puVar8;
              puVar20 = puVar8;
              do {
                if (iVar6 < (int)uVar4) {
                  if (*param_6 == 0x10) {
                    if (0 < (int)uVar16) {
                      uVar9 = (ulonglong)uVar16;
                      puVar10 = puVar19;
                      do {
                        uVar1 = FUN_1e5dcd2f110();
                        *puVar10 = uVar1;
                        puVar10 = puVar10 + 4;
                        uVar9 = uVar9 - 1;
                      } while (uVar9 != 0);
                    }
                  }
                  else if (iVar5 == 0x10) {
                    if (0 < (int)uVar16) {
                      uVar9 = (ulonglong)uVar16;
                      puVar10 = puVar20;
                      do {
                        FUN_1e5dcd2f110();
                        *(undefined1 *)puVar10 = extraout_AH;
                        puVar10 = puVar10 + 2;
                        uVar9 = uVar9 - 1;
                      } while (uVar9 != 0);
                    }
                  }
                  else if (0 < (int)uVar16) {
                    uVar9 = (ulonglong)uVar16;
                    puVar10 = puVar20;
                    do {
                      puVar14 = *(undefined1 **)(param_1 + 0xc0);
                      if (puVar14 < *(undefined1 **)(param_1 + 200)) {
                        uVar11 = *puVar14;
                        *(undefined1 **)(param_1 + 0xc0) = puVar14 + 1;
                      }
                      else if (*(int *)(param_1 + 0x30) == 0) {
                        uVar11 = 0;
                      }
                      else {
                        FUN_1e5dcd2ef60(param_1);
                        uVar11 = **(undefined1 **)(param_1 + 0xc0);
                        *(undefined1 **)(param_1 + 0xc0) = *(undefined1 **)(param_1 + 0xc0) + 1;
                      }
                      *(undefined1 *)puVar10 = uVar11;
                      puVar10 = puVar10 + 2;
                      uVar9 = uVar9 - 1;
                    } while (uVar9 != 0);
                  }
                }
                else {
                  uVar11 = 0;
                  if (iVar6 == 3) {
                    uVar11 = 0xff;
                  }
                  if (0 < (int)uVar16) {
                    uVar9 = (ulonglong)uVar16;
                    puVar10 = puVar20;
                    do {
                      *(undefined1 *)puVar10 = uVar11;
                      puVar10 = puVar10 + 2;
                      uVar9 = uVar9 - 1;
                    } while (uVar9 != 0);
                  }
                }
                iVar6 = iVar6 + 1;
                puVar19 = puVar19 + 1;
                puVar20 = (undefined2 *)((longlong)puVar20 + 1);
              } while (iVar6 < 4);
            }
            else {
              FUN_1e5dcd2efe0(param_1,iVar2 * uVar4 * 2);
              uVar9 = 0;
              do {
                iVar5 = (int)uVar9;
                puVar14 = (undefined1 *)(uVar9 + (longlong)puVar8);
                if (iVar5 < (int)uVar4) {
                  iVar6 = FUN_1e5dcd39860(param_1,puVar14,uVar16);
                  if (iVar6 == 0) {
                    thunk_FUN_1e5dd0e06e0(puVar8);
                    return (undefined2 *)0x0;
                  }
                }
                else if (0 < (int)uVar16) {
                  uVar11 = 0;
                  if (iVar5 == 3) {
                    uVar11 = 0xff;
                  }
                  uVar9 = (ulonglong)uVar16;
                  do {
                    *puVar14 = uVar11;
                    puVar14 = puVar14 + 4;
                    uVar9 = uVar9 - 1;
                  } while (uVar9 != 0);
                }
                uVar9 = (ulonglong)(iVar5 + 1U);
              } while ((int)(iVar5 + 1U) < 4);
            }
            lVar17 = 0;
            if (3 < (int)uVar4) {
              lVar15 = (longlong)(int)uVar16;
              if (*param_6 == 0x10) {
                if (3 < lVar15) {
                  puVar12 = puVar8 + 5;
                  lVar18 = (lVar15 - 4U >> 2) + 1;
                  lVar17 = lVar18 * 4;
                  do {
                    if ((ushort)(puVar12[-2] - 1) < 0xfffe) {
                      fVar22 = 1.0 / ((float)puVar12[-2] / 65535.0);
                      fVar21 = (1.0 - fVar22) * 65535.0;
                      puVar12[-5] = (ushort)(int)((float)puVar12[-5] * fVar22 + fVar21);
                      puVar12[-4] = (ushort)(int)((float)puVar12[-4] * fVar22 + fVar21);
                      puVar12[-3] = (ushort)(int)((float)puVar12[-3] * fVar22 + fVar21);
                    }
                    if ((ushort)(puVar12[2] - 1) < 0xfffe) {
                      fVar22 = 1.0 / ((float)puVar12[2] / 65535.0);
                      fVar21 = (1.0 - fVar22) * 65535.0;
                      puVar12[-1] = (ushort)(int)((float)puVar12[-1] * fVar22 + fVar21);
                      *puVar12 = (ushort)(int)((float)*puVar12 * fVar22 + fVar21);
                      puVar12[1] = (ushort)(int)((float)puVar12[1] * fVar22 + fVar21);
                    }
                    if ((ushort)(puVar12[6] - 1) < 0xfffe) {
                      fVar22 = 1.0 / ((float)puVar12[6] / 65535.0);
                      fVar21 = (1.0 - fVar22) * 65535.0;
                      puVar12[3] = (ushort)(int)((float)puVar12[3] * fVar22 + fVar21);
                      puVar12[4] = (ushort)(int)((float)puVar12[4] * fVar22 + fVar21);
                      puVar12[5] = (ushort)(int)((float)puVar12[5] * fVar22 + fVar21);
                    }
                    if ((ushort)(puVar12[10] - 1) < 0xfffe) {
                      fVar22 = 1.0 / ((float)puVar12[10] / 65535.0);
                      fVar21 = (1.0 - fVar22) * 65535.0;
                      puVar12[7] = (ushort)(int)((float)puVar12[7] * fVar22 + fVar21);
                      puVar12[8] = (ushort)(int)((float)puVar12[8] * fVar22 + fVar21);
                      puVar12[9] = (ushort)(int)((float)puVar12[9] * fVar22 + fVar21);
                    }
                    puVar12 = puVar12 + 0x10;
                    lVar18 = lVar18 + -1;
                  } while (lVar18 != 0);
                }
                if (lVar17 < lVar15) {
                  puVar12 = puVar8 + lVar17 * 4 + 1;
                  lVar15 = lVar15 - lVar17;
                  do {
                    if ((ushort)(puVar12[2] - 1) < 0xfffe) {
                      fVar22 = 1.0 / ((float)puVar12[2] / 65535.0);
                      fVar21 = (1.0 - fVar22) * 65535.0;
                      puVar12[-1] = (ushort)(int)((float)puVar12[-1] * fVar22 + fVar21);
                      *puVar12 = (ushort)(int)((float)*puVar12 * fVar22 + fVar21);
                      puVar12[1] = (ushort)(int)((float)puVar12[1] * fVar22 + fVar21);
                    }
                    puVar12 = puVar12 + 4;
                    lVar15 = lVar15 + -1;
                  } while (lVar15 != 0);
                }
              }
              else {
                if (3 < lVar15) {
                  pbVar13 = (byte *)((longlong)puVar8 + 5);
                  lVar18 = (lVar15 - 4U >> 2) + 1;
                  lVar17 = lVar18 * 4;
                  do {
                    if ((byte)(pbVar13[-2] - 1) < 0xfe) {
                      fVar22 = 1.0 / ((float)pbVar13[-2] / 255.0);
                      fVar21 = (1.0 - fVar22) * 255.0;
                      pbVar13[-5] = (byte)(int)((float)pbVar13[-5] * fVar22 + fVar21);
                      pbVar13[-4] = (byte)(int)((float)pbVar13[-4] * fVar22 + fVar21);
                      pbVar13[-3] = (byte)(int)((float)pbVar13[-3] * fVar22 + fVar21);
                    }
                    if ((byte)(pbVar13[2] - 1) < 0xfe) {
                      fVar22 = 1.0 / ((float)pbVar13[2] / 255.0);
                      fVar21 = (1.0 - fVar22) * 255.0;
                      pbVar13[-1] = (byte)(int)((float)pbVar13[-1] * fVar22 + fVar21);
                      *pbVar13 = (byte)(int)((float)*pbVar13 * fVar22 + fVar21);
                      pbVar13[1] = (byte)(int)((float)pbVar13[1] * fVar22 + fVar21);
                    }
                    if ((byte)(pbVar13[6] - 1) < 0xfe) {
                      fVar22 = 1.0 / ((float)pbVar13[6] / 255.0);
                      fVar21 = (1.0 - fVar22) * 255.0;
                      pbVar13[3] = (byte)(int)((float)pbVar13[3] * fVar22 + fVar21);
                      pbVar13[4] = (byte)(int)((float)pbVar13[4] * fVar22 + fVar21);
                      pbVar13[5] = (byte)(int)((float)pbVar13[5] * fVar22 + fVar21);
                    }
                    if ((byte)(pbVar13[10] - 1) < 0xfe) {
                      fVar22 = 1.0 / ((float)pbVar13[10] / 255.0);
                      fVar21 = (1.0 - fVar22) * 255.0;
                      pbVar13[7] = (byte)(int)((float)pbVar13[7] * fVar22 + fVar21);
                      pbVar13[8] = (byte)(int)((float)pbVar13[8] * fVar22 + fVar21);
                      pbVar13[9] = (byte)(int)((float)pbVar13[9] * fVar22 + fVar21);
                    }
                    pbVar13 = pbVar13 + 0x10;
                    lVar18 = lVar18 + -1;
                  } while (lVar18 != 0);
                }
                if (lVar17 < lVar15) {
                  pbVar13 = (byte *)(lVar17 * 4 + 1 + (longlong)puVar8);
                  lVar15 = lVar15 - lVar17;
                  do {
                    if ((byte)(pbVar13[2] - 1) < 0xfe) {
                      fVar22 = 1.0 / ((float)pbVar13[2] / 255.0);
                      fVar21 = (1.0 - fVar22) * 255.0;
                      pbVar13[-1] = (byte)(int)((float)pbVar13[-1] * fVar22 + fVar21);
                      *pbVar13 = (byte)(int)((float)*pbVar13 * fVar22 + fVar21);
                      pbVar13[1] = (byte)(int)((float)pbVar13[1] * fVar22 + fVar21);
                    }
                    pbVar13 = pbVar13 + 4;
                    lVar15 = lVar15 + -1;
                  } while (lVar15 != 0);
                }
              }
            }
            if ((param_5 & 0xfffffffb) != 0) {
              if (*param_6 == 0x10) {
                puVar8 = (undefined2 *)FUN_1e5dcd2f780();
              }
              else {
                puVar8 = (undefined2 *)FUN_1e5dcd2f2d0(puVar8,4,param_5,iVar3,iVar2);
              }
              if (puVar8 == (undefined2 *)0x0) {
                return (undefined2 *)0x0;
              }
            }
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = 4;
            }
            *param_3 = iVar2;
            *param_2 = iVar3;
            return puVar8;
          }
        }
      }
    }
  }
  return (undefined2 *)0x0;
}

