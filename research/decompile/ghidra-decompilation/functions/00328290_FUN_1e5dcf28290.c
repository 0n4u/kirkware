/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf28290
 * RVA: 0x328290
 * Ghidra symbol: FUN_1e5dcf28290
 * Signature: undefined FUN_1e5dcf28290(void)
 */

longlong FUN_1e5dcf28290(longlong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong *plVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  code *pcVar14;
  longlong lVar15;
  longlong lVar17;
  uint *puVar18;
  longlong *plVar19;
  undefined1 *puVar20;
  int *piVar21;
  int *piVar22;
  longlong *plVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  uint uVar27;
  longlong *plVar28;
  byte *pbVar29;
  uint uVar30;
  longlong lVar31;
  longlong lVar32;
  longlong lVar33;
  longlong local_128 [7];
  int local_ec [2];
  int local_e4 [41];
  ulonglong uVar16;
  
  uVar16 = 0;
  *(undefined4 *)(*param_1 + 8) = 0;
  iVar10 = FUN_1e5dcf28060();
  iVar6 = *(int *)(*param_1 + 8);
  lVar17 = (longlong)iVar6;
  if (iVar10 == 0) {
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
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
    }
  }
  else {
    if ((iVar6 == 3) &&
       (((int)param_1[0x90a] == 3 ||
        ((*(int *)((longlong)param_1 + 0x484c) == 0 && ((int)param_1[0x909] == 0)))))) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
      if (iVar6 < 1) {
        return 0;
      }
    }
    local_128[0] = 0;
    local_128[1] = 0;
    local_128[2] = 0;
    local_128[3] = 0;
    if (0 < lVar17) {
      piVar21 = local_ec;
      piVar22 = (int *)((longlong)param_1 + 0x46a4);
      uVar24 = uVar16;
      do {
        lVar13 = _malloc_base(*(int *)*param_1 + 3);
        *(longlong *)(piVar22 + 0x11) = lVar13;
        if (lVar13 == 0) {
          lVar17 = (longlong)*(int *)(*param_1 + 8);
          if (lVar17 < 1) {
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
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
          return 0;
        }
        lVar13 = param_1[0x8d1];
        piVar21[3] = 0;
        uVar8 = (longlong)(int)lVar13 / (longlong)*piVar22;
        iVar10 = (int)uVar8;
        piVar21[-1] = iVar10;
        iVar11 = *(int *)((longlong)param_1 + 0x468c) / piVar22[1];
        *piVar21 = iVar11;
        piVar21[2] = iVar11 >> 1;
        iVar6 = *(int *)*param_1;
        uVar7 = *(undefined8 *)(piVar22 + 0xb);
        *(undefined8 *)(piVar21 + -3) = uVar7;
        *(undefined8 *)(piVar21 + -5) = uVar7;
        piVar21[1] = (int)((ulonglong)(uint)(iVar6 + -1 + iVar10) / (uVar8 & 0xffffffff));
        if (iVar10 == 1) {
          if (iVar11 == 1) {
            pcVar14 = FUN_1e5dcd33cb0;
          }
          else {
            if (iVar11 != 2) goto LAB_1e5dcf284be;
            pcVar14 = FUN_1e5dcd33cc0;
          }
        }
        else if (iVar10 == 2) {
          if (iVar11 == 1) {
            pcVar14 = FUN_1e5dcd33e90;
          }
          else {
            if (iVar11 != 2) goto LAB_1e5dcf284be;
            pcVar14 = (code *)param_1[0x910];
          }
        }
        else {
LAB_1e5dcf284be:
          pcVar14 = (code *)&LAB_1e5dcd34240;
        }
        *(code **)(piVar21 + -7) = pcVar14;
        uVar24 = uVar24 + 1;
        piVar21 = piVar21 + 0xc;
        piVar22 = piVar22 + 0x18;
      } while ((longlong)uVar24 < lVar17);
    }
    iVar6 = *(int *)*param_1;
    iVar10 = ((int *)*param_1)[1];
    if ((((iVar6 < 0) ||
         (((iVar6 != 0 && ((int)(0x7fffffff / (longlong)iVar6) < 4)) || (iVar6 * 4 < 0)))) ||
        (iVar10 < 0)) || ((iVar10 != 0 && ((int)(0x7fffffff / (longlong)iVar10) < iVar6 * 4)))) {
      puVar18 = (uint *)*param_1;
    }
    else {
      lVar13 = _malloc_base((longlong)(iVar6 * iVar10 * 4 + 1));
      puVar18 = (uint *)*param_1;
      if (lVar13 != 0) {
        uVar12 = 0;
        lVar15 = local_128[0];
        lVar26 = local_128[2];
        lVar31 = local_128[3];
        lVar33 = local_128[1];
        if (puVar18[1] != 0) {
          do {
            lVar32 = (ulonglong)((int)uVar16 * *puVar18 * 4) + lVar13;
            lVar25 = 0;
            if (0 < lVar17) {
              plVar23 = param_1 + 0x8d8;
              piVar22 = local_e4;
              do {
                plVar1 = (longlong *)(piVar22 + -7);
                iVar6 = *piVar22;
                plVar28 = plVar1;
                if (iVar6 < piVar22[-2] >> 1) {
                  plVar28 = (longlong *)(piVar22 + -5);
                }
                plVar19 = (longlong *)(piVar22 + -5);
                if (iVar6 < piVar22[-2] >> 1) {
                  plVar19 = plVar1;
                }
                lVar15 = (**(code **)(piVar22 + -9))
                                   (plVar23[5],*plVar19,*plVar28,piVar22[-1],piVar22[-3]);
                local_128[lVar25] = lVar15;
                *piVar22 = iVar6 + 1;
                if (piVar22[-2] <= iVar6 + 1) {
                  piVar22[1] = piVar22[1] + 1;
                  *piVar22 = 0;
                  *plVar1 = *(longlong *)(piVar22 + -5);
                  if (piVar22[1] < (int)*plVar23) {
                    *(longlong *)(piVar22 + -5) =
                         (longlong)*(int *)((longlong)plVar23 + 4) + *(longlong *)(piVar22 + -5);
                  }
                }
                lVar25 = lVar25 + 1;
                piVar22 = piVar22 + 0xc;
                plVar23 = plVar23 + 0xc;
                lVar15 = local_128[0];
                lVar26 = local_128[2];
                lVar31 = local_128[3];
                lVar33 = local_128[1];
              } while (lVar25 < lVar17);
            }
            puVar18 = (uint *)*param_1;
            if (puVar18[2] == 3) {
              if (bVar9) {
                uVar16 = 0;
                if (*puVar18 != 0) {
                  puVar20 = (undefined1 *)(lVar32 + 2);
                  do {
                    puVar20[-2] = *(undefined1 *)(uVar16 + lVar15);
                    puVar20[-1] = *(undefined1 *)(uVar16 + lVar33);
                    puVar2 = (undefined1 *)(uVar16 + lVar26);
                    uVar27 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar27;
                    *puVar20 = *puVar2;
                    puVar20[1] = 0xff;
                    puVar18 = (uint *)*param_1;
                    puVar20 = puVar20 + 4;
                  } while (uVar27 < *puVar18);
                }
              }
              else {
                (*(code *)param_1[0x90f])(lVar32,lVar15,lVar33,lVar26,*puVar18,4);
                puVar18 = (uint *)*param_1;
              }
            }
            else if (puVar18[2] == 4) {
              if (*(int *)((longlong)param_1 + 0x484c) == 0) {
                uVar16 = 0;
                if (*puVar18 != 0) {
                  puVar20 = (undefined1 *)(lVar32 + 2);
                  do {
                    bVar3 = *(byte *)(uVar16 + lVar31);
                    uVar27 = (uint)*(byte *)(uVar16 + lVar15) * (uint)bVar3 + 0x80;
                    puVar20[-2] = (char)((uVar27 >> 8) + uVar27 >> 8);
                    uVar27 = (uint)*(byte *)(uVar16 + lVar33) * (uint)bVar3 + 0x80;
                    puVar20[-1] = (char)((uVar27 >> 8) + uVar27 >> 8);
                    bVar4 = *(byte *)(uVar16 + lVar26);
                    uVar30 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar30;
                    puVar20[1] = 0xff;
                    uVar27 = (uint)bVar4 * (uint)bVar3 + 0x80;
                    *puVar20 = (char)((uVar27 >> 8) + uVar27 >> 8);
                    puVar18 = (uint *)*param_1;
                    puVar20 = puVar20 + 4;
                  } while (uVar30 < *puVar18);
                }
              }
              else if (*(int *)((longlong)param_1 + 0x484c) == 2) {
                (*(code *)param_1[0x90f])();
                puVar18 = (uint *)*param_1;
                uVar16 = 0;
                if (*puVar18 != 0) {
                  pbVar29 = (byte *)(lVar32 + 2);
                  do {
                    bVar3 = *(byte *)(uVar16 + lVar31);
                    uVar30 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar30;
                    uVar27 = (uint)(byte)~pbVar29[-2] * (uint)bVar3 + 0x80;
                    pbVar29[-2] = (byte)((uVar27 >> 8) + uVar27 >> 8);
                    uVar27 = (uint)(byte)~pbVar29[-1] * (uint)bVar3 + 0x80;
                    pbVar29[-1] = (byte)((uVar27 >> 8) + uVar27 >> 8);
                    uVar27 = (uint)(byte)~*pbVar29 * (uint)bVar3 + 0x80;
                    *pbVar29 = (byte)((uVar27 >> 8) + uVar27 >> 8);
                    puVar18 = (uint *)*param_1;
                    pbVar29 = pbVar29 + 4;
                  } while (uVar30 < *puVar18);
                }
              }
              else {
                (*(code *)param_1[0x90f])(lVar32,lVar15,lVar33,lVar26,*puVar18,4);
                puVar18 = (uint *)*param_1;
              }
            }
            else {
              uVar16 = 0;
              if (*puVar18 != 0) {
                puVar20 = (undefined1 *)(lVar32 + 1);
                do {
                  uVar5 = *(undefined1 *)(uVar16 + lVar15);
                  uVar27 = (int)uVar16 + 1;
                  uVar16 = (ulonglong)uVar27;
                  puVar20[1] = uVar5;
                  *puVar20 = uVar5;
                  puVar20[-1] = uVar5;
                  puVar20[2] = 0xff;
                  puVar20 = puVar20 + 4;
                  puVar18 = (uint *)*param_1;
                } while (uVar27 < *puVar18);
              }
            }
            uVar12 = uVar12 + 1;
            uVar16 = (ulonglong)uVar12;
          } while (uVar12 < puVar18[1]);
        }
        lVar17 = (longlong)(int)puVar18[2];
        if (0 < lVar17) {
          plVar23 = param_1 + 0x8db;
          do {
            if (*plVar23 != 0) {
              thunk_FUN_1e5dd0e06e0();
              *plVar23 = 0;
              plVar23[-1] = 0;
            }
            if (plVar23[1] != 0) {
              thunk_FUN_1e5dd0e06e0();
              plVar23[1] = 0;
              plVar23[3] = 0;
            }
            if (plVar23[2] != 0) {
              thunk_FUN_1e5dd0e06e0();
              plVar23[2] = 0;
            }
            plVar23 = plVar23 + 0xc;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
        }
        *param_2 = *(undefined4 *)*param_1;
        *param_3 = *(undefined4 *)(*param_1 + 4);
        return lVar13;
      }
    }
    lVar17 = (longlong)(int)puVar18[2];
    if (0 < lVar17) {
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
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
    }
  }
  return 0;
}

