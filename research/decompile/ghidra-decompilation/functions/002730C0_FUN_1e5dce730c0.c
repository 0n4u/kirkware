/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce730c0
 * RVA: 0x2730C0
 * Ghidra symbol: FUN_1e5dce730c0
 * Signature: undefined FUN_1e5dce730c0(void)
 */

void FUN_1e5dce730c0(longlong *param_1,uint *param_2,byte *param_3,uint *param_4,byte param_5)

{
  longlong *plVar1;
  byte bVar2;
  int *piVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined1 (*pauVar8) [16];
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  byte *pbVar13;
  uint *puVar14;
  uint *puVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  char local_res8;
  int local_res10;
  undefined1 local_d8;
  undefined1 local_d7 [7];
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong *local_b8;
  uint local_b0;
  uint *local_a8;
  uint *local_a0;
  undefined1 local_98 [32];
  undefined1 local_78 [64];
  
  auVar17._0_4_ = CONCAT22(CONCAT11(param_5,param_5),CONCAT11(param_5,param_5));
  auVar17._4_4_ = auVar17._0_4_;
  auVar17._8_4_ = auVar17._0_4_;
  auVar17._12_4_ = auVar17._0_4_;
  plVar1 = param_1 + 7;
  FUN_1e5dcc50d90(&local_d0,plVar1);
  local_res10 = 1;
  puVar12 = (uint *)0x0;
  local_a8 = (uint *)0x0;
  local_b0 = 0;
  local_a0 = (uint *)0x0;
  local_res8 = (char)param_1[3];
  local_b8 = plVar1;
  puVar14 = puVar12;
  while (param_2 != (uint *)0x0) {
    lVar9 = 4;
    uVar11 = *param_2;
    if (0x20 < uVar11) goto switchD_1e5dce7316b_caseD_3;
    uVar10 = (uint)param_5;
    switch(uVar11) {
    case 0:
      if (param_2[4] != 0xfffffffd) goto switchD_1e5dce7316b_caseD_3;
      puVar15 = *(uint **)(*(longlong *)(param_2 + 2) + 8);
      break;
    case 1:
      uVar11 = param_2[4];
      if ((int)uVar11 < 0) {
        if (param_3 != (byte *)0x0) {
          if (*param_3 != 0) {
            pauVar8 = (undefined1 (*) [16])(param_3 + 0x20);
            do {
              pauVar8[-2] = auVar17 | pauVar8[-2];
              pauVar8[-1] = pauVar8[-1] | auVar17;
              *pauVar8 = auVar17 | *pauVar8;
              pauVar8[1] = pauVar8[1] | auVar17;
              pauVar8 = pauVar8 + 4;
              lVar9 = lVar9 + -1;
            } while (lVar9 != 0);
            *param_3 = *param_3 | 4;
            goto LAB_1e5dce73412;
          }
          goto LAB_1e5dce733a2;
        }
        goto LAB_1e5dce73412;
      }
      if (((puVar14 == (uint *)0x0) || (local_b0 == 0)) || (local_b0 != uVar11)) {
        if ((*(char *)(*param_1 + 400) != '\0') && (uVar11 != 0)) {
          for (piVar3 = *(int **)(*param_1 + 0x48); piVar3 != (int *)0x0;
              piVar3 = *(int **)(piVar3 + 2)) {
            if (((*piVar3 == 0x1d) && (**(int **)(piVar3 + 4) == 0)) &&
               ((*(int **)(piVar3 + 4))[4] == uVar11)) {
              bVar2 = *(byte *)((longlong)(int)uVar11 + *plVar1);
              if ((bVar2 & 2) == 0) {
                *(byte *)((longlong)(int)uVar11 + *plVar1) = bVar2 | 2;
                FUN_1e5dce730c0(param_1,*(undefined8 *)(piVar3 + 2),param_3,param_4,param_5);
                puVar14 = local_a8;
              }
              break;
            }
          }
        }
        goto switchD_1e5dce7316b_caseD_3;
      }
      local_a8 = (uint *)0x0;
      puVar14 = puVar12;
      puVar15 = local_a0;
      break;
    case 2:
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_3 | 4;
        uVar11 = param_2[6];
        if (local_res8 == '\0') {
          do {
            if ((char)puVar12 == (char)uVar11) {
              *param_3 = *param_3 | param_5;
            }
            uVar10 = (int)puVar12 + 1;
            puVar12 = (uint *)(ulonglong)uVar10;
            param_3 = param_3 + 1;
          } while (uVar10 < 0x100);
        }
        else {
          do {
            if (*(char *)(((ulonglong)puVar12 & 0xff) + 0x104 + *(longlong *)param_1[1]) ==
                (char)uVar11) {
              *param_3 = *param_3 | param_5;
            }
            uVar10 = (int)puVar12 + 1;
            puVar12 = (uint *)(ulonglong)uVar10;
            param_3 = param_3 + 1;
          } while (uVar10 < 0x100);
        }
      }
      goto LAB_1e5dce738f6;
    default:
      goto switchD_1e5dce7316b_caseD_3;
    case 4:
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_3 | 4;
        param_3[10] = param_3[10] | param_5;
        param_3[0xd] = param_3[0xd] | param_5;
        param_3[0xc] = param_3[0xc] | param_5;
        param_3[0x85] = param_3[0x85] | param_5;
      }
      if (param_4 != (uint *)0x0) {
        FUN_1e5dce730c0(param_1,*(undefined8 *)(param_2 + 2),0,param_4,param_5);
      }
      goto LAB_1e5dce738f6;
    case 5:
      goto switchD_1e5dce7316b_caseD_5;
    case 6:
    case 0x1f:
      if (param_3 != (byte *)0x0) {
        if (*param_3 == 0) goto LAB_1e5dce733a2;
        pauVar8 = (undefined1 (*) [16])(param_3 + 0x20);
        do {
          pauVar8[-2] = pauVar8[-2] | auVar17;
          pauVar8[-1] = pauVar8[-1] | auVar17;
          *pauVar8 = *pauVar8 | auVar17;
          pauVar8[1] = auVar17 | pauVar8[1];
          pauVar8 = pauVar8 + 4;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
LAB_1e5dce7340c:
        *param_3 = *param_3 | 4;
      }
      goto LAB_1e5dce73412;
    case 9:
      FUN_1e5dce730c0(param_1,*(undefined8 *)(param_2 + 2),param_3,param_4,param_5);
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_3 | 4;
        do {
          cVar6 = FUN_1e5dce6c570(param_1[1],(ulonglong)puVar12 & 0xff,(int)param_1[10]);
          if (cVar6 == '\0') {
            *param_3 = *param_3 & ~param_5;
          }
          uVar11 = (int)puVar12 + 1;
          puVar12 = (uint *)(ulonglong)uVar11;
          param_3 = param_3 + 1;
        } while (uVar11 < 0x100);
      }
      goto LAB_1e5dce738f6;
    case 10:
      FUN_1e5dce730c0(param_1,*(undefined8 *)(param_2 + 2),param_3,param_4,param_5);
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_3 | 4;
        do {
          cVar6 = FUN_1e5dce6c570(param_1[1],(ulonglong)puVar12 & 0xff,(int)param_1[10]);
          if (cVar6 != '\0') {
            *param_3 = *param_3 & ~param_5;
          }
          uVar11 = (int)puVar12 + 1;
          puVar12 = (uint *)(ulonglong)uVar11;
          param_3 = param_3 + 1;
        } while (uVar11 < 0x100);
      }
      goto LAB_1e5dce738f6;
    case 0xc:
      goto switchD_1e5dce7316b_caseD_c;
    case 0xd:
      goto switchD_1e5dce7316b_caseD_d;
    case 0xe:
      if (param_3 != (byte *)0x0) {
        if (*(char *)((longlong)param_2 + 0x25) != '\0') {
          *param_3 = *param_3 | 4;
          do {
            local_d8 = SUB81(puVar12,0);
            puVar7 = (undefined1 *)FUN_1e5dce6c660(&local_d8,local_d7,param_2,*param_1,local_res8);
            if (&local_d8 != puVar7) {
              *param_3 = *param_3 | param_5;
            }
            uVar11 = (int)puVar12 + 1;
            puVar12 = (uint *)(ulonglong)uVar11;
            param_3 = param_3 + 1;
          } while (uVar11 < 0x100);
          goto LAB_1e5dce738f6;
        }
        if (*param_3 != 0) {
          pauVar8 = (undefined1 (*) [16])(param_3 + 0x20);
          do {
            pauVar8[-2] = pauVar8[-2] | auVar17;
            pauVar8[-1] = auVar17 | pauVar8[-1];
            *pauVar8 = *pauVar8 | auVar17;
            pauVar8[1] = pauVar8[1] | auVar17;
            pauVar8 = pauVar8 + 4;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
          *param_3 = *param_3 | 4;
          goto LAB_1e5dce738f6;
        }
        goto LAB_1e5dce7337f;
      }
      goto LAB_1e5dce738f6;
    case 0xf:
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_3 | 4;
        if (local_res8 == '\0') {
          do {
            if (*(char *)(((ulonglong)puVar12 & 0xff) + 0x10 + (longlong)param_2) != '\0') {
              *param_3 = *param_3 | param_5;
            }
            uVar11 = (int)puVar12 + 1;
            puVar12 = (uint *)(ulonglong)uVar11;
            param_3 = param_3 + 1;
          } while (uVar11 < 0x100);
        }
        else {
          do {
            if (*(char *)((ulonglong)
                          *(byte *)(((ulonglong)puVar12 & 0xff) + 0x104 + *(longlong *)param_1[1]) +
                          0x10 + (longlong)param_2) != '\0') {
              *param_3 = *param_3 | param_5;
            }
            uVar11 = (int)puVar12 + 1;
            puVar12 = (uint *)(ulonglong)uVar11;
            param_3 = param_3 + 1;
          } while (uVar11 < 0x100);
        }
      }
      goto LAB_1e5dce738f6;
    case 0x10:
      local_res10 = -1;
      puVar15 = *(uint **)(param_2 + 4);
      break;
    case 0x11:
    case 0x12:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      if ((param_2[6] & 4) == 0) {
        if (((((uVar11 == 0x12) || (uVar11 == 0x16)) || (uVar11 == 0x17)) ||
            ((uVar11 == 0x18 || (uVar11 == 0x19)))) &&
           ((0x3f < param_2[0x4c] ||
            (((ulonglong)param_1[5] >> ((ulonglong)param_2[0x4c] & 0x3f) & 1) != 0)))) {
          if (param_3 != (byte *)0x0) {
            if (*param_3 != 0) {
              pauVar8 = (undefined1 (*) [16])(param_3 + 0x20);
              do {
                pauVar8[-2] = auVar17 | pauVar8[-2];
                pauVar8[-1] = auVar17 | pauVar8[-1];
                *pauVar8 = auVar17 | *pauVar8;
                pauVar8[1] = pauVar8[1] | auVar17;
                pauVar8 = pauVar8 + 4;
                lVar9 = lVar9 + -1;
              } while (lVar9 != 0);
              goto LAB_1e5dce7340c;
            }
LAB_1e5dce733a2:
            FUN_1e5dd16b110(param_3,uVar10,0x100);
            *param_3 = *param_3 | 4;
          }
LAB_1e5dce73412:
          if (param_4 != (uint *)0x0) {
            *param_4 = *param_4 | uVar10;
          }
          goto LAB_1e5dce738f6;
        }
        if ((((uVar11 == 0x12) || (uVar11 == 0x16)) ||
            ((uVar11 == 0x17 || ((uVar11 == 0x18 || (uVar11 == 0x19)))))) && (param_2[0x4c] < 0x41))
        {
          param_1[5] = param_1[5] | 1L << ((ulonglong)param_2[0x4c] & 0x3f);
        }
        FUN_1e5dce730c0(param_1,*(undefined8 *)(param_2 + 2),param_3,param_4,param_5);
        if (((*param_2 == 0x11) || (*(longlong *)(param_2 + 0x48) == 0)) || (local_res10 == 0)) {
          FUN_1e5dce730c0(param_1,*(undefined8 *)(param_2 + 4),param_3,param_4,param_5);
        }
      }
      else {
        if (param_3 != (byte *)0x0) {
          *param_3 = *param_3 | 4;
          pbVar13 = param_3 + 1;
          lVar9 = 0x40;
          do {
            if ((pbVar13[(longlong)param_2 + (0x17 - (longlong)param_3)] & 3) != 0) {
              pbVar13[-1] = pbVar13[-1] | param_5;
            }
            if ((pbVar13[(longlong)param_2 + (0x18 - (longlong)param_3)] & 3) != 0) {
              *pbVar13 = *pbVar13 | param_5;
            }
            if ((pbVar13[(longlong)param_2 + (0x19 - (longlong)param_3)] & 3) != 0) {
              pbVar13[1] = pbVar13[1] | param_5;
            }
            if ((pbVar13[(longlong)param_2 + (0x1a - (longlong)param_3)] & 3) != 0) {
              pbVar13[2] = pbVar13[2] | param_5;
            }
            pbVar13 = pbVar13 + 4;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
        }
        if (param_4 == (uint *)0x0) goto LAB_1e5dce738f6;
        bVar16 = (param_2[0x46] & 3) == 0;
LAB_1e5dce738f0:
        if (!bVar16) {
          *param_4 = *param_4 | uVar10;
        }
      }
      goto LAB_1e5dce738f6;
    case 0x14:
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_3 | 4;
        param_3[10] = param_3[10] | param_5;
        param_3[0xd] = param_3[0xd] | param_5;
      }
