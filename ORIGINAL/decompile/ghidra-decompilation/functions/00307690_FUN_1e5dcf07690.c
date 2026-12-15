/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf07690
 * RVA: 0x307690
 * Ghidra symbol: FUN_1e5dcf07690
 * Signature: undefined FUN_1e5dcf07690(void)
 */

longlong FUN_1e5dcf07690(longlong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong *plVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  code *pcVar15;
  longlong lVar16;
  longlong lVar18;
  uint *puVar19;
  longlong *plVar20;
  undefined1 *puVar21;
  int *piVar22;
  int *piVar23;
  longlong *plVar24;
  ulonglong uVar25;
  longlong lVar26;
  longlong lVar27;
  uint uVar28;
  longlong *plVar29;
  byte *pbVar30;
  uint uVar31;
  longlong lVar32;
  longlong lVar33;
  longlong lVar34;
  longlong local_128 [7];
  int local_ec [2];
  int local_e4 [41];
  ulonglong uVar17;
  
  uVar17 = 0;
  *(undefined4 *)(*param_1 + 8) = 0;
  iVar11 = FUN_1e5dcf07460();
  iVar6 = *(int *)(*param_1 + 8);
  lVar18 = (longlong)iVar6;
  if (iVar11 == 0) {
    if (0 < iVar6) {
      param_1 = param_1 + 0x8db;
      do {
        if (*param_1 != 0) {
          thunk_FUN_1e5dd0e06e0();
          *param_1 = 0;
          param_1[-1] = 0;
        }
        if (param_1[1] != 0) {
          thunk_FUN_1e5dd0e06e0();
          param_1[1] = 0;
          param_1[3] = 0;
        }
        if (param_1[2] != 0) {
          thunk_FUN_1e5dd0e06e0();
          param_1[2] = 0;
        }
        param_1 = param_1 + 0xc;
        lVar18 = lVar18 + -1;
      } while (lVar18 != 0);
    }
  }
  else {
    if ((iVar6 == 3) &&
       (((int)param_1[0x90a] == 3 ||
        ((*(int *)((longlong)param_1 + 0x484c) == 0 && ((int)param_1[0x909] == 0)))))) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
      if (iVar6 < 1) {
        return 0;
      }
    }
    local_128[0] = 0;
    local_128[1] = 0;
    local_128[2] = 0;
    local_128[3] = 0;
    if (0 < lVar18) {
      piVar22 = local_ec;
      piVar23 = (int *)((longlong)param_1 + 0x46a4);
      uVar25 = uVar17;
      do {
        lVar14 = _malloc_base(*(int *)*param_1 + 3);
        *(longlong *)(piVar23 + 0x11) = lVar14;
        if (lVar14 == 0) {
          lVar18 = (longlong)*(int *)(*param_1 + 8);
          if (lVar18 < 1) {
            return 0;
          }
          param_1 = param_1 + 0x8db;
          do {
            if (*param_1 != 0) {
              thunk_FUN_1e5dd0e06e0();
              *param_1 = 0;
              param_1[-1] = 0;
            }
            if (param_1[1] != 0) {
              thunk_FUN_1e5dd0e06e0();
              param_1[1] = 0;
              param_1[3] = 0;
            }
            if (param_1[2] != 0) {
              thunk_FUN_1e5dd0e06e0();
              param_1[2] = 0;
            }
            param_1 = param_1 + 0xc;
            lVar18 = lVar18 + -1;
          } while (lVar18 != 0);
          return 0;
        }
        lVar14 = param_1[0x8d1];
        piVar22[3] = 0;
        uVar9 = (longlong)(int)lVar14 / (longlong)*piVar23;
        iVar11 = (int)uVar9;
        piVar22[-1] = iVar11;
        iVar12 = *(int *)((longlong)param_1 + 0x468c) / piVar23[1];
        *piVar22 = iVar12;
        piVar22[2] = iVar12 >> 1;
        iVar6 = *(int *)*param_1;
        uVar7 = *(undefined8 *)(piVar23 + 0xb);
        *(undefined8 *)(piVar22 + -3) = uVar7;
        *(undefined8 *)(piVar22 + -5) = uVar7;
        piVar22[1] = (int)((ulonglong)(uint)(iVar6 + -1 + iVar11) / (uVar9 & 0xffffffff));
        if (iVar11 == 1) {
          if (iVar12 == 1) {
            pcVar15 = FUN_1e5dcd33cb0;
          }
          else {
            if (iVar12 != 2) goto LAB_1e5dcf078be;
            pcVar15 = FUN_1e5dcd33cc0;
          }
        }
        else if (iVar11 == 2) {
          if (iVar12 == 1) {
            pcVar15 = FUN_1e5dcd33e90;
          }
          else {
            if (iVar12 != 2) goto LAB_1e5dcf078be;
            pcVar15 = (code *)param_1[0x910];
          }
        }
        else {
LAB_1e5dcf078be:
          pcVar15 = (code *)&LAB_1e5dcd34240;
        }
        *(code **)(piVar22 + -7) = pcVar15;
        uVar25 = uVar25 + 1;
        piVar22 = piVar22 + 0xc;
        piVar23 = piVar23 + 0x18;
      } while ((longlong)uVar25 < lVar18);
    }
    iVar6 = *(int *)*param_1;
    iVar11 = ((int *)*param_1)[1];
    if ((((iVar6 < 0) ||
         (((iVar6 != 0 && ((int)(0x7fffffff / (longlong)iVar6) < 4)) || (iVar6 * 4 < 0)))) ||
        (iVar11 < 0)) || ((iVar11 != 0 && ((int)(0x7fffffff / (longlong)iVar11) < iVar6 * 4)))) {
      puVar19 = (uint *)*param_1;
    }
    else {
      lVar14 = _malloc_base((longlong)(iVar6 * iVar11 * 4 + 1));
      puVar19 = (uint *)*param_1;
      if (lVar14 != 0) {
        uVar13 = 0;
        lVar16 = local_128[0];
        lVar27 = local_128[2];
        lVar32 = local_128[3];
        lVar34 = local_128[1];
        if (puVar19[1] != 0) {
          do {
            lVar33 = (ulonglong)((int)uVar17 * *puVar19 * 4) + lVar14;
            lVar26 = 0;
            if (0 < lVar18) {
              plVar24 = param_1 + 0x8d8;
              piVar23 = local_e4;
              do {
                plVar1 = (longlong *)(piVar23 + -7);
                iVar6 = *piVar23;
                plVar29 = plVar1;
                if (iVar6 < piVar23[-2] >> 1) {
                  plVar29 = (longlong *)(piVar23 + -5);
                }
                plVar20 = (longlong *)(piVar23 + -5);
                if (iVar6 < piVar23[-2] >> 1) {
                  plVar20 = plVar1;
                }
                lVar16 = (**(code **)(piVar23 + -9))
                                   (plVar24[5],*plVar20,*plVar29,piVar23[-1],piVar23[-3]);
                local_128[lVar26] = lVar16;
                *piVar23 = iVar6 + 1;
                if (piVar23[-2] <= iVar6 + 1) {
                  piVar23[1] = piVar23[1] + 1;
                  *piVar23 = 0;
                  *plVar1 = *(longlong *)(piVar23 + -5);
                  if (piVar23[1] < (int)*plVar24) {
                    *(longlong *)(piVar23 + -5) =
                         (longlong)*(int *)((longlong)plVar24 + 4) + *(longlong *)(piVar23 + -5);
                  }
                }
                lVar26 = lVar26 + 1;
                piVar23 = piVar23 + 0xc;
                plVar24 = plVar24 + 0xc;
                lVar16 = local_128[0];
                lVar27 = local_128[2];
                lVar32 = local_128[3];
                lVar34 = local_128[1];
              } while (lVar26 < lVar18);
            }
            puVar19 = (uint *)*param_1;
            if (puVar19[2] == 3) {
              if (bVar10) {
                uVar17 = 0;
                if (*puVar19 != 0) {
                  puVar21 = (undefined1 *)(lVar33 + 2);
                  do {
                    puVar21[-2] = *(undefined1 *)(uVar17 + lVar16);
                    puVar21[-1] = *(undefined1 *)(uVar17 + lVar34);
                    puVar2 = (undefined1 *)(uVar17 + lVar27);
                    uVar28 = (int)uVar17 + 1;
                    uVar17 = (ulonglong)uVar28;
                    *puVar21 = *puVar2;
                    puVar21[1] = 0xff;
                    puVar19 = (uint *)*param_1;
                    puVar21 = puVar21 + 4;
                  } while (uVar28 < *puVar19);
                }
              }
              else {
                (*(code *)param_1[0x90f])(lVar33,lVar16,lVar34,lVar27,*puVar19,4);
                puVar19 = (uint *)*param_1;
              }
            }
            else if (puVar19[2] == 4) {
              if (*(int *)((longlong)param_1 + 0x484c) == 0) {
                uVar17 = 0;
                if (*puVar19 != 0) {
                  puVar21 = (undefined1 *)(lVar33 + 2);
                  do {
                    bVar3 = *(byte *)(uVar17 + lVar32);
                    uVar28 = (uint)*(byte *)(uVar17 + lVar16) * (uint)bVar3 + 0x80;
                    puVar21[-2] = (char)((uVar28 >> 8) + uVar28 >> 8);
                    uVar28 = (uint)*(byte *)(uVar17 + lVar34) * (uint)bVar3 + 0x80;
                    puVar21[-1] = (char)((uVar28 >> 8) + uVar28 >> 8);
                    bVar4 = *(byte *)(uVar17 + lVar27);
                    uVar31 = (int)uVar17 + 1;
                    uVar17 = (ulonglong)uVar31;
                    puVar21[1] = 0xff;
                    uVar28 = (uint)bVar4 * (uint)bVar3 + 0x80;
                    *puVar21 = (char)((uVar28 >> 8) + uVar28 >> 8);
                    puVar19 = (uint *)*param_1;
                    puVar21 = puVar21 + 4;
                  } while (uVar31 < *puVar19);
                }
              }
              else if (*(int *)((longlong)param_1 + 0x484c) == 2) {
                (*(code *)param_1[0x90f])(lVar33,lVar16,lVar34,lVar27,*puVar19,4);
                puVar19 = (uint *)*param_1;
                uVar17 = 0;
                if (*puVar19 != 0) {
                  pbVar30 = (byte *)(lVar33 + 2);
                  do {
                    bVar3 = *(byte *)(uVar17 + lVar32);
                    uVar31 = (int)uVar17 + 1;
                    uVar17 = (ulonglong)uVar31;
                    uVar28 = (uint)(byte)~pbVar30[-2] * (uint)bVar3 + 0x80;
                    pbVar30[-2] = (byte)((uVar28 >> 8) + uVar28 >> 8);
                    uVar28 = (uint)(byte)~pbVar30[-1] * (uint)bVar3 + 0x80;
                    pbVar30[-1] = (byte)((uVar28 >> 8) + uVar28 >> 8);
                    uVar28 = (uint)(byte)~*pbVar30 * (uint)bVar3 + 0x80;
                    *pbVar30 = (byte)((uVar28 >> 8) + uVar28 >> 8);
                    puVar19 = (uint *)*param_1;
                    pbVar30 = pbVar30 + 4;
                  } while (uVar31 < *puVar19);
                }
              }
              else {
                (*(code *)param_1[0x90f])(lVar33,lVar16,lVar34,lVar27,*puVar19,4);
                puVar19 = (uint *)*param_1;
              }
            }
            else {
              uVar17 = 0;
              if (*puVar19 != 0) {
                puVar21 = (undefined1 *)(lVar33 + 1);
                do {
                  uVar5 = *(undefined1 *)(uVar17 + lVar16);
                  uVar28 = (int)uVar17 + 1;
                  uVar17 = (ulonglong)uVar28;
                  puVar21[1] = uVar5;
                  *puVar21 = uVar5;
                  puVar21[-1] = uVar5;
                  puVar21[2] = 0xff;
                  puVar21 = puVar21 + 4;
                  puVar19 = (uint *)*param_1;
                } while (uVar28 < *puVar19);
              }
            }
            uVar13 = uVar13 + 1;
            uVar17 = (ulonglong)uVar13;
          } while (uVar13 < puVar19[1]);
        }
        lVar18 = (longlong)(int)puVar19[2];
        if (0 < lVar18) {
          plVar24 = param_1 + 0x8db;
          do {
            if (*plVar24 != 0) {
              thunk_FUN_1e5dd0e06e0();
              *plVar24 = 0;
              plVar24[-1] = 0;
            }
            if (plVar24[1] != 0) {
              thunk_FUN_1e5dd0e06e0();
              plVar24[1] = 0;
              plVar24[3] = 0;
            }
            if (plVar24[2] != 0) {
              thunk_FUN_1e5dd0e06e0();
              plVar24[2] = 0;
            }
            plVar24 = plVar24 + 0xc;
            lVar18 = lVar18 + -1;
          } while (lVar18 != 0);
        }
        puVar8 = (undefined4 *)*param_1;
        *param_2 = *puVar8;
        *param_3 = puVar8[1];
        return lVar14;
      }
    }
    lVar18 = (longlong)(int)puVar19[2];
    if (0 < lVar18) {
      param_1 = param_1 + 0x8db;
      do {
        if (*param_1 != 0) {
          thunk_FUN_1e5dd0e06e0();
          *param_1 = 0;
          param_1[-1] = 0;
        }
        if (param_1[1] != 0) {
          thunk_FUN_1e5dd0e06e0();
          param_1[1] = 0;
          param_1[3] = 0;
        }
        if (param_1[2] != 0) {
          thunk_FUN_1e5dd0e06e0();
          param_1[2] = 0;
        }
        param_1 = param_1 + 0xc;
        lVar18 = lVar18 + -1;
      } while (lVar18 != 0);
    }
  }
  return 0;
}

