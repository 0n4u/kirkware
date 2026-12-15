/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceaae40
 * RVA: 0x2AAE40
 * Ghidra symbol: FUN_1e5dceaae40
 * Signature: undefined FUN_1e5dceaae40(void)
 */

void FUN_1e5dceaae40(undefined8 param_1)

{
  undefined4 *puVar1;
  undefined8 ****ppppuVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 ******ppppppuVar7;
  char *pcVar8;
  longlong lVar9;
  char *pcVar10;
  ulonglong uVar11;
  char ******ppppppcVar12;
  char *pcVar13;
  char ******ppppppcVar14;
  undefined8 *****pppppuVar15;
  undefined8 *****pppppuVar16;
  longlong lVar17;
  char ******ppppppcVar18;
  undefined4 *puVar19;
  longlong unaff_GS_OFFSET;
  undefined8 local_res8;
  undefined4 local_res10;
  float local_res14;
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 ****local_e8;
  ulonglong uStack_e0;
  undefined8 *****local_d8;
  undefined8 ****ppppuStack_d0;
  undefined8 ****local_c8;
  undefined8 ****ppppuStack_c0;
  char *****local_b8;
  undefined8 ****ppppuStack_b0;
  undefined8 ****local_a8;
  ulonglong uStack_a0;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  
  uStack_70 = 0;
  local_68 = 4;
  local_60 = 0xf;
  local_78 = 0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("team filter ##legit",
                  CONCAT44(DAT_1e5dd2faa50 * 207.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_78);
  local_res8 = 0;
  puVar20 = &local_res8;
  FUN_1e5dce150e0("search",0,&DAT_1e5dd76ee80,0x40,puVar20,0,0,0);
  lVar9 = DAT_1e5dd3ea8c8;
  uVar21 = (undefined4)((ulonglong)puVar20 >> 0x20);
  lVar17 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar17 + 0x1a8) != 0) ||
     (lVar5 = 0x254, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    lVar5 = 0x224;
  }
  local_res10 = 0;
  local_res14 = *(float *)(lVar17 + lVar5) - *(float *)(lVar17 + 0x104);
  *(undefined1 *)(lVar17 + 0xb8) = 1;
  plVar6 = *(longlong **)(lVar9 + 0x4048);
  iVar4 = FUN_1e5dcdc6740("teamlist",0,
                          *(undefined4 *)(plVar6[0x1f] + -4 + (longlong)(int)plVar6[0x1e] * 4));
  if (*(int *)(*plVar6 + 0x4090) == iVar4) {
    FUN_1e5dcdde8a0(iVar4,0xb,"teamlist");
  }
  FUN_1e5dcdcd990("teamlist",iVar4,&local_res10,0,CONCAT44(uVar21,0x80));
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76ee70) && (FUN_1e5dd09be68(), DAT_1e5dd76ee70 == -1)) {
    atexit(FUN_1e5dd18d1d0);
    _Init_thread_footer();
  }
  puVar1 = DAT_1e5dd769318;
  puVar19 = DAT_1e5dd769310;
  if (DAT_1e5dd769310 == DAT_1e5dd769318) {
    FUN_1e5dce08800("no teams found.");
  }
  else {
    do {
      pppppuVar16 = *(undefined8 ******)(puVar19 + 6);
      if (pppppuVar16 != (undefined8 *****)0x0) {
        plVar6 = (longlong *)(puVar19 + 2);
        local_d8 = (undefined8 ******)0x0;
        ppppuStack_d0 = (undefined8 *****)0x0;
        local_c8 = (undefined8 ****)0x0;
        ppppuStack_c0 = (undefined8 ****)0x0;
        pppppuVar15 = (undefined8 *****)0x40;
        if (pppppuVar16 < (undefined8 *****)0x40) {
          pppppuVar15 = pppppuVar16;
        }
        if (0xf < *(ulonglong *)(puVar19 + 8)) {
          plVar6 = (longlong *)*plVar6;
        }
        if ((undefined8 *****)0x7fffffffffffffff < pppppuVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (pppppuVar15 < (undefined8 *****)0x10) {
          ppppuStack_c0 = (undefined8 *****)0xf;
          local_c8 = pppppuVar15;
          FUN_1e5dd16b4d0(&local_d8,plVar6,pppppuVar15);
          *(undefined1 *)((longlong)&local_d8 + (longlong)pppppuVar15) = 0;
        }
        else {
          pppppuVar16 = (undefined8 *****)((ulonglong)pppppuVar15 | 0xf);
          if (pppppuVar16 < (undefined8 *****)0x8000000000000000) {
            if (pppppuVar16 < (undefined8 *****)0x16) {
              pppppuVar16 = (undefined8 *****)0x16;
            }
          }
          else {
            pppppuVar16 = (undefined8 *****)0x7fffffffffffffff;
          }
          ppppppuVar7 = (undefined8 ******)FUN_1e5dcc108e0((longlong)pppppuVar16 + 1);
          local_d8 = ppppppuVar7;
          local_c8 = pppppuVar15;
          ppppuStack_c0 = pppppuVar16;
          FUN_1e5dd16b4d0(ppppppuVar7,plVar6,pppppuVar15);
          *(undefined1 *)((longlong)ppppppuVar7 + (longlong)pppppuVar15) = 0;
        }
        local_98 = (char *)0x0;
        uStack_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_98 = (char *)FUN_1e5dcc108e0(0x20);
        local_88 = 0x1a;
        uStack_80 = 0x1f;
        builtin_strncpy(local_98,"esp_override_team_fallback",0x1b);
        plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_78);
        cVar3 = *(char *)(*plVar6 + 0x30);
        if (0xf < uStack_80) {
          if ((0xfff < uStack_80 + 1) &&
             ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (cVar3 != '\0') {
          ppppppuVar7 = (undefined8 ******)FUN_1e5dcc17160(&local_98,*puVar19);
          if (&local_d8 != ppppppuVar7) {
            if ((undefined8 *****)0xf < ppppuStack_c0) {
              if ((0xfff < (longlong)ppppuStack_c0 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))))
              goto LAB_1e5dceab797;
              thunk_FUN_1e5dcd2e250();
            }
            local_d8 = *ppppppuVar7;
            ppppuStack_d0 = ppppppuVar7[1];
            local_c8 = ppppppuVar7[2];
            ppppuStack_c0 = ppppppuVar7[3];
            ppppppuVar7[2] = (undefined8 *****)0x0;
            ppppppuVar7[3] = (undefined8 *****)0xf;
            *(undefined1 *)ppppppuVar7 = 0;
          }
          if (0xf < uStack_80) {
            if ((0xfff < uStack_80 + 1) &&
               ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8)))) {
LAB_1e5dceab797:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        local_f8 = (char *)0x0;
        uStack_f0 = 0;
        local_e8 = (undefined8 ****)0x0;
        uStack_e0 = 0;
        pppppuVar16 = (undefined8 *****)0xffffffffffffffff;
        do {
          pppppuVar15 = pppppuVar16;
          pppppuVar16 = (undefined8 *****)((longlong)pppppuVar15 + 1);
        } while ((&DAT_1e5dd76ee81)[(longlong)pppppuVar15] != '\0');
        if ((undefined8 *****)0x7fffffffffffffff < pppppuVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (pppppuVar16 < (undefined8 *****)0x10) {
          uStack_e0 = 0xf;
          local_e8 = pppppuVar16;
          FUN_1e5dd16b4d0(&local_f8,&DAT_1e5dd76ee80,pppppuVar16);
          *(undefined1 *)((longlong)&local_f8 + (longlong)pppppuVar15 + 1) = 0;
        }
        else {
          uVar11 = (ulonglong)pppppuVar16 | 0xf;
          if (uVar11 < 0x8000000000000000) {
            if (uVar11 < 0x16) {
              uVar11 = 0x16;
            }
          }
          else {
            uVar11 = 0x7fffffffffffffff;
          }
          pcVar8 = (char *)FUN_1e5dcc108e0(uVar11 + 1);
          local_f8 = pcVar8;
          local_e8 = pppppuVar16;
          uStack_e0 = uVar11;
          FUN_1e5dd16b4d0(pcVar8,&DAT_1e5dd76ee80,pppppuVar16);
          pcVar8[(longlong)pppppuVar16] = '\0';
        }
        pcVar8 = (char *)&local_f8;
        if (0xf < uStack_e0) {
          pcVar8 = local_f8;
        }
        pcVar13 = pcVar8 + (longlong)local_e8;
        pcVar10 = (char *)&local_f8;
        if (0xf < uStack_e0) {
          pcVar10 = local_f8;
        }
        if (pcVar10 != pcVar13) {
          lVar17 = (longlong)pcVar8 - (longlong)pcVar10;
          do {
            iVar4 = tolower((int)*pcVar10);
            pcVar10[lVar17] = (char)iVar4;
            pcVar10 = pcVar10 + 1;
          } while (pcVar10 != pcVar13);
        }
        ppppuVar2 = local_c8;
        local_b8 = (char *****)0x0;
        ppppuStack_b0 = (undefined8 *****)0x0;
        local_a8 = (undefined8 ****)0x0;
        uStack_a0 = 0;
        ppppppuVar7 = &local_d8;
        if ((undefined8 *****)0xf < ppppuStack_c0) {
          ppppppuVar7 = (undefined8 ******)local_d8;
        }
        if ((undefined8 *****)0x7fffffffffffffff < local_c8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_c8 < (undefined8 *****)0x10) {
          local_a8 = local_c8;
          uStack_a0 = 0xf;
          local_b8 = (char *****)*ppppppuVar7;
          ppppuStack_b0 = ppppppuVar7[1];
        }
        else {
          uVar11 = (ulonglong)local_c8 | 0xf;
          if (uVar11 < 0x8000000000000000) {
            if (uVar11 < 0x16) {
              uVar11 = 0x16;
            }
          }
          else {
            uVar11 = 0x7fffffffffffffff;
          }
          local_b8 = (char *****)FUN_1e5dcc108e0(uVar11 + 1);
          local_a8 = ppppuVar2;
          uStack_a0 = uVar11;
          FUN_1e5dd16b4d0(local_b8,ppppppuVar7,(longlong)ppppuVar2 + 1);
        }
        ppppppcVar14 = &local_b8;
        if (0xf < uStack_a0) {
          ppppppcVar14 = (char ******)local_b8;
        }
        ppppppcVar18 = (char ******)((longlong)ppppppcVar14 + (longlong)local_a8);
        ppppppcVar12 = &local_b8;
        if (0xf < uStack_a0) {
          ppppppcVar12 = (char ******)local_b8;
        }
        if (ppppppcVar12 != ppppppcVar18) {
          lVar17 = (longlong)ppppppcVar14 - (longlong)ppppppcVar12;
          do {
            iVar4 = tolower((int)*(char *)ppppppcVar12);
            *(char *)((longlong)ppppppcVar12 + lVar17) = (char)iVar4;
            ppppppcVar12 = (char ******)((longlong)ppppppcVar12 + 1);
          } while (ppppppcVar12 != ppppppcVar18);
        }
        if ((undefined8 *****)local_e8 == (undefined8 *****)0x0) {
LAB_1e5dceab4f1:
          lVar9 = thunk_FUN_1e5dd09e870(DAT_1e5dd76c180,DAT_1e5dd76c188);
          lVar17 = DAT_1e5dd76c188;
          local_res8 = 0;
          ppppppuVar7 = &local_d8;
          if ((undefined8 *****)0xf < ppppuStack_c0) {
            ppppppuVar7 = (undefined8 ******)local_d8;
          }
          cVar3 = FUN_1e5dce1d3c0(ppppppuVar7,lVar9 != DAT_1e5dd76c188);
          lVar5 = DAT_1e5dd76c188;
          if (cVar3 != '\0') {
            if (lVar9 == lVar17) {
              FUN_1e5dcc2e210(&DAT_1e5dd76c180,puVar19);
              FUN_1e5dcc2e210(&DAT_1e5dd769340,puVar19);
            }
            else {
              lVar17 = thunk_FUN_1e5dd09e870(DAT_1e5dd76c180,DAT_1e5dd76c188,*puVar19);
              if ((lVar17 != lVar5) &&
                 (lVar17 = FUN_1e5dd09f8a0(lVar17,lVar5,*puVar19), lVar17 != lVar5)) {
                lVar9 = DAT_1e5dd76c188 - lVar5;
                FUN_1e5dd16b4d0(lVar17,lVar5,lVar9);
                DAT_1e5dd76c188 = lVar9 + lVar17;
              }
              lVar17 = DAT_1e5dd769348;
              lVar9 = thunk_FUN_1e5dd09e870(DAT_1e5dd769340,DAT_1e5dd769348);
              if ((lVar9 != lVar17) && (lVar9 = FUN_1e5dd09f8a0(lVar9,lVar17), lVar9 != lVar17)) {
                lVar5 = DAT_1e5dd769348 - lVar17;
                FUN_1e5dd16b4d0(lVar9,lVar17);
                DAT_1e5dd769348 = lVar5 + lVar9;
              }
            }
          }
          if (0xf < uStack_a0) {
            if ((0xfff < uStack_a0 + 1) &&
               ((char *)0x1f < (char *)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
LAB_1e5dceab7b0:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        else {
          pcVar8 = (char *)&local_f8;
          if (0xf < uStack_e0) {
            pcVar8 = local_f8;
          }
          ppppppcVar14 = &local_b8;
          if (0xf < uStack_a0) {
            ppppppcVar14 = (char ******)local_b8;
          }
          if (((local_e8 <= local_a8) &&
              (pcVar10 = (char *)((longlong)ppppppcVar14 + (longlong)local_a8),
              pcVar8 = (char *)thunk_FUN_1e5dd09f340(ppppppcVar14,pcVar10,pcVar8,local_e8),
              pcVar8 != pcVar10)) && ((longlong)pcVar8 - (longlong)ppppppcVar14 != -1))
          goto LAB_1e5dceab4f1;
          if (0xf < uStack_a0) {
            if ((0xfff < uStack_a0 + 1) &&
               ((char *)0x1f < (char *)((longlong)local_b8 + (-8 - (longlong)local_b8[-1]))))
            goto LAB_1e5dceab7b0;
            thunk_FUN_1e5dcd2e250();
          }
        }
        local_b8 = (char *****)((ulonglong)local_b8 & 0xffffffffffffff00);
        uStack_a0 = 0xf;
        local_a8 = (undefined8 ****)0x0;
        if (0xf < uStack_e0) {
          uStack_a0 = 0xf;
          local_a8 = (undefined8 ****)0x0;
          if ((0xfff < uStack_e0 + 1) &&
             ((char *)0x1f < local_f8 + (-8 - *(longlong *)(local_f8 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_f8 = (char *)((ulonglong)local_f8 & 0xffffffffffffff00);
        local_e8 = (undefined8 ****)0x0;
        uStack_e0 = 0xf;
        if ((undefined8 *****)0xf < ppppuStack_c0) {
          if ((0xfff < (longlong)ppppuStack_c0 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      puVar19 = puVar19 + 0xc;
    } while (puVar19 != puVar1);
  }
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

