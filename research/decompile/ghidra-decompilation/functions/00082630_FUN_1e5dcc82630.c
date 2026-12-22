/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc82630
 * RVA: 0x82630
 * Ghidra symbol: FUN_1e5dcc82630
 * Signature: undefined FUN_1e5dcc82630(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dcc82630(undefined8 param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  short sVar3;
  undefined **ppuVar4;
  ulonglong uVar5;
  short *psVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  short *psVar11;
  undefined8 uVar12;
  undefined8 *******pppppppuVar13;
  int extraout_var;
  char *******pppppppcVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined1 *puVar17;
  short *psVar18;
  undefined **ppuVar19;
  undefined8 *******pppppppuVar20;
  ulonglong uVar21;
  undefined8 extraout_XMM0_Qa;
  ulonglong in_stack_fffffffffffffea8;
  undefined4 uVar22;
  char *******local_148;
  undefined **ppuStack_140;
  undefined8 *******local_138;
  undefined8 uStack_130;
  ulonglong local_128;
  ulonglong local_120;
  char *******local_118;
  undefined8 uStack_110;
  undefined **local_108;
  ulonglong local_100;
  undefined8 *******local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  undefined8 ******local_d8;
  undefined8 ******ppppppuStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  char *******local_b8;
  undefined **ppuStack_b0;
  char *******local_a8;
  undefined **ppuStack_a0;
  undefined1 local_98 [32];
  undefined8 *******local_78 [2];
  undefined8 local_68;
  ulonglong local_60;
  undefined1 local_58 [32];
  
  uVar12 = 0;
  FUN_1e5dcc52d50(local_78,param_1,1);
  local_118 = (char *******)0x0;
  uStack_110 = 0;
  local_108 = (undefined **)0x0;
  local_100 = 0;
  local_118 = (char *******)FUN_1e5dcc108e0(0x20);
  local_108 = (undefined **)0x1a;
  local_100 = 0x1f;
  *local_118 = (char ******)0x65726365735c3a43;
  local_118[1] = (char ******)0x6563697672657374;
  local_118[2] = (char ******)0x6170736b726f775c;
  *(undefined2 *)(local_118 + 3) = 0x6563;
  *(char *)((longlong)local_118 + 0x1a) = '\0';
  local_148 = (char *******)local_78;
  if (0xf < local_60) {
    local_148 = (char *******)local_78[0];
  }
  ppuStack_140 = (undefined **)local_68;
  FUN_1e5dcc881c0(&local_d8,&local_148,0);
  local_148 = (char *******)&local_118;
  if (0xf < local_100) {
    local_148 = local_118;
  }
  ppuStack_140 = local_108;
  FUN_1e5dcc881c0(&local_f8,&local_148,0);
  FUN_1e5dcc7b790(local_58,&local_f8,&local_d8);
  FUN_1e5dcc877e0(&local_f8);
  FUN_1e5dcc877e0(&local_d8);
  FUN_1e5dcc7e220(local_98,local_58);
  puVar9 = (undefined8 *)FUN_1e5dcc7aa90(local_98,&local_f8);
  ppuVar4 = (undefined **)puVar9[2];
  if (0xf < (ulonglong)puVar9[3]) {
    puVar9 = (undefined8 *)*puVar9;
  }
  if (local_108 == (undefined **)0x0) {
    ppuVar19 = (undefined **)&DAT_ffffffffffffffff;
    if (ppuVar4 != (undefined **)&DAT_ffffffffffffffff) {
      ppuVar19 = ppuVar4;
    }
  }
  else if (ppuVar4 < local_108) {
    ppuVar19 = (undefined **)&DAT_ffffffffffffffff;
  }
  else {
    lVar16 = -1;
    if ((longlong)ppuVar4 - (longlong)local_108 != -1) {
      lVar16 = (longlong)ppuVar4 - (longlong)local_108;
    }
    puVar17 = (undefined1 *)(lVar16 + (longlong)puVar9 + (longlong)local_108);
    puVar10 = (undefined1 *)thunk_FUN_1e5dd09e170(puVar9,puVar17);
    ppuVar19 = (undefined **)&DAT_ffffffffffffffff;
    if (puVar10 != puVar17) {
      ppuVar19 = (undefined **)(puVar10 + -(longlong)puVar9);
    }
  }
  if (0xf < uStack_e0) {
    if ((0xfff < uStack_e0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = (undefined8 *******)((ulonglong)local_f8 & 0xffffffffffffff00);
  if (ppuVar19 == (undefined **)0x0) {
    puVar9 = (undefined8 *)FUN_1e5dcc7cea0(&local_148,local_98);
    local_b8 = (char *******)*puVar9;
    local_148 = (char *******)CONCAT44(local_148._4_4_,*(int *)(puVar9 + 1));
    ppuStack_140 = &PTR_PTR_1e5dd2faa68;
    local_a8 = local_148;
    ppuStack_a0 = &PTR_PTR_1e5dd2faa68;
    if ((int)local_b8 == 0) {
      ppuVar4 = ppuStack_a0;
      if (*(int *)(puVar9 + 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc7c220("exists",&local_a8,local_98);
      }
    }
    else {
      ppuVar4 = &PTR_PTR_1e5dd2faa68;
      if ((int)local_b8 != 1) {
        FUN_1e5dcc55e50(param_1);
        uVar21 = 1;
        local_148 = (char *******)0x0;
        ppuStack_140 = (undefined **)0x0;
        iVar7 = FUN_1e5dcc84bb0(&local_148,local_98);
        ppuVar4 = ppuStack_140;
        if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc7c1b0("directory_iterator::directory_iterator",iVar7,local_98);
        }
        if (ppuStack_140 != (undefined **)0x0) {
          LOCK();
          *(int *)(ppuStack_140 + 1) = *(int *)(ppuStack_140 + 1) + 1;
          UNLOCK();
        }
        local_b8 = local_148;
        ppuStack_b0 = ppuStack_140;
        if (ppuStack_140 != (undefined **)0x0) {
          LOCK();
          *(int *)(ppuStack_140 + 1) = *(int *)(ppuStack_140 + 1) + 1;
          UNLOCK();
        }
        local_a8 = (char *******)0x0;
        ppuStack_a0 = (undefined **)0x0;
        if (ppuStack_140 != (undefined **)0x0) {
          LOCK();
          ppuVar19 = ppuStack_140 + 1;
          iVar7 = *(int *)ppuVar19;
          *(int *)ppuVar19 = *(int *)ppuVar19 + -1;
          UNLOCK();
          if (iVar7 == 1) {
            (**(code **)*ppuStack_140)(ppuStack_140);
            LOCK();
            piVar1 = (int *)((longlong)ppuVar4 + 0xc);
            iVar7 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar7 == 1) {
              (**(code **)(*ppuVar4 + 8))(ppuVar4);
            }
          }
        }
        while (ppuVar19 = ppuStack_b0, local_b8 != (char *******)0x0) {
          pppppppcVar14 = local_b8 + 4;
          if ((char ******)0x7 < local_b8[7]) {
            pppppppcVar14 = (char *******)local_b8[4];
          }
          psVar18 = (short *)((longlong)pppppppcVar14 + (longlong)local_b8[6] * 2);
          psVar11 = (short *)FUN_1e5dcc7a4e0(pppppppcVar14,psVar18);
          if (psVar11 != psVar18) {
            do {
              psVar6 = psVar18;
              if ((*psVar11 != 0x5c) && (*psVar11 != 0x2f)) break;
              psVar11 = psVar11 + 1;
            } while (psVar11 != psVar18);
            do {
              psVar18 = psVar6;
              if (psVar11 == psVar18) break;
              sVar3 = psVar18[-1];
              if ((sVar3 == 0x5c) || (psVar6 = psVar18 + -1, sVar3 == 0x2f)) break;
            } while( true );
          }
          local_f8 = (undefined8 *******)0x0;
          uStack_f0 = 0;
          local_e8 = 0;
          uStack_e0 = 0;
          FUN_1e5dcc86cd0(&local_f8,psVar18);
          uVar5 = local_e8;
          pppppppuVar20 = &local_f8;
          if (7 < uStack_e0) {
            pppppppuVar20 = local_f8;
          }
          uVar8 = __std_fs_code_page();
          uStack_130 = 0;
          local_128 = 0;
          local_120 = 0xf;
          local_138 = (undefined8 *******)0x0;
          if (uVar5 != 0) {
            if (0x7fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc64030(0x16);
            }
            in_stack_fffffffffffffea8 = in_stack_fffffffffffffea8 & 0xffffffff00000000;
            uVar12 = FUN_1e5dd0a0d80(uVar8,pppppppuVar20,uVar5 & 0xffffffff,0,
                                     in_stack_fffffffffffffea8);
            uVar22 = (undefined4)(in_stack_fffffffffffffea8 >> 0x20);
            iVar7 = (int)((ulonglong)uVar12 >> 0x20);
            if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc7a310(iVar7);
            }
            uVar15 = (ulonglong)(int)uVar12;
            if (local_128 < uVar15) {
              FUN_1e5dcc36b40(&local_138,uVar15 - local_128,0);
            }
            else {
              pppppppuVar13 = &local_138;
              if (0xf < local_120) {
                pppppppuVar13 = local_138;
              }
              local_128 = uVar15;
              *(undefined1 *)(uVar15 + (longlong)pppppppuVar13) = 0;
            }
            pppppppuVar13 = &local_138;
            if (0xf < local_120) {
              pppppppuVar13 = local_138;
            }
            in_stack_fffffffffffffea8 = CONCAT44(uVar22,(int)uVar12);
            FUN_1e5dd0a0d80(uVar8,pppppppuVar20,uVar5 & 0xffffffff,pppppppuVar13,
                            in_stack_fffffffffffffea8);
            if (extraout_var != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc7a310(extraout_var);
            }
          }
          FUN_1e5dcc877e0(&local_f8);
          if ((longlong)uVar21 < 0) {
            uVar8 = SUB84((double)uVar21,0);
          }
          else {
            uVar8 = SUB84((double)(longlong)uVar21,0);
          }
          uVar21 = uVar21 + 1;
          (*DAT_1e5dd3ea590)(param_1,uVar8);
          uVar5 = local_128;
          local_d8 = (undefined8 ******)0x0;
          ppppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          local_c0 = 0;
          pppppppuVar20 = &local_138;
          if (0xf < local_120) {
            pppppppuVar20 = local_138;
          }
          if (0x7fffffffffffffff < local_128) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_128 < 0x10) {
            local_c8 = local_128;
            local_c0 = 0xf;
            local_d8 = *pppppppuVar20;
            ppppppuStack_d0 = pppppppuVar20[1];
          }
          else {
            uVar15 = local_128 | 0xf;
            if (uVar15 < 0x8000000000000000) {
              if (uVar15 < 0x16) {
                uVar15 = 0x16;
              }
            }
            else {
              uVar15 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 ******)FUN_1e5dcc108e0(uVar15 + 1);
            local_c8 = uVar5;
            local_c0 = uVar15;
            FUN_1e5dd16b4d0(local_d8,pppppppuVar20);
          }
          FUN_1e5dcc55850(param_1,&local_d8);
          (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
          if (0xf < local_120) {
            if ((0xfff < local_120 + 1) &&
               (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          iVar7 = FUN_1e5dcc7c410(&local_b8);
          if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc7c0c0(extraout_XMM0_Qa,iVar7);
          }
        }
        if (ppuStack_b0 != (undefined **)0x0) {
          LOCK();
          ppuVar2 = ppuStack_b0 + 1;
          iVar7 = *(int *)ppuVar2;
          *(int *)ppuVar2 = *(int *)ppuVar2 + -1;
          UNLOCK();
          if (iVar7 == 1) {
            (**(code **)*ppuStack_b0)(ppuStack_b0);
            LOCK();
            piVar1 = (int *)((longlong)ppuVar19 + 0xc);
            iVar7 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar7 == 1) {
              (**(code **)(*ppuVar19 + 8))(ppuVar19);
            }
          }
        }
        if (ppuVar4 != (undefined **)0x0) {
          LOCK();
          ppuVar19 = ppuVar4 + 1;
          iVar7 = *(int *)ppuVar19;
          *(int *)ppuVar19 = *(int *)ppuVar19 + -1;
          UNLOCK();
          if (iVar7 == 1) {
            (**(code **)*ppuVar4)(ppuVar4);
            LOCK();
            piVar1 = (int *)((longlong)ppuVar4 + 0xc);
            iVar7 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar7 == 1) {
              (**(code **)(*ppuVar4 + 8))(ppuVar4);
            }
          }
        }
        uVar12 = 1;
        ppuVar4 = ppuStack_a0;
      }
    }
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"fs.listfiles, attempt to escape directory");
    ppuVar4 = ppuStack_a0;
  }
  ppuStack_a0 = ppuVar4;
  FUN_1e5dcc877e0(local_98);
  FUN_1e5dcc877e0(local_58);
  if (0xf < local_100) {
    if ((0xfff < local_100 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_108 = (undefined **)0x0;
  local_100 = 0xf;
  local_118 = (char *******)((ulonglong)local_118 & 0xffffffffffffff00);
  if (0xf < local_60) {
    if ((0xfff < local_60 + 1) &&
       (0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)local_78[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar12;
}

