/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea5c00
 * RVA: 0x2A5C00
 * Ghidra symbol: FUN_1e5dcea5c00
 * Signature: undefined FUN_1e5dcea5c00(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_1e5dcea5c00(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int *piVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  short *psVar12;
  int iVar13;
  undefined4 uVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  undefined8 uVar18;
  undefined8 *******pppppppuVar19;
  int extraout_var;
  undefined8 *puVar20;
  ulonglong uVar21;
  undefined8 *******pppppppuVar22;
  undefined4 extraout_XMM0_Da;
  ulonglong in_stack_fffffffffffffef8;
  undefined4 uVar23;
  undefined8 *******local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  undefined8 *******local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  undefined8 *local_a8;
  longlong *plStack_a0;
  undefined1 local_98 [8];
  int local_90;
  undefined8 *local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  undefined8 local_60;
  undefined8 *******local_58;
  undefined8 local_50;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plStack_a0 = (longlong *)param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_a8 = param_2;
  FUN_1e5dcc881c0(&local_d0,&local_a8,0);
  bVar7 = false;
  bVar6 = false;
  local_88 = (undefined8 *)0x0;
  plStack_80 = (longlong *)0x0;
  iVar13 = FUN_1e5dcc84bb0(&local_88,&local_d0);
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c1b0("directory_iterator::directory_iterator",iVar13,&local_d0);
  }
  FUN_1e5dcc877e0(&local_d0);
  plVar11 = plStack_80;
  if (plStack_80 != (longlong *)0x0) {
    LOCK();
    *(int *)(plStack_80 + 1) = (int)plStack_80[1] + 1;
    UNLOCK();
  }
  local_a8 = local_88;
  plStack_a0 = plStack_80;
  if (plStack_80 != (longlong *)0x0) {
    LOCK();
    *(int *)(plStack_80 + 1) = (int)plStack_80[1] + 1;
    UNLOCK();
  }
  local_78 = 0;
  uStack_70 = 0;
  if (plStack_80 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_80 + 1;
    lVar8 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar8 == 1) {
      (**(code **)*plStack_80)(plStack_80);
      LOCK();
      piVar3 = (int *)((longlong)plVar11 + 0xc);
      iVar13 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar13 == 1) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
    }
  }
  do {
    plVar2 = plStack_a0;
    puVar10 = local_a8;
    if (local_a8 == (undefined8 *)0x0) {
      if (plStack_a0 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_a0 + 1;
        lVar8 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar8 == 1) {
          (**(code **)*plStack_a0)(plStack_a0);
          LOCK();
          piVar3 = (int *)((longlong)plVar2 + 0xc);
          iVar13 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar13 == 1) {
            (**(code **)(*plVar2 + 8))(plVar2);
          }
        }
      }
      if (plVar11 != (longlong *)0x0) {
        LOCK();
        plVar2 = plVar11 + 1;
        lVar8 = *plVar2;
        *(int *)plVar2 = (int)*plVar2 + -1;
        UNLOCK();
        if ((int)lVar8 == 1) {
          (**(code **)*plVar11)(plVar11);
          LOCK();
          piVar3 = (int *)((longlong)plVar11 + 0xc);
          iVar13 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar13 == 1) {
            (**(code **)(*plVar11 + 8))(plVar11);
          }
        }
      }
      return param_1;
    }
    FUN_1e5dcc7c280(local_a8,local_98);
    if ((local_90 != 0) && ((local_98._0_4_ - 1U & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c1b0("directory_entry::status",local_90,puVar10 + 4);
    }
    if (local_98._0_4_ == 2) {
      local_68 = &DAT_1e5dd2699f8;
      local_60 = 4;
      FUN_1e5dcc881c0(&local_f0,&local_68,0);
      puVar20 = puVar10 + 4;
      if (7 < (ulonglong)puVar10[7]) {
        puVar20 = (undefined8 *)*puVar20;
      }
      psVar16 = (short *)((longlong)puVar20 + puVar10[6] * 2);
      psVar15 = (short *)FUN_1e5dcc7a4e0(puVar20,psVar16);
      psVar17 = psVar16;
      if (psVar15 != psVar16) {
        do {
          psVar12 = psVar16;
          if ((*psVar15 != 0x5c) && (*psVar15 != 0x2f)) break;
          psVar15 = psVar15 + 1;
        } while (psVar15 != psVar16);
        do {
          psVar17 = psVar12;
          if (psVar15 == psVar17) break;
          sVar4 = psVar17[-1];
          if ((sVar4 == 0x5c) || (psVar12 = psVar17 + -1, sVar4 == 0x2f)) break;
        } while( true );
      }
      psVar16 = (short *)thunk_FUN_1e5dd09e770(psVar17,psVar16,0x3a);
      if ((psVar17 != psVar16) && ((psVar17 != psVar16 + -1 && (psVar16[-1] != 0x2e)))) {
        for (psVar16 = psVar16 + -2; (psVar17 != psVar16 && (*psVar16 != 0x2e));
            psVar16 = psVar16 + -1) {
        }
      }
      local_d0 = (undefined8 *******)0x0;
      uStack_c8 = 0;
      local_c0 = 0;
      uStack_b8 = 0;
      FUN_1e5dcc86cd0(&local_d0);
      bVar7 = true;
      bVar6 = true;
      local_58 = &local_f0;
      if (7 < local_d8) {
        local_58 = local_f0;
      }
      local_50 = local_e0;
      iVar13 = FUN_1e5dcc8e4f0(&local_d0,&local_58);
      if (iVar13 != 0) goto LAB_1e5dcea5e8c;
      bVar5 = true;
    }
    else {
LAB_1e5dcea5e8c:
      bVar5 = false;
    }
    if (bVar6) {
      bVar6 = false;
      if (7 < uStack_b8) {
        if ((0xfff < uStack_b8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_c0 = 0;
      uStack_b8 = 7;
      local_d0 = (undefined8 *******)((ulonglong)local_d0 & 0xffffffffffff0000);
    }
    if (bVar7) {
      bVar7 = false;
      FUN_1e5dcc877e0(&local_f0);
    }
    if (bVar5) {
      puVar20 = puVar10 + 4;
      if (7 < (ulonglong)puVar10[7]) {
        puVar20 = (undefined8 *)puVar10[4];
      }
      psVar16 = (short *)((longlong)puVar20 + puVar10[6] * 2);
      psVar17 = (short *)FUN_1e5dcc7a4e0(puVar20,psVar16);
      if (psVar17 != psVar16) {
        do {
          psVar15 = psVar16;
          if ((*psVar17 != 0x5c) && (*psVar17 != 0x2f)) break;
          psVar17 = psVar17 + 1;
        } while (psVar17 != psVar16);
        do {
          psVar16 = psVar15;
          if (psVar17 == psVar16) break;
          sVar4 = psVar16[-1];
          if ((sVar4 == 0x5c) || (psVar15 = psVar16 + -1, sVar4 == 0x2f)) break;
        } while( true );
      }
      local_d0 = (undefined8 *******)0x0;
      uStack_c8 = 0;
      local_c0 = 0;
      uStack_b8 = 0;
      FUN_1e5dcc86cd0(&local_d0,psVar16);
      uVar9 = local_c0;
      pppppppuVar22 = &local_d0;
      if (7 < uStack_b8) {
        pppppppuVar22 = local_d0;
      }
      uVar14 = __std_fs_code_page();
      uStack_e8 = 0;
      local_e0 = 0;
      local_d8 = 0xf;
      local_f0 = (undefined8 *******)0x0;
      if (uVar9 != 0) {
        if (0x7fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc64030(0x16);
        }
        in_stack_fffffffffffffef8 = in_stack_fffffffffffffef8 & 0xffffffff00000000;
        uVar18 = FUN_1e5dd0a0d80(uVar14,pppppppuVar22,uVar9 & 0xffffffff,0,in_stack_fffffffffffffef8
                                );
        uVar23 = (undefined4)(in_stack_fffffffffffffef8 >> 0x20);
        iVar13 = (int)((ulonglong)uVar18 >> 0x20);
        if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc7a310(iVar13);
        }
        uVar21 = (ulonglong)(int)uVar18;
        if (local_e0 < uVar21) {
          FUN_1e5dcc36b40(&local_f0,uVar21 - local_e0,0);
        }
        else {
          pppppppuVar19 = &local_f0;
          if (0xf < local_d8) {
            pppppppuVar19 = local_f0;
          }
          local_e0 = uVar21;
          *(undefined1 *)(uVar21 + (longlong)pppppppuVar19) = 0;
        }
        pppppppuVar19 = &local_f0;
        if (0xf < local_d8) {
          pppppppuVar19 = local_f0;
        }
        in_stack_fffffffffffffef8 = CONCAT44(uVar23,(int)uVar18);
        FUN_1e5dd0a0d80(uVar14,pppppppuVar22,uVar9 & 0xffffffff,pppppppuVar19,
                        in_stack_fffffffffffffef8);
        if (extraout_var != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc7a310(extraout_var);
        }
      }
      FUN_1e5dcc384d0(param_1,&local_f0);
      if (0xf < local_d8) {
        if ((0xfff < local_d8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_e0 = 0;
      local_d8 = 0xf;
      local_f0 = (undefined8 *******)((ulonglong)local_f0 & 0xffffffffffffff00);
      if (7 < uStack_b8) {
        if ((0xfff < uStack_b8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    iVar13 = FUN_1e5dcc7c410(&local_a8);
    if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c0c0(extraout_XMM0_Da,iVar13);
    }
  } while( true );
}

