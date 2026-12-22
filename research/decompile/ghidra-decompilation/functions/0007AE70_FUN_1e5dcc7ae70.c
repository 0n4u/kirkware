/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7ae70
 * RVA: 0x7AE70
 * Ghidra symbol: FUN_1e5dcc7ae70
 * Signature: undefined FUN_1e5dcc7ae70(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc7afb7) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc7afce) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc7afe7) */
/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_1e5dcc7ae70(short *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  short *psVar3;
  undefined8 uVar4;
  int iVar5;
  short *psVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  short *******pppppppsVar9;
  short *******pppppppsVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  short *psVar15;
  ulonglong uVar16;
  char cVar17;
  longlong lVar18;
  longlong lVar19;
  char local_res8;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  short *******local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  plVar1 = (longlong *)(param_1 + 8);
  if (*plVar1 == 0) {
    param_2[2] = 0;
    param_2[3] = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
    return param_2;
  }
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    param_1 = *(short **)param_1;
  }
  psVar3 = param_1 + *plVar1;
  psVar6 = (short *)FUN_1e5dcc7a4e0(param_1,psVar3);
  local_88 = (short *******)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  if (param_1 == psVar6) {
    local_78 = 0;
    uStack_70 = 7;
    local_88 = (short *******)0x0;
  }
  else {
    FUN_1e5dcc86cd0(&local_88,param_1,(longlong)psVar6 - (longlong)param_1 >> 1);
  }
  pppppppsVar9 = (short *******)&local_88;
  if (7 < uStack_70) {
    pppppppsVar9 = local_88;
  }
  lVar18 = local_78 * 2;
  pppppppsVar10 = (short *******)&local_88;
  if (7 < uStack_70) {
    pppppppsVar10 = local_88;
  }
  for (; pppppppsVar10 != (short *******)((longlong)pppppppsVar9 + lVar18);
      pppppppsVar10 = (short *******)((longlong)pppppppsVar10 + 2)) {
    if (*(short *)pppppppsVar10 == 0x2f) {
      *(short *)pppppppsVar10 = 0x5c;
    }
  }
  puVar7 = (undefined8 *)FUN_1e5dd09bee4(0x130);
  FUN_1e5dd16b4d0(puVar7);
  local_90 = puVar7 + 0x26;
  local_res8 = '\0';
  cVar17 = '\0';
  local_a0 = puVar7;
  puStack_98 = puVar7;
  if (psVar6 != psVar3) {
    if ((*psVar6 == 0x5c) || (*psVar6 == 0x2f)) {
      FUN_1e5dcc85370(&local_88,0x5c);
      do {
        psVar6 = psVar6 + 1;
        cVar17 = '\x01';
        if (psVar6 == psVar3) goto LAB_1e5dcc7b338;
      } while ((*psVar6 == 0x5c) || (*psVar6 == 0x2f));
      local_res8 = '\x01';
      if (psVar6 == psVar3) goto LAB_1e5dcc7b338;
    }
    do {
      if ((*psVar6 == 0x5c) || (psVar15 = psVar6, *psVar6 == 0x2f)) {
        if ((local_a0 == puVar7) || (puVar7[-1] != 0)) {
          if (puVar7 == local_90) {
            lVar18 = (longlong)puVar7 - (longlong)local_a0 >> 4;
            if (lVar18 == 0xfffffffffffffff) goto LAB_1e5dcc7b75e;
            uVar2 = lVar18 + 1;
            uVar13 = (longlong)local_90 - (longlong)local_a0 >> 4;
            if (0xfffffffffffffff - (uVar13 >> 1) < uVar13) {
              uVar16 = 0xfffffffffffffff;
            }
            else {
              uVar13 = uVar13 + (uVar13 >> 1);
              uVar16 = uVar2;
              if (uVar2 <= uVar13) {
                uVar16 = uVar13;
              }
              if (0xfffffffffffffff < uVar16) goto LAB_1e5dcc7b764;
            }
            puVar8 = (undefined8 *)FUN_1e5dcc108e0(uVar16 * 0x10);
            puVar8[lVar18 * 2] = 0;
            puVar8[lVar18 * 2 + 1] = 0;
            puVar11 = puVar8;
            puVar14 = local_a0;
            if (puVar7 != puStack_98) {
              FUN_1e5dd16b4d0(puVar8,local_a0,(longlong)puVar7 - (longlong)local_a0);
              puVar11 = puVar8 + lVar18 * 2 + 2;
              puVar14 = puVar7;
            }
            FUN_1e5dd16b4d0(puVar11,puVar14);
            if (local_a0 != (undefined8 *)0x0) {
              if ((0xfff < ((longlong)local_90 - (longlong)local_a0 & 0xfffffffffffffff0U)) &&
                 (0x1f < (ulonglong)((longlong)local_a0 + (-8 - local_a0[-1]))))
              goto LAB_1e5dcc7b749;
              thunk_FUN_1e5dcd2e250();
            }
            puVar7 = puVar8 + uVar2 * 2;
            local_90 = puVar8 + uVar16 * 2;
            local_a0 = puVar8;
            puStack_98 = puVar7;
          }
          else {
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7 = puStack_98 + 2;
            puStack_98 = puVar7;
          }
        }
        psVar15 = psVar6 + 1;
      }
      else {
        do {
          psVar15 = psVar15 + 1;
          if ((psVar15 == psVar3) || (*psVar15 == 0x5c)) break;
        } while (*psVar15 != 0x2f);
        lVar18 = (longlong)psVar15 - (longlong)psVar6 >> 1;
        if (puVar7 == local_90) {
          lVar19 = (longlong)puVar7 - (longlong)local_a0 >> 4;
          if (lVar19 == 0xfffffffffffffff) {
LAB_1e5dcc7b75e:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc21f50();
          }
          uVar2 = lVar19 + 1;
          uVar13 = (longlong)local_90 - (longlong)local_a0 >> 4;
          if (0xfffffffffffffff - (uVar13 >> 1) < uVar13) {
            uVar16 = 0xfffffffffffffff;
          }
          else {
            uVar13 = uVar13 + (uVar13 >> 1);
            uVar16 = uVar2;
            if (uVar2 <= uVar13) {
              uVar16 = uVar13;
            }
            if (0xfffffffffffffff < uVar16) goto LAB_1e5dcc7b764;
          }
          puVar8 = (undefined8 *)FUN_1e5dcc108e0();
          puVar8[lVar19 * 2] = psVar6;
          puVar8[lVar19 * 2 + 1] = lVar18;
          puVar11 = puVar8;
          puVar14 = local_a0;
          if (puVar7 != puStack_98) {
            FUN_1e5dd16b4d0(puVar8,local_a0,(longlong)puVar7 - (longlong)local_a0);
            puVar11 = puVar8 + lVar19 * 2 + 2;
            puVar14 = puVar7;
          }
          FUN_1e5dd16b4d0(puVar11,puVar14);
          if (local_a0 != (undefined8 *)0x0) {
            if ((0xfff < ((longlong)local_90 - (longlong)local_a0 & 0xfffffffffffffff0U)) &&
               (0x1f < (ulonglong)((longlong)local_a0 + (-8 - local_a0[-1])))) {
LAB_1e5dcc7b749:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          puVar7 = puVar8 + uVar2 * 2;
          local_90 = puVar8 + uVar16 * 2;
          local_a0 = puVar8;
          puStack_98 = puVar7;
        }
        else {
          *puVar7 = psVar6;
          puVar7[1] = lVar18;
          puVar7 = puStack_98 + 2;
          puStack_98 = puVar7;
        }
      }
      psVar6 = psVar15;
      cVar17 = local_res8;
    } while (psVar15 != psVar3);
  }
LAB_1e5dcc7b338:
  puVar14 = local_a0;
  puVar11 = local_a0;
  puVar8 = local_a0;
  if (local_a0 != puVar7) {
    do {
      uVar4 = *puVar8;
      lVar18 = puVar8[1];
      puVar11 = puVar14;
      puVar7 = puStack_98;
      if ((puVar8[1] == 1) && (iVar5 = FUN_1e5dcc79f90(*puVar8,&DAT_1e5dd262f9c), iVar5 == 0)) {
joined_r0x01e5dcc7b3fc:
        if (puVar8 + 2 == puStack_98) break;
      }
      else {
        if ((lVar18 == 2) && (iVar5 = FUN_1e5dcc79f90(uVar4,&DAT_1e5dd262f84), iVar5 == 0)) {
          if ((puVar14 == local_a0) ||
             ((puVar14[-3] == 2 &&
              (iVar5 = FUN_1e5dcc79f90(puVar14[-4],&DAT_1e5dd262f84), iVar5 == 0)))) {
            if (cVar17 == '\0') {
              *puVar14 = &DAT_1e5dd262f84;
              puVar14[1] = 2;
              goto LAB_1e5dcc7b413;
            }
          }
          else {
            puVar11 = puVar14 + -4;
          }
          goto joined_r0x01e5dcc7b3fc;
        }
        *puVar14 = uVar4;
        puVar14[1] = lVar18;
LAB_1e5dcc7b413:
        puVar11 = puVar14 + 2;
        if (puVar8 + 2 == puStack_98) break;
        puVar11 = puVar14 + 4;
      }
      puVar8 = puVar8 + 4;
      puVar14 = puVar11;
    } while (puVar8 != puStack_98);
  }
  puVar14 = puVar11;
  if (puVar11 == puVar7) {
    puVar11 = puVar7;
    puVar14 = puStack_98;
  }
  puStack_98 = puVar14;
  puVar7 = local_a0;
  uVar2 = local_78;
  uVar13 = uStack_70;
  if ((((1 < (ulonglong)((longlong)puVar11 - (longlong)local_a0 >> 4)) && (puVar11[-1] == 0)) &&
      (puVar11[-3] == 2)) &&
     (iVar5 = FUN_1e5dcc79f90(puVar11[-4],&DAT_1e5dd262f84), uVar2 = local_78, uVar13 = uStack_70,
     puVar11 = puStack_98, iVar5 == 0)) {
    puVar11 = puStack_98 + -2;
  }
  do {
    local_78 = uVar2;
    uStack_70 = uVar13;
    if (puVar7 == puVar11) {
      if (uVar2 == 0) {
        FUN_1e5dcc854d0(&local_88,&DAT_1e5dd262f9c);
      }
      *param_2 = local_88;
      param_2[1] = uStack_80;
      *(undefined4 *)(param_2 + 2) = (undefined4)local_78;
      *(undefined4 *)((longlong)param_2 + 0x14) = local_78._4_4_;
      *(undefined4 *)(param_2 + 3) = (undefined4)uStack_70;
      *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_70._4_4_;
      local_78 = 0;
      uStack_70 = 7;
      local_88 = (short *******)((ulonglong)local_88 & 0xffffffffffff0000);
      if (local_a0 != (undefined8 *)0x0) {
        if ((0xfff < ((longlong)local_90 - (longlong)local_a0 & 0xfffffffffffffff0U)) &&
           (0x1f < (ulonglong)((longlong)local_a0 + (-8 - local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (7 < uStack_70) {
        if ((0xfff < uStack_70 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      return param_2;
    }
    if (puVar7[1] == 0) {
      if (uVar2 < uVar13) {
        local_78 = uVar2 + 1;
        pppppppsVar9 = (short *******)&local_88;
        if (7 < uVar13) {
          pppppppsVar9 = local_88;
        }
        psVar3 = (short *)((longlong)pppppppsVar9 + uVar2 * 2);
        psVar3[0] = 0x5c;
        psVar3[1] = 0;
      }
      else {
        if (uVar2 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar16 = uVar2 + 1 | 7;
        if (uVar16 < 0x7fffffffffffffff) {
          if (0x7ffffffffffffffe - (uVar13 >> 1) < uVar13) {
            uVar16 = 0x7ffffffffffffffe;
            uVar12 = 0x7fffffffffffffff;
          }
          else {
            uVar12 = (uVar13 >> 1) + uVar13;
            if (uVar16 < uVar12) {
              uVar16 = uVar12;
            }
            uVar12 = uVar16 + 1;
            if (0x7fffffffffffffff < uVar12) {
LAB_1e5dcc7b764:
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
          }
        }
        else {
          uVar16 = 0x7ffffffffffffffe;
          uVar12 = 0x7fffffffffffffff;
        }
        pppppppsVar10 = (short *******)FUN_1e5dcc108e0(uVar12 * 2);
        pppppppsVar9 = local_88;
        local_78 = uVar2 + 1;
        uStack_70 = uVar16;
        if (uVar13 < 8) {
          FUN_1e5dd16b4d0(pppppppsVar10,&local_88,uVar2 * 2);
          psVar3 = (short *)((longlong)pppppppsVar10 + uVar2 * 2);
          psVar3[0] = 0x5c;
          psVar3[1] = 0;
          local_88 = pppppppsVar10;
        }
        else {
          FUN_1e5dd16b4d0(pppppppsVar10,local_88,uVar2 * 2);
          psVar3 = (short *)((longlong)pppppppsVar10 + uVar2 * 2);
          psVar3[0] = 0x5c;
          psVar3[1] = 0;
          FUN_1e5dcc88d00(&local_88,pppppppsVar9,uVar13);
          local_88 = pppppppsVar10;
        }
      }
    }
    else {
      uVar16 = puVar7[1];
      if (uVar13 - uVar2 < uVar16) {
        FUN_1e5dcc87450(&local_88,uVar16,local_res8,*puVar7,uVar16);
      }
      else {
        local_78 = uVar16 + uVar2;
        pppppppsVar9 = (short *******)&local_88;
        if (7 < uVar13) {
          pppppppsVar9 = local_88;
        }
        FUN_1e5dd16b4d0((short *)((longlong)pppppppsVar9 + uVar2 * 2),*puVar7,uVar16 * 2);
        *(short *)((longlong)pppppppsVar9 + (uVar16 + uVar2) * 2) = 0;
      }
    }
    puVar7 = puVar7 + 2;
    uVar2 = local_78;
    uVar13 = uStack_70;
  } while( true );
}

