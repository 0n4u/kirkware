/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b72f0
 * RVA: 0x4B72F0
 * Ghidra symbol: FUN_1e5dd0b72f0
 * Signature: undefined FUN_1e5dd0b72f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0b72f0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  char *****pppppcVar5;
  longlong *plVar6;
  byte bVar7;
  undefined4 uVar8;
  char ****ppppcVar9;
  byte *pbVar10;
  ulonglong uVar11;
  byte *pbVar12;
  char *****pppppcVar13;
  char *****pppppcVar14;
  longlong lVar15;
  byte *pbVar16;
  undefined1 auStack_198 [40];
  undefined8 local_170;
  longlong local_168 [3];
  ulonglong local_150;
  undefined4 local_148 [2];
  char ****local_140;
  char ***pppcStack_138;
  char ***local_130;
  char ***pppcStack_128;
  longlong local_120;
  longlong lStack_118;
  longlong local_110;
  ulonglong uStack_108;
  longlong local_100;
  longlong lStack_f8;
  longlong local_f0;
  ulonglong uStack_e8;
  longlong local_e0;
  longlong lStack_d8;
  longlong local_d0;
  ulonglong uStack_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  ulonglong uStack_a8;
  longlong local_a0;
  longlong lStack_98;
  longlong local_90;
  ulonglong uStack_88;
  longlong local_80;
  longlong lStack_78;
  longlong local_70;
  ulonglong uStack_68;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_198;
  local_148[0] = 1;
  pppcStack_138 = (char ***)0x0;
  local_130 = (char ***)0x0;
  pppcStack_128 = (char ***)0xf;
  local_140 = (char ****)0x0;
  lStack_118 = 0;
  local_110 = 0;
  uStack_108 = 0xf;
  local_120 = 0;
  lStack_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0xf;
  local_100 = 0;
  lStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0xf;
  local_e0 = 0;
  lStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0xf;
  local_c0 = 0;
  lStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0xf;
  local_a0 = 0;
  lStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = 0;
  lStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = 0;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_170 = param_1;
  lVar4 = FUN_1e5dd0bdd7c(param_2,0x3a);
  if (lVar4 == 0) {
    uVar8 = 2;
  }
  else {
    pppppcVar5 = (char *****)FUN_1e5dcc36c90(local_168,param_2,lVar4 - (longlong)param_2);
    if (&local_140 != pppppcVar5) {
      if ((char ****)0xf < pppcStack_128) {
        ppppcVar9 = (char ****)((longlong)pppcStack_128 + 1);
        pppppcVar13 = (char *****)local_140;
        if ((char ****)0xfff < ppppcVar9) {
          ppppcVar9 = (char ****)(pppcStack_128 + 5);
          pppppcVar13 = (char *****)local_140[-1];
          if ((char *)0x1f < (char *)((longlong)local_140 + (-8 - (longlong)pppppcVar13)))
          goto LAB_1e5dd0b7cd6;
        }
        thunk_FUN_1e5dcd2e250(pppppcVar13,ppppcVar9);
      }
      local_140 = *pppppcVar5;
      pppcStack_138 = (char ***)pppppcVar5[1];
      local_130 = (char ***)pppppcVar5[2];
      pppcStack_128 = (char ***)pppppcVar5[3];
      pppppcVar5[2] = (char ****)0x0;
      pppppcVar5[3] = (char ****)0xf;
      *(undefined1 *)pppppcVar5 = 0;
    }
    if (0xf < local_150) {
      if (0xfff < local_150 + 1) {
        ppppcVar9 = (char ****)(local_150 + 0x28);
        pppppcVar13 = *(char ******)(local_168[0] + -8);
        if (0x1f < (local_168[0] - (longlong)pppppcVar13) - 8U) {
LAB_1e5dd0b7cd6:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(pppppcVar13,ppppcVar9);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    pppppcVar5 = &local_140;
    if ((char ****)0xf < pppcStack_128) {
      pppppcVar5 = (char *****)local_140;
    }
    pppppcVar13 = (char *****)((longlong)pppppcVar5 + (longlong)local_130);
    for (; pppppcVar5 != pppppcVar13; pppppcVar5 = (char *****)((longlong)pppppcVar5 + 1)) {
      cVar1 = *(char *)pppppcVar5;
      iVar3 = isalpha((int)cVar1);
      if ((iVar3 == 0) && ((((int)cVar1 - 0x2bU & 0xfc) != 0 || (cVar1 == ',')))) {
        uVar8 = 3;
        goto LAB_1e5dd0b7c92;
      }
    }
    pppppcVar5 = &local_140;
    if ((char ****)0xf < pppcStack_128) {
      pppppcVar5 = (char *****)local_140;
    }
    pppppcVar14 = (char *****)((longlong)pppppcVar5 + (longlong)local_130);
    pppppcVar13 = &local_140;
    if ((char ****)0xf < pppcStack_128) {
      pppppcVar13 = (char *****)local_140;
    }
    if (pppppcVar13 != pppppcVar14) {
      lVar15 = (longlong)pppppcVar5 - (longlong)pppppcVar13;
      do {
        iVar3 = tolower((int)*(char *)pppppcVar13);
        *(char *)((longlong)pppppcVar13 + lVar15) = (char)iVar3;
        pppppcVar13 = (char *****)((longlong)pppppcVar13 + 1);
      } while (pppppcVar13 != pppppcVar14);
    }
    if ((*(char *)(lVar4 + 1) == '/') &&
       (pbVar10 = (byte *)(lVar4 + 3), *(char *)(lVar4 + 2) == '/')) {
      bVar7 = *pbVar10;
      pbVar16 = pbVar10;
      bVar2 = bVar7;
      while (bVar2 != 0) {
        pbVar12 = pbVar10;
        if (bVar2 == 0x40) goto LAB_1e5dd0b75e0;
        if ((bVar2 - 0x2f & 0xef) == 0) break;
        pbVar16 = pbVar16 + 1;
        bVar2 = *pbVar16;
      }
      goto LAB_1e5dd0b77b5;
    }
    uVar8 = 4;
  }
  goto LAB_1e5dd0b7c92;
  while( true ) {
    pbVar12 = pbVar12 + 1;
    bVar7 = *pbVar12;
    if (bVar7 == 0) break;
LAB_1e5dd0b75e0:
    if ((bVar7 == 0x3a) || (bVar7 == 0x40)) break;
  }
  plVar6 = (longlong *)FUN_1e5dcc36c90(local_168,pbVar10,(longlong)pbVar12 - (longlong)pbVar10);
  if (&local_80 != plVar6) {
    if (0xf < uStack_68) {
      uVar11 = uStack_68 + 1;
      lVar4 = local_80;
      if (0xfff < uVar11) {
        uVar11 = uStack_68 + 0x28;
        lVar4 = *(longlong *)(local_80 + -8);
        if (0x1f < (local_80 - lVar4) - 8U) goto LAB_1e5dd0b7cdc;
      }
      thunk_FUN_1e5dcd2e250(lVar4,uVar11);
    }
    local_80 = *plVar6;
    lStack_78 = plVar6[1];
    local_70 = plVar6[2];
    uStack_68 = plVar6[3];
    plVar6[2] = 0;
    plVar6[3] = 0xf;
    *(undefined1 *)plVar6 = 0;
  }
  if (0xf < local_150) {
    if (0xfff < local_150 + 1) {
      uVar11 = local_150 + 0x28;
      lVar4 = *(longlong *)(local_168[0] + -8);
      if (0x1f < (local_168[0] - lVar4) - 8U) {
LAB_1e5dd0b7cdc:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar4,uVar11);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  bVar2 = *pbVar12;
  if (bVar2 == 0x3a) {
    pbVar10 = pbVar12 + 1;
    bVar2 = *pbVar10;
    pbVar12 = pbVar10;
    while ((bVar2 != 0 && (bVar2 != 0x40))) {
      pbVar12 = pbVar12 + 1;
      bVar2 = *pbVar12;
    }
    plVar6 = (longlong *)FUN_1e5dcc36c90(local_168,pbVar10,(longlong)pbVar12 - (longlong)pbVar10);
    if (&local_60 != plVar6) {
      if (0xf < uStack_48) {
        uVar11 = uStack_48 + 1;
        lVar4 = local_60;
        if (0xfff < uVar11) {
          uVar11 = uStack_48 + 0x28;
          lVar4 = *(longlong *)(local_60 + -8);
          if (0x1f < (local_60 - lVar4) - 8U) goto LAB_1e5dd0b7ce2;
        }
        thunk_FUN_1e5dcd2e250(lVar4,uVar11);
      }
      local_60 = *plVar6;
      lStack_58 = plVar6[1];
      local_50 = plVar6[2];
      uStack_48 = plVar6[3];
      plVar6[2] = 0;
      plVar6[3] = 0xf;
      *(undefined1 *)plVar6 = 0;
    }
    if (0xf < local_150) {
      if (0xfff < local_150 + 1) {
        uVar11 = local_150 + 0x28;
        lVar4 = *(longlong *)(local_168[0] + -8);
        if (0x1f < (local_168[0] - lVar4) - 8U) {
LAB_1e5dd0b7ce2:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar4,uVar11);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    bVar2 = *pbVar12;
  }
  if (bVar2 == 0x40) {
    pbVar10 = pbVar12 + 1;
LAB_1e5dd0b77b5:
    pbVar16 = pbVar10;
    bVar2 = *pbVar10;
    while (bVar2 != 0) {
      bVar2 = *pbVar16;
      if (*pbVar10 == 0x5b) {
        if (bVar2 == 0x5d) {
          pbVar16 = pbVar16 + 1;
          break;
        }
      }
      else if ((bVar2 < 0x40) && ((0x8400800000000000U >> ((longlong)(char)bVar2 & 0x3fU) & 1) != 0)
              ) break;
      pbVar16 = pbVar16 + 1;
      bVar2 = *pbVar16;
    }
    plVar6 = (longlong *)FUN_1e5dcc36c90(local_168,pbVar10,(longlong)pbVar16 - (longlong)pbVar10);
    if (&local_120 != plVar6) {
      if (0xf < uStack_108) {
        uVar11 = uStack_108 + 1;
        lVar4 = local_120;
        if (0xfff < uVar11) {
          uVar11 = uStack_108 + 0x28;
          lVar4 = *(longlong *)(local_120 + -8);
          if (0x1f < (local_120 - lVar4) - 8U) goto LAB_1e5dd0b7ce8;
        }
        thunk_FUN_1e5dcd2e250(lVar4,uVar11);
      }
      local_120 = *plVar6;
      lStack_118 = plVar6[1];
      local_110 = plVar6[2];
      uStack_108 = plVar6[3];
      plVar6[2] = 0;
      plVar6[3] = 0xf;
      *(undefined1 *)plVar6 = 0;
    }
    if (0xf < local_150) {
      if (0xfff < local_150 + 1) {
        uVar11 = local_150 + 0x28;
        lVar4 = *(longlong *)(local_168[0] + -8);
        if (0x1f < (local_168[0] - lVar4) - 8U) {
LAB_1e5dd0b7ce8:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar4,uVar11);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (*pbVar16 == 0x3a) {
      pbVar10 = pbVar16 + 1;
      bVar2 = *pbVar10;
      pbVar16 = pbVar10;
      while ((bVar2 != 0 && (bVar2 != 0x2f))) {
        pbVar16 = pbVar16 + 1;
        bVar2 = *pbVar16;
      }
      plVar6 = (longlong *)FUN_1e5dcc36c90(local_168,pbVar10,(longlong)pbVar16 - (longlong)pbVar10);
      if (&local_100 != plVar6) {
        if (0xf < uStack_e8) {
          uVar11 = uStack_e8 + 1;
          lVar4 = local_100;
          if (0xfff < uVar11) {
            uVar11 = uStack_e8 + 0x28;
            lVar4 = *(longlong *)(local_100 + -8);
            if (0x1f < (local_100 - lVar4) - 8U) goto LAB_1e5dd0b7cee;
          }
          thunk_FUN_1e5dcd2e250(lVar4,uVar11);
        }
        local_100 = *plVar6;
        lStack_f8 = plVar6[1];
        local_f0 = plVar6[2];
        uStack_e8 = plVar6[3];
        plVar6[2] = 0;
        plVar6[3] = 0xf;
        *(undefined1 *)plVar6 = 0;
      }
      if (0xf < local_150) {
        if (0xfff < local_150 + 1) {
          uVar11 = local_150 + 0x28;
          lVar4 = *(longlong *)(local_168[0] + -8);
          if (0x1f < (local_168[0] - lVar4) - 8U) {
LAB_1e5dd0b7cee:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar4,uVar11);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    bVar2 = *pbVar16;
    if (bVar2 != 0) {
      if (bVar2 != 0x3f) {
        if (bVar2 != 0x2f) {
          uVar8 = 7;
          goto LAB_1e5dd0b7c92;
        }
        pbVar16 = pbVar16 + 1;
      }
      bVar2 = *pbVar16;
      pbVar10 = pbVar16;
      while (((bVar2 != 0 && (bVar2 != 0x23)) && (bVar2 != 0x3f))) {
        pbVar10 = pbVar10 + 1;
        bVar2 = *pbVar10;
      }
      plVar6 = (longlong *)FUN_1e5dcc36c90(local_168,pbVar16,(longlong)pbVar10 - (longlong)pbVar16);
      if (&local_e0 != plVar6) {
        if (0xf < uStack_c8) {
          uVar11 = uStack_c8 + 1;
          lVar4 = local_e0;
          if (0xfff < uVar11) {
            uVar11 = uStack_c8 + 0x28;
            lVar4 = *(longlong *)(local_e0 + -8);
            if (0x1f < (local_e0 - lVar4) - 8U) goto LAB_1e5dd0b7cf4;
          }
          thunk_FUN_1e5dcd2e250(lVar4,uVar11);
        }
        local_e0 = *plVar6;
        lStack_d8 = plVar6[1];
        local_d0 = plVar6[2];
        uStack_c8 = plVar6[3];
        plVar6[2] = 0;
        plVar6[3] = 0xf;
        *(undefined1 *)plVar6 = 0;
      }
      if (0xf < local_150) {
        if (0xfff < local_150 + 1) {
          uVar11 = local_150 + 0x28;
          lVar4 = *(longlong *)(local_168[0] + -8);
          if (0x1f < (local_168[0] - lVar4) - 8U) {
LAB_1e5dd0b7cf4:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar4,uVar11);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (*pbVar10 == 0x3f) {
        pbVar16 = pbVar10 + 1;
        bVar2 = *pbVar16;
        pbVar10 = pbVar16;
        while ((bVar2 != 0 && (bVar2 != 0x23))) {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
        }
        plVar6 = (longlong *)
                 FUN_1e5dcc36c90(local_168,pbVar16,(longlong)pbVar10 - (longlong)pbVar16);
        if (&local_c0 != plVar6) {
          if (0xf < uStack_a8) {
            uVar11 = uStack_a8 + 1;
            lVar4 = local_c0;
            if (0xfff < uVar11) {
              uVar11 = uStack_a8 + 0x28;
              lVar4 = *(longlong *)(local_c0 + -8);
              if (0x1f < (local_c0 - lVar4) - 8U) goto LAB_1e5dd0b7cfa;
            }
            thunk_FUN_1e5dcd2e250(lVar4,uVar11);
          }
          local_c0 = *plVar6;
          lStack_b8 = plVar6[1];
          local_b0 = plVar6[2];
          uStack_a8 = plVar6[3];
          plVar6[2] = 0;
          plVar6[3] = 0xf;
          *(undefined1 *)plVar6 = 0;
        }
        if (0xf < local_150) {
          if (0xfff < local_150 + 1) {
            uVar11 = local_150 + 0x28;
            lVar4 = *(longlong *)(local_168[0] + -8);
            if (0x1f < (local_168[0] - lVar4) - 8U) {
LAB_1e5dd0b7cfa:
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(lVar4,uVar11);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      if (*pbVar10 == 0x23) {
        pbVar10 = pbVar10 + 1;
        bVar2 = *pbVar10;
        pbVar16 = pbVar10;
        while (bVar2 != 0) {
          pbVar16 = pbVar16 + 1;
          bVar2 = *pbVar16;
        }
        plVar6 = (longlong *)
                 FUN_1e5dcc36c90(local_168,pbVar10,(longlong)pbVar16 - (longlong)pbVar10);
        if (&local_a0 != plVar6) {
          if (0xf < uStack_88) {
            uVar11 = uStack_88 + 1;
            lVar4 = local_a0;
            if (0xfff < uVar11) {
              uVar11 = uStack_88 + 0x28;
              lVar4 = *(longlong *)(local_a0 + -8);
              if (0x1f < (local_a0 - lVar4) - 8U) goto LAB_1e5dd0b7cd0;
            }
            thunk_FUN_1e5dcd2e250(lVar4,uVar11);
          }
          local_a0 = *plVar6;
          lStack_98 = plVar6[1];
          local_90 = plVar6[2];
          uStack_88 = plVar6[3];
          plVar6[2] = 0;
          plVar6[3] = 0xf;
          *(undefined1 *)plVar6 = 0;
        }
        if (0xf < local_150) {
          if (0xfff < local_150 + 1) {
            uVar11 = local_150 + 0x28;
            lVar4 = *(longlong *)(local_168[0] + -8);
            if (0x1f < (local_168[0] - lVar4) - 8U) {
LAB_1e5dd0b7cd0:
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(lVar4,uVar11);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
    }
    local_148[0] = 0;
    FUN_1e5dd0b6e30(param_1,local_148);
    goto LAB_1e5dd0b7c9b;
  }
  uVar8 = 5;
LAB_1e5dd0b7c92:
  FUN_1e5dd0b6d50(param_1,uVar8);
LAB_1e5dd0b7c9b:
  FUN_1e5dd0b7030(local_148);
  return param_1;
}

