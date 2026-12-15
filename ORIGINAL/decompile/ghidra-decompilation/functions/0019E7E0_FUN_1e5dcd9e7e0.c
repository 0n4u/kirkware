/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd9e7e0
 * RVA: 0x19E7E0
 * Ghidra symbol: FUN_1e5dcd9e7e0
 * Signature: undefined FUN_1e5dcd9e7e0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_1e5dcd9e7e0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int *piVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  char *pcVar9;
  longlong *plVar10;
  short *psVar11;
  int iVar12;
  undefined4 uVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  ulonglong uVar17;
  undefined8 *******pppppppuVar18;
  ulonglong uVar19;
  char *pcVar20;
  ulonglong uVar21;
  undefined8 *******pppppppuVar22;
  undefined4 extraout_XMM0_Da;
  ulonglong in_stack_ffffffffffffff08;
  undefined4 uVar23;
  undefined8 *******local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  undefined8 *******local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  char *local_98;
  longlong *plStack_90;
  undefined1 local_88 [8];
  int local_80;
  undefined8 *******local_78;
  undefined8 local_70;
  char *local_68;
  longlong *plStack_60;
  char *local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined8 local_40;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  CreateDirectoryA("C:/secretservice",(LPSECURITY_ATTRIBUTES)0x0);
  CreateDirectoryA("C:/secretservice/luas/",(LPSECURITY_ATTRIBUTES)0x0);
  local_98 = "C:/secretservice/luas/";
  plStack_90 = (longlong *)0x16;
  FUN_1e5dcc881c0(&local_c0,&local_98,0);
  bVar7 = false;
  bVar6 = false;
  local_68 = (char *)0x0;
  plStack_60 = (longlong *)0x0;
  iVar12 = FUN_1e5dcc84bb0(&local_68,&local_c0);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c1b0("directory_iterator::directory_iterator",iVar12,&local_c0);
  }
  FUN_1e5dcc877e0(&local_c0);
  plVar10 = plStack_60;
  if (plStack_60 != (longlong *)0x0) {
    LOCK();
    *(int *)(plStack_60 + 1) = (int)plStack_60[1] + 1;
    UNLOCK();
  }
  local_98 = local_68;
  plStack_90 = plStack_60;
  if (plStack_60 != (longlong *)0x0) {
    LOCK();
    *(int *)(plStack_60 + 1) = (int)plStack_60[1] + 1;
    UNLOCK();
  }
  local_58 = (char *)0x0;
  uStack_50 = 0;
  if (plStack_60 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_60 + 1;
    lVar8 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar8 == 1) {
      (**(code **)*plStack_60)(plStack_60);
      LOCK();
      piVar3 = (int *)((longlong)plVar10 + 0xc);
      iVar12 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar12 == 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
  }
  do {
    plVar2 = plStack_90;
    pcVar9 = local_98;
    if (local_98 == local_58) {
      if (plStack_90 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_90 + 1;
        lVar8 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar8 == 1) {
          (**(code **)*plStack_90)(plStack_90);
          LOCK();
          piVar3 = (int *)((longlong)plVar2 + 0xc);
          iVar12 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar12 == 1) {
            (**(code **)(*plVar2 + 8))(plVar2);
          }
        }
      }
      if (plVar10 != (longlong *)0x0) {
        LOCK();
        plVar2 = plVar10 + 1;
        lVar8 = *plVar2;
        *(int *)plVar2 = (int)*plVar2 + -1;
        UNLOCK();
        if ((int)lVar8 == 1) {
          (**(code **)*plVar10)(plVar10);
          LOCK();
          piVar3 = (int *)((longlong)plVar10 + 0xc);
          iVar12 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar12 == 1) {
            (**(code **)(*plVar10 + 8))(plVar10);
          }
        }
      }
      return param_1;
    }
    FUN_1e5dcc7c280(local_98,local_88);
    if ((local_80 != 0) && ((local_88._0_4_ - 1U & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c1b0("directory_entry::status",local_80,pcVar9 + 0x20);
    }
    if (local_88._0_4_ == 2) {
      local_48 = &DAT_1e5dd2699f8;
      local_40 = 4;
      FUN_1e5dcc881c0(&local_e0,&local_48,0);
      pcVar20 = pcVar9 + 0x20;
      if (7 < *(ulonglong *)(pcVar9 + 0x38)) {
        pcVar20 = *(char **)pcVar20;
      }
      psVar15 = (short *)(pcVar20 + *(longlong *)(pcVar9 + 0x30) * 2);
      psVar14 = (short *)FUN_1e5dcc7a4e0(pcVar20,psVar15);
      psVar16 = psVar15;
      if (psVar14 != psVar15) {
        do {
          psVar11 = psVar15;
          if ((*psVar14 != 0x5c) && (*psVar14 != 0x2f)) break;
          psVar14 = psVar14 + 1;
        } while (psVar14 != psVar15);
        do {
          psVar16 = psVar11;
          if (psVar14 == psVar16) break;
          sVar4 = psVar16[-1];
          if ((sVar4 == 0x5c) || (psVar11 = psVar16 + -1, sVar4 == 0x2f)) break;
        } while( true );
      }
      psVar15 = (short *)thunk_FUN_1e5dd09e770(psVar16,psVar15,0x3a);
      if ((psVar16 != psVar15) && ((psVar16 != psVar15 + -1 && (psVar15[-1] != 0x2e)))) {
        for (psVar15 = psVar15 + -2; (psVar16 != psVar15 && (*psVar15 != 0x2e));
            psVar15 = psVar15 + -1) {
        }
      }
      local_c0 = (undefined8 *******)0x0;
      uStack_b8 = 0;
      local_b0 = 0;
      uStack_a8 = 0;
      FUN_1e5dcc86cd0(&local_c0);
      bVar7 = true;
      bVar6 = true;
      local_78 = &local_e0;
      if (7 < local_c8) {
        local_78 = local_e0;
      }
      local_70 = local_d0;
      iVar12 = FUN_1e5dcc8e4f0(&local_c0,&local_78);
      if (iVar12 != 0) goto LAB_1e5dcd9eade;
      bVar5 = true;
    }
    else {
LAB_1e5dcd9eade:
      bVar5 = false;
    }
    if (bVar6) {
      bVar6 = false;
      if (7 < uStack_a8) {
        if ((0xfff < uStack_a8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_b0 = 0;
      uStack_a8 = 7;
      local_c0 = (undefined8 *******)((ulonglong)local_c0 & 0xffffffffffff0000);
    }
    if (bVar7) {
      bVar7 = false;
      FUN_1e5dcc877e0(&local_e0);
    }
    if (bVar5) {
      pcVar20 = pcVar9 + 0x20;
      if (7 < *(ulonglong *)(pcVar9 + 0x38)) {
        pcVar20 = *(char **)(pcVar9 + 0x20);
      }
      psVar15 = (short *)(pcVar20 + *(longlong *)(pcVar9 + 0x30) * 2);
      psVar16 = (short *)FUN_1e5dcc7a4e0(pcVar20,psVar15);
      if (psVar16 != psVar15) {
        do {
          psVar14 = psVar15;
          if ((*psVar16 != 0x5c) && (*psVar16 != 0x2f)) break;
          psVar16 = psVar16 + 1;
        } while (psVar16 != psVar15);
        do {
          psVar15 = psVar14;
          if (psVar16 == psVar15) break;
          sVar4 = psVar15[-1];
          if ((sVar4 == 0x5c) || (psVar14 = psVar15 + -1, sVar4 == 0x2f)) break;
        } while( true );
      }
      local_c0 = (undefined8 *******)0x0;
      uStack_b8 = 0;
      local_b0 = 0;
      uStack_a8 = 0;
      FUN_1e5dcc86cd0(&local_c0,psVar15);
      uVar19 = local_b0;
      pppppppuVar22 = &local_c0;
      if (7 < uStack_a8) {
        pppppppuVar22 = local_c0;
      }
      uVar13 = __std_fs_code_page();
      uStack_d8 = 0;
      local_d0 = 0;
      local_c8 = 0xf;
      local_e0 = (undefined8 *******)0x0;
      if (uVar19 != 0) {
        if (0x7fffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc64030(0x16);
        }
        in_stack_ffffffffffffff08 = in_stack_ffffffffffffff08 & 0xffffffff00000000;
        uVar17 = FUN_1e5dd0a0d80(uVar13,pppppppuVar22,uVar19 & 0xffffffff,0,
                                 in_stack_ffffffffffffff08);
        uVar23 = (undefined4)(in_stack_ffffffffffffff08 >> 0x20);
        if ((int)(uVar17 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc7a310(uVar17 >> 0x20);
        }
        uVar21 = (ulonglong)(int)uVar17;
        if (local_d0 < uVar21) {
          FUN_1e5dcc36b40(&local_e0,uVar21 - local_d0,0);
        }
        else {
          pppppppuVar18 = &local_e0;
          if (0xf < local_c8) {
            pppppppuVar18 = local_e0;
          }
          local_d0 = uVar21;
          *(undefined1 *)(uVar21 + (longlong)pppppppuVar18) = 0;
        }
        pppppppuVar18 = &local_e0;
        if (0xf < local_c8) {
          pppppppuVar18 = local_e0;
        }
        in_stack_ffffffffffffff08 = CONCAT44(uVar23,(int)uVar17);
        uVar19 = FUN_1e5dd0a0d80(uVar13,pppppppuVar22,uVar19 & 0xffffffff,pppppppuVar18,
                                 in_stack_ffffffffffffff08);
        if ((int)(uVar19 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc7a310(uVar19 >> 0x20);
        }
      }
      FUN_1e5dcc384d0(param_1,&local_e0);
      if (0xf < local_c8) {
        if ((0xfff < local_c8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_d0 = 0;
      local_c8 = 0xf;
      local_e0 = (undefined8 *******)((ulonglong)local_e0 & 0xffffffffffffff00);
      if (7 < uStack_a8) {
        if ((0xfff < uStack_a8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    iVar12 = FUN_1e5dcc7c410(&local_98);
    if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c0c0(extraout_XMM0_Da,iVar12);
    }
  } while( true );
}