switchD_1e5dce7316b_caseD_c:
      bVar16 = param_4 == (uint *)0x0;
      goto LAB_1e5dce738f0;
    case 0x1c:
      local_res8 = (char)param_2[4];
      goto switchD_1e5dce7316b_caseD_3;
    case 0x1d:
      puVar15 = *(uint **)(param_2 + 4);
      local_b0 = puVar15[4];
      pbVar13 = (byte *)(*plVar1 + (longlong)(int)local_b0);
      bVar2 = *pbVar13;
      if ((bVar2 & 1) == 0) {
        if (puVar14 == (uint *)0x0) {
          local_a0 = *(uint **)(param_2 + 2);
          *pbVar13 = bVar2 | 1;
          puVar14 = param_2;
          local_a8 = param_2;
          break;
        }
      }
      else {
        if (*(int *)(*param_1 + 0x2c) == 0) {
          *(undefined4 *)(*param_1 + 0x2c) = 2;
        }
        *(undefined8 *)(*param_1 + 0x30) = 0;
        *(undefined8 *)(*param_1 + 0x38) = 0;
        if ((*(uint *)(*param_1 + 0x28) & 0x40000) == 0) {
          FUN_1e5dcc0ca20(local_98,"Encountered an infinite recursion.");
          FUN_1e5dce44da0(local_78,local_98,2,0);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dce44e20(local_78);
        }
      }
      pbVar13 = (byte *)(*plVar1 + (longlong)(int)local_b0);
      *pbVar13 = *pbVar13 | 1;
