/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb7ec0
 * RVA: 0x2B7EC0
 * Ghidra symbol: FUN_1e5dceb7ec0
 * Signature: undefined FUN_1e5dceb7ec0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dceb7ec0(undefined8 param_1)

{
  size_t _Size;
  undefined4 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  int iVar9;
  float *pfVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  longlong *_Buf1;
  longlong lVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong *_Buf2;
  ulonglong uVar17;
  longlong *plVar18;
  char *pcVar19;
  ulonglong uVar20;
  char *******pppppppcVar21;
  int iVar22;
  char *******pppppppcVar23;
  char *pcVar24;
  longlong *plVar25;
  char *******pppppppcVar26;
  bool bVar27;
  undefined8 local_res8;
  undefined4 local_res10;
  float local_res14;
  undefined4 uVar28;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  char ******local_b8;
  longlong lStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  uStack_d0 = 0;
  local_c8 = 4;
  uStack_c0 = 0xf;
  local_d8 = 0x656e6f6e;
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar5 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar10 = (float *)(lVar5 + 0x254);
  }
  else {
    pfVar10 = (float *)(lVar5 + 0x224);
  }
  local_res8 = param_1;
  FUN_1e5dce93ed0("entities",
                  CONCAT44(*pfVar10 - *(float *)(lVar5 + 0x104),
                           (*(float *)(lVar5 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_d8);
  cVar3 = FUN_1e5dcdd8710("ExcludedEnts");
  if (cVar3 == '\0') goto LAB_1e5dceb83e4;
  FUN_1e5dce08800("excluded entities");
  plVar18 = DAT_1e5dd76cb88;
  if (DAT_1e5dd76cb90 == 0) {
    local_58 = 0x3f0000003f000000;
    uStack_50 = 0x3f8000003f000000;
    FUN_1e5dce08930(&local_58,&DAT_1e5dd27a7d8);
  }
  else {
    plVar15 = (longlong *)*DAT_1e5dd76cb88;
    if (plVar15 != DAT_1e5dd76cb88) {
      local_res8 = 0;
      do {
        plVar6 = plVar15 + 2;
        if (0xf < (ulonglong)plVar15[5]) {
          plVar6 = (longlong *)plVar15[2];
        }
        cVar3 = FUN_1e5dce1d3c0(plVar6,0,0,&local_res8);
        if (cVar3 != '\0') {
          FUN_1e5dcc29cc0(&DAT_1e5dd76cb80,plVar15 + 2);
          break;
        }
        plVar15 = (longlong *)*plVar15;
      } while (plVar15 != plVar18);
    }
  }
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (*(char *)(lVar5 + 0xbb) == '\0') {
    iVar22 = *(int *)(lVar5 + 0x1b4);
    iVar9 = 2 - (uint)(iVar22 != 0);
    if (*(longlong *)(lVar5 + 0x1a8) != 0) {
      bVar27 = iVar22 != 0;
      iVar22 = -iVar22;
      iVar9 = 6 - (uint)bVar27;
    }
    FUN_1e5dce0cc40(iVar9,lVar5,iVar22);
  }
  local_res8 = 0;
  FUN_1e5dce150e0("##entityInput",0,&DAT_1e5dd76c420,0x100,&local_res8,0,0,0);
  local_78 = (undefined8 *)0x0;
  uStack_70 = 0;
  uVar17 = 0xffffffffffffffff;
  do {
    uVar20 = uVar17;
    uVar17 = uVar20 + 1;
  } while ((&DAT_1e5dd76c421)[uVar20] != '\0');
  if (0x7fffffffffffffff < uVar17) goto LAB_1e5dceb8bd1;
  local_68 = uVar17;
  if (uVar17 < 0x10) {
    local_60 = 0xf;
    FUN_1e5dd16b4d0(&local_78,&DAT_1e5dd76c420,uVar17);
    *(undefined1 *)((longlong)&local_78 + uVar20 + 1) = 0;
    uVar17 = local_68;
    uVar20 = local_60;
    puVar4 = local_78;
  }
  else {
    uVar20 = uVar17 | 0xf;
    if (uVar20 < 0x8000000000000000) {
      if (uVar20 < 0x16) {
        uVar20 = 0x16;
      }
    }
    else {
      uVar20 = 0x7fffffffffffffff;
    }
    puVar4 = (undefined8 *)FUN_1e5dcc108e0(uVar20 + 1);
    local_78 = puVar4;
    local_60 = uVar20;
    FUN_1e5dd16b4d0(puVar4,&DAT_1e5dd76c420,uVar17);
    *(undefined1 *)((longlong)puVar4 + uVar17) = 0;
  }
  plVar18 = DAT_1e5dd76cb88;
  puVar12 = &local_78;
  if (0xf < uVar20) {
    puVar12 = puVar4;
  }
  uVar11 = 0xcbf29ce484222325;
  uVar16 = 0;
  if (uVar17 != 0) {
    do {
      uVar11 = (uVar11 ^ *(byte *)((longlong)puVar12 + uVar16)) * 0x100000001b3;
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar17);
  }
  plVar15 = *(longlong **)(DAT_1e5dd76cb98 + 8 + (uVar11 & _DAT_1e5dd76cbb0) * 0x10);
  if (plVar15 != DAT_1e5dd76cb88) {
    plVar6 = *(longlong **)(DAT_1e5dd76cb98 + (uVar11 & _DAT_1e5dd76cbb0) * 0x10);
    while( true ) {
      plVar7 = plVar15 + 2;
      if (0xf < (ulonglong)plVar15[5]) {
        plVar7 = (longlong *)*plVar7;
      }
      puVar12 = &local_78;
      if (0xf < uVar20) {
        puVar12 = puVar4;
      }
      if ((uVar17 == plVar15[4]) &&
         ((uVar17 == 0 || (iVar22 = memcmp(puVar12,plVar7,uVar17), iVar22 == 0))))
      goto LAB_1e5dceb8224;
      if (plVar15 == plVar6) break;
      plVar15 = (longlong *)plVar15[1];
    }
  }
  plVar15 = (longlong *)0x0;
LAB_1e5dceb8224:
  plVar6 = plVar18;
  if (plVar15 != (longlong *)0x0) {
    plVar6 = plVar15;
  }
  if (0xf < uVar20) {
    puVar12 = puVar4;
    if ((0xfff < uVar20 + 1) &&
       (puVar12 = (undefined8 *)puVar4[-1],
       0x1f < (ulonglong)((longlong)puVar4 + (-8 - (longlong)puVar12)))) goto LAB_1e5dceb8bb8;
    thunk_FUN_1e5dcd2e250(puVar12);
  }
  local_res8 = 0;
  pcVar13 = "exclude from aimbot";
  if (plVar6 != plVar18) {
    pcVar13 = "include from aimbot";
  }
  cVar3 = FUN_1e5dce09160(pcVar13,&local_res8,0);
  if (cVar3 != '\0') {
    uVar17 = 0xffffffffffffffff;
    do {
      uVar20 = uVar17;
      uVar17 = uVar20 + 1;
    } while ((&DAT_1e5dd76c421)[uVar20] != '\0');
    if (uVar17 != 0) {
      local_d8 = 0;
      uStack_d0 = 0;
      if (plVar6 == plVar18) {
        local_c8 = 0;
        uStack_c0 = 0;
        if (0x7fffffffffffffff < uVar17) goto LAB_1e5dceb8bd1;
        if (uVar17 < 0x10) {
          uStack_c0 = 0xf;
          local_c8 = uVar17;
          FUN_1e5dd16b4d0(&local_d8,&DAT_1e5dd76c420,uVar17);
          *(undefined1 *)((longlong)&local_d8 + uVar20 + 1) = 0;
        }
        else {
          uVar20 = uVar17 | 0xf;
          if (uVar20 < 0x8000000000000000) {
            if (uVar20 < 0x16) {
              uVar20 = 0x16;
            }
          }
          else {
            uVar20 = 0x7fffffffffffffff;
          }
          lVar5 = FUN_1e5dcc108e0(uVar20 + 1);
          local_d8 = lVar5;
          local_c8 = uVar17;
          uStack_c0 = uVar20;
          FUN_1e5dd16b4d0(lVar5,&DAT_1e5dd76c420,uVar17);
          *(undefined1 *)(lVar5 + uVar17) = 0;
        }
        FUN_1e5dcdaeb10(&DAT_1e5dd76cb80,&local_58);
        if (0xf < uStack_c0) {
          if (0xfff < uStack_c0 + 1) {
            lVar5 = local_d8 - *(longlong *)(local_d8 + -8);
            goto joined_r0x01e5dceb86b6;
          }
          goto LAB_1e5dceb8382;
        }
      }
      else {
        if (0x7fffffffffffffff < uVar17) {
LAB_1e5dceb8bd1:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar17 < 0x10) {
          uStack_c0 = 0xf;
          local_c8 = uVar17;
          FUN_1e5dd16b4d0(&local_d8,&DAT_1e5dd76c420);
          *(undefined1 *)((longlong)&local_d8 + uVar20 + 1) = 0;
        }
        else {
          uVar20 = uVar17 | 0xf;
          if (uVar20 < 0x8000000000000000) {
            if (uVar20 < 0x16) {
              uVar20 = 0x16;
            }
          }
          else {
            uVar20 = 0x7fffffffffffffff;
          }
          lVar5 = FUN_1e5dcc108e0(uVar20 + 1);
          local_d8 = lVar5;
          local_c8 = uVar17;
          uStack_c0 = uVar20;
          FUN_1e5dd16b4d0(lVar5,&DAT_1e5dd76c420);
          *(undefined1 *)(lVar5 + uVar17) = 0;
        }
        FUN_1e5dcc29cc0(&DAT_1e5dd76cb80,&local_d8);
        if (0xf < uStack_c0) {
          if (0xfff < uStack_c0 + 1) {
            lVar5 = local_d8 - *(longlong *)(local_d8 + -8);
joined_r0x01e5dceb86b6:
            if (0x1f < lVar5 - 8U) {
LAB_1e5dceb8bb8:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
LAB_1e5dceb8382:
          thunk_FUN_1e5dcd2e250();
        }
      }
      DAT_1e5dd76c420 = 0;
    }
  }
  lVar14 = DAT_1e5dd3ea8c8;
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (((*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) == lVar5) &&
      (*(char *)(DAT_1e5dd3ea8c8 + 0x4ba9) != '\0')) && (*(int *)(DAT_1e5dd3ea8c8 + 0x4b50) == 0)) {
    *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac) = *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac) & 0xfffffff2;
    *(uint *)(lVar14 + 0x4bac) = *(uint *)(lVar14 + 0x4bac) | 2;
  }
  if ((*(uint *)(lVar5 + 0x14) & 0x1000000) != 0) {
    *(undefined1 *)(lVar14 + 0x3fae) = 1;
  }
  FUN_1e5dcdd2910();
  *(undefined1 *)(lVar14 + 0x3fae) = 0;
LAB_1e5dceb83e4:
  cVar3 = FUN_1e5dcdd4530(1);
  if ((cVar3 != '\0') && (cVar3 = FUN_1e5dcdd3420(1), lVar5 = DAT_1e5dd3ea8c8, cVar3 != '\0')) {
    plVar18 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
    iVar22 = FUN_1e5dcdc6740("ExcludedEnts",0,
                             *(undefined4 *)(plVar18[0x1f] + -4 + (longlong)(int)plVar18[0x1e] * 4))
    ;
    if (*(int *)(*plVar18 + 0x4090) == iVar22) {
      FUN_1e5dcdde8a0(iVar22,0xb,"ExcludedEnts");
    }
    if ((*(byte *)(lVar5 + 0x5ff4) & 4) != 0) {
      FUN_1e5dcdde510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n","ExcludedEnts",iVar22);
    }
    FUN_1e5dcdd7ee0(iVar22,0);
  }
  local_res8 = 0;
  puVar4 = &local_res8;
  FUN_1e5dce150e0("search",0,&DAT_1e5dd76ef80,0x40,puVar4,0,0,0);
  lVar14 = DAT_1e5dd3ea8c8;
  uVar28 = (undefined4)((ulonglong)puVar4 >> 0x20);
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar5 + 0x1a8) != 0) ||
     (pfVar10 = (float *)(lVar5 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar10 = (float *)(lVar5 + 0x224);
  }
  local_res10 = 0;
  local_res14 = *pfVar10 - *(float *)(lVar5 + 0x104);
  *(undefined1 *)(lVar5 + 0xb8) = 1;
  plVar18 = *(longlong **)(lVar14 + 0x4048);
  iVar22 = FUN_1e5dcdc6740("entitieslist",0,
                           *(undefined4 *)(plVar18[0x1f] + -4 + (longlong)(int)plVar18[0x1e] * 4));
  if (*(int *)(*plVar18 + 0x4090) == iVar22) {
    FUN_1e5dcdde8a0(iVar22,0xb,"entitieslist");
  }
  FUN_1e5dcdcd990("entitieslist",iVar22,&local_res10,0,CONCAT44(uVar28,0x80));
  plVar18 = (longlong *)*DAT_1e5dd769e70;
  if (plVar18 != DAT_1e5dd769e70) {
    do {
      local_98 = (char *)0x0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      uVar17 = 0xffffffffffffffff;
      do {
        uVar20 = uVar17;
        uVar17 = uVar20 + 1;
      } while ((&DAT_1e5dd76ef81)[uVar20] != '\0');
      if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar17 < 0x10) {
        uStack_80 = 0xf;
        local_88 = uVar17;
        FUN_1e5dd16b4d0(&local_98,&DAT_1e5dd76ef80,uVar17);
        *(undefined1 *)((longlong)&local_98 + uVar20 + 1) = 0;
      }
      else {
        uVar20 = uVar17 | 0xf;
        if (uVar20 < 0x8000000000000000) {
          if (uVar20 < 0x16) {
            uVar20 = 0x16;
          }
        }
        else {
          uVar20 = 0x7fffffffffffffff;
        }
        pcVar13 = (char *)FUN_1e5dcc108e0(uVar20 + 1);
        local_98 = pcVar13;
        local_88 = uVar17;
        uStack_80 = uVar20;
        FUN_1e5dd16b4d0(pcVar13,&DAT_1e5dd76ef80,uVar17);
        pcVar13[uVar17] = '\0';
      }
      pcVar13 = (char *)&local_98;
      if (0xf < uStack_80) {
        pcVar13 = local_98;
      }
      pcVar24 = pcVar13 + local_88;
      pcVar19 = (char *)&local_98;
      if (0xf < uStack_80) {
        pcVar19 = local_98;
      }
      if (pcVar19 != pcVar24) {
        lVar5 = (longlong)pcVar13 - (longlong)pcVar19;
        do {
          iVar22 = tolower((int)*pcVar19);
          pcVar19[lVar5] = (char)iVar22;
          pcVar19 = pcVar19 + 1;
        } while (pcVar19 != pcVar24);
      }
      plVar15 = plVar18 + 4;
      local_b8 = (char ******)0x0;
      lStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      uVar17 = plVar18[6];
      if (0xf < (ulonglong)plVar18[7]) {
        plVar15 = (longlong *)*plVar15;
      }
      if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar17 < 0x10) {
        local_a8 = uVar17;
        uStack_a0 = 0xf;
        local_b8 = (char ******)*plVar15;
        lStack_b0 = plVar15[1];
      }
      else {
        uVar20 = uVar17 | 0xf;
        if (uVar20 < 0x8000000000000000) {
          if (uVar20 < 0x16) {
            uVar20 = 0x16;
          }
        }
        else {
          uVar20 = 0x7fffffffffffffff;
        }
        local_b8 = (char ******)FUN_1e5dcc108e0(uVar20 + 1);
        local_a8 = uVar17;
        uStack_a0 = uVar20;
        FUN_1e5dd16b4d0(local_b8,plVar15,uVar17 + 1);
      }
      pppppppcVar23 = &local_b8;
      if (0xf < uStack_a0) {
        pppppppcVar23 = (char *******)local_b8;
      }
      pppppppcVar26 = (char *******)((longlong)pppppppcVar23 + local_a8);
      pppppppcVar21 = &local_b8;
      if (0xf < uStack_a0) {
        pppppppcVar21 = (char *******)local_b8;
      }
      if (pppppppcVar21 != pppppppcVar26) {
        lVar5 = (longlong)pppppppcVar23 - (longlong)pppppppcVar21;
        do {
          iVar22 = tolower((int)*(char *)pppppppcVar21);
          *(char *)((longlong)pppppppcVar21 + lVar5) = (char)iVar22;
          pppppppcVar21 = (char *******)((longlong)pppppppcVar21 + 1);
        } while (pppppppcVar21 != pppppppcVar26);
      }
      if (local_88 == 0) {
LAB_1e5dceb88f5:
        plVar15 = DAT_1e5dd76ba30;
        uVar2 = DAT_1e5dd76ba28;
        plVar6 = (longlong *)FUN_1e5dcc2e3f0(DAT_1e5dd76ba28,DAT_1e5dd76ba30);
        if ((char)plVar18[8] == '\0') {
          plVar7 = (longlong *)FUN_1e5dcc2e3f0(uVar2,plVar15);
          plVar25 = plVar15;
          plVar6 = plVar7;
          if (plVar7 != plVar15) {
            while (plVar8 = plVar6, plVar6 = plVar8 + 4, plVar6 != plVar15) {
              _Buf2 = plVar18 + 4;
              if (0xf < (ulonglong)plVar18[7]) {
                _Buf2 = (longlong *)plVar18[4];
              }
              _Size = plVar6[2];
              _Buf1 = plVar6;
              if (0xf < (ulonglong)plVar6[3]) {
                _Buf1 = (longlong *)*plVar6;
              }
              if ((_Size != plVar18[6]) ||
                 ((plVar25 = DAT_1e5dd76ba30, _Size != 0 &&
                  (iVar22 = memcmp(_Buf1,_Buf2,_Size), plVar25 = DAT_1e5dd76ba30, iVar22 != 0)))) {
                if (plVar7 != plVar6) {
                  if (0xf < (ulonglong)plVar7[3]) {
                    lVar5 = *plVar7;
                    lVar14 = lVar5;
                    if ((0xfff < plVar7[3] + 1U) &&
                       (lVar14 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar14) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250(lVar14);
                  }
                  plVar7[2] = 0;
                  plVar7[3] = 0xf;
                  *(undefined1 *)plVar7 = 0;
                  lVar5 = plVar6[1];
                  *plVar7 = *plVar6;
                  plVar7[1] = lVar5;
                  uVar28 = *(undefined4 *)((longlong)plVar8 + 0x34);
                  lVar5 = plVar6[3];
                  uVar1 = *(undefined4 *)((longlong)plVar8 + 0x3c);
                  *(int *)(plVar7 + 2) = (int)plVar6[2];
                  *(undefined4 *)((longlong)plVar7 + 0x14) = uVar28;
                  *(int *)(plVar7 + 3) = (int)lVar5;
                  *(undefined4 *)((longlong)plVar7 + 0x1c) = uVar1;
                  plVar6[2] = 0;
                  plVar6[3] = 0xf;
                  *(undefined1 *)plVar6 = 0;
                }
                plVar7 = plVar7 + 4;
                plVar25 = DAT_1e5dd76ba30;
              }
            }
          }
          plVar8 = DAT_1e5dd76ba30;
          if (plVar7 != plVar25) {
            plVar8 = (longlong *)FUN_1e5dcc382b0(plVar25,plVar25);
            plVar6 = DAT_1e5dd76ba30;
            for (plVar15 = plVar8; plVar15 != plVar6; plVar15 = plVar15 + 4) {
              FUN_1e5dcc10ce0(plVar15);
            }
          }
        }
        else {
          plVar8 = DAT_1e5dd76ba30;
          if (plVar6 == plVar15) {
            FUN_1e5dcc2a090(&DAT_1e5dd76ba28,plVar18 + 4);
            plVar8 = DAT_1e5dd76ba30;
          }
        }
        DAT_1e5dd76ba30 = plVar8;
        local_res8 = 0;
        plVar15 = plVar18 + 4;
        if (0xf < (ulonglong)plVar18[7]) {
          plVar15 = (longlong *)plVar18[4];
        }
        cVar3 = FUN_1e5dce1d3c0(plVar15,(char)plVar18[8]);
        if (cVar3 != '\0') {
          *(bool *)(plVar18 + 8) = (char)plVar18[8] == '\0';
        }
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) &&
             ((char *)0x1f < (char *)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
LAB_1e5dceb8bec:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      else {
        pcVar13 = (char *)&local_98;
        if (0xf < uStack_80) {
          pcVar13 = local_98;
        }
        pppppppcVar23 = &local_b8;
        if (0xf < uStack_a0) {
          pppppppcVar23 = (char *******)local_b8;
        }
        if (((local_88 <= local_a8) &&
            (pcVar19 = (char *)((longlong)pppppppcVar23 + local_a8),
            pcVar13 = (char *)thunk_FUN_1e5dd09f340(pppppppcVar23,pcVar19,pcVar13),
            pcVar13 != pcVar19)) && ((longlong)pcVar13 - (longlong)pppppppcVar23 != -1))
        goto LAB_1e5dceb88f5;
        if (0xf < uStack_a0) {
          pppppppcVar23 = (char *******)local_b8;
          if ((0xfff < uStack_a0 + 1) &&
             (pppppppcVar23 = (char *******)local_b8[-1],
             (char *)0x1f < (char *)((longlong)local_b8 + (-8 - (longlong)pppppppcVar23))))
          goto LAB_1e5dceb8bec;
          thunk_FUN_1e5dcd2e250(pppppppcVar23);
        }
      }
      local_b8 = (char ******)((ulonglong)local_b8 & 0xffffffffffffff00);
      uStack_a0 = 0xf;
      local_a8 = 0;
      if (0xf < uStack_80) {
        uStack_a0 = 0xf;
        local_a8 = 0;
        if ((0xfff < uStack_80 + 1) &&
           ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      plVar15 = (longlong *)plVar18[2];
      if (*(char *)((longlong)plVar15 + 0x19) == '\0') {
        cVar3 = *(char *)(*plVar15 + 0x19);
        plVar18 = plVar15;
        plVar15 = (longlong *)*plVar15;
        while (cVar3 == '\0') {
          cVar3 = *(char *)(*plVar15 + 0x19);
          plVar18 = plVar15;
          plVar15 = (longlong *)*plVar15;
        }
      }
      else {
        cVar3 = *(char *)(plVar18[1] + 0x19);
        plVar6 = (longlong *)plVar18[1];
        plVar15 = plVar18;
        while ((plVar18 = plVar6, cVar3 == '\0' && (plVar15 == (longlong *)plVar18[2]))) {
          cVar3 = *(char *)(plVar18[1] + 0x19);
          plVar6 = (longlong *)plVar18[1];
          plVar15 = plVar18;
        }
      }
    } while (plVar18 != DAT_1e5dd769e70);
  }
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