switchD_1e5dce7316b_caseD_d:
      if (param_4 != (uint *)0x0) {
        *param_4 = *param_4 | uVar10;
      }
switchD_1e5dce7316b_caseD_5:
      if (param_3 != (byte *)0x0) {
        if (*param_3 == 0) {
LAB_1e5dce7337f:
          FUN_1e5dd16b110(param_3,uVar10,0x100);
          *param_3 = *param_3 | 4;
        }
        else {
          pauVar8 = (undefined1 (*) [16])(param_3 + 0x20);
          do {
            pauVar8[-2] = pauVar8[-2] | auVar17;
            pauVar8[-1] = auVar17 | pauVar8[-1];
            *pauVar8 = *pauVar8 | auVar17;
            pauVar8[1] = pauVar8[1] | auVar17;
            pauVar8 = pauVar8 + 4;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
          *param_3 = *param_3 | 4;
        }
      }
      goto LAB_1e5dce738f6;
    case 0x20:
      if (param_3 != (byte *)0x0) {
        if (*param_3 == 0) {
          FUN_1e5dd16b110(param_3,uVar10,0x100);
          *param_3 = *param_3 | 4;
          puVar14 = local_a8;
        }
        else {
          pauVar8 = (undefined1 (*) [16])(param_3 + 0x20);
          lVar9 = 4;
          do {
            pauVar8[-2] = pauVar8[-2] | auVar17;
            pauVar8[-1] = pauVar8[-1] | auVar17;
            *pauVar8 = *pauVar8 | auVar17;
            pauVar8[1] = pauVar8[1] | auVar17;
            pauVar8 = pauVar8 + 4;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
          *param_3 = *param_3 | 4;
        }
      }
switchD_1e5dce7316b_caseD_3:
      puVar15 = *(uint **)(param_2 + 2);
    }
    local_res10 = local_res10 + 1;
    param_2 = puVar15;
  }
LAB_1e5dce738f6:
  if (plVar1 != &local_d0) {
    lVar9 = *plVar1;
    *plVar1 = local_d0;
    lVar4 = param_1[8];
    param_1[8] = local_c8;
    lVar5 = param_1[9];
    param_1[9] = local_c0;
    local_d0 = lVar9;
    local_c8 = lVar4;
    local_c0 = lVar5;
  }
  FUN_1e5dcc10990(&local_d0);
  return;
}

