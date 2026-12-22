/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8e750
 * RVA: 0x8E750
 * Ghidra symbol: FUN_1e5dcc8e750
 * Signature: undefined FUN_1e5dcc8e750(void)
 */

/* WARNING: Type propagation algorithm not settling */

longlong * FUN_1e5dcc8e750(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  short sVar4;
  longlong lVar5;
  char *pcVar6;
  longlong *plVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  char *pcVar16;
  undefined8 extraout_XMM0_Qa;
  undefined8 local_138;
  int local_130;
  undefined8 *******local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong local_110;
  char *local_108;
  longlong *plStack_100;
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong uStack_e0;
  char *local_d8;
  longlong *plStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined8 *******local_88;
  undefined8 local_80;
  undefined1 local_78 [56];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_f8 = (char *)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_108 = (char *)FUN_1e5dcc108e0(0x20);
  local_e8 = 0x18;
  uStack_e0 = 0x1f;
  builtin_strncpy(local_108,"C:/secretservice/configs",0x19);
  plStack_100 = (longlong *)0x18;
  local_f8 = local_108;
  FUN_1e5dcc881c0(local_78,&local_108);
  if (0xf < uStack_e0) {
    if ((0xfff < uStack_e0 + 1) && ((char *)0x1f < local_f8 + (-8 - *(longlong *)(local_f8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = (char *)((ulonglong)local_f8 & 0xffffffffffffff00);
  puVar11 = (undefined8 *)FUN_1e5dcc7cea0(&local_d8,local_78);
  local_138 = *puVar11;
  local_130 = *(int *)(puVar11 + 1);
  if (((int)local_138 != 0) && ((int)local_138 != 1)) {
    local_d8 = (char *)0x0;
    plStack_d0 = (longlong *)0x0;
    iVar9 = FUN_1e5dcc84bb0(&local_d8,local_78);
    plVar7 = plStack_d0;
    if (plStack_d0 != (longlong *)0x0) {
      LOCK();
      *(int *)(plStack_d0 + 1) = (int)plStack_d0[1] + 1;
      UNLOCK();
    }
    local_108 = local_d8;
    plStack_100 = plStack_d0;
    if (plStack_d0 != (longlong *)0x0) {
      LOCK();
      *(int *)(plStack_d0 + 1) = (int)plStack_d0[1] + 1;
      UNLOCK();
    }
    local_c8 = 0;
    uStack_c0 = 0;
    if (plStack_d0 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_d0 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_d0)(plStack_d0);
        LOCK();
        piVar2 = (int *)((longlong)plVar7 + 0xc);
        iVar10 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar10 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
    }
    while ((plVar1 = plStack_100, pcVar6 = local_108, local_108 != (char *)0x0 && (iVar9 == 0))) {
      FUN_1e5dcc7c280(local_108,&local_138,3);
      if ((local_130 != 0) && (((int)local_138 - 1U & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc7c1b0("directory_entry::status",local_130,pcVar6 + 0x20);
      }
      if ((int)local_138 == 2) {
        local_98 = &DAT_1e5dd263a98;
        local_90 = 3;
        FUN_1e5dcc881c0(&local_128,&local_98,0);
        pcVar16 = pcVar6 + 0x20;
        uVar12 = FUN_1e5dcc7ad60(pcVar16,&local_b8);
        local_88 = &local_128;
        if (7 < local_110) {
          local_88 = local_128;
        }
        local_80 = local_118;
        iVar10 = FUN_1e5dcc8e4f0(uVar12,&local_88);
        FUN_1e5dcc877e0(&local_b8);
        FUN_1e5dcc877e0(&local_128);
        if (iVar10 == 0) {
          if (7 < *(ulonglong *)(pcVar6 + 0x38)) {
            pcVar16 = *(char **)pcVar16;
          }
          psVar14 = (short *)(pcVar16 + *(longlong *)(pcVar6 + 0x30) * 2);
          psVar13 = (short *)FUN_1e5dcc7a4e0(pcVar16,psVar14);
          psVar15 = psVar14;
          if (psVar13 != psVar14) {
            do {
              psVar8 = psVar14;
              if ((*psVar13 != 0x5c) && (*psVar13 != 0x2f)) break;
              psVar13 = psVar13 + 1;
            } while (psVar13 != psVar14);
            do {
              psVar15 = psVar8;
              if (psVar13 == psVar15) break;
              sVar4 = psVar15[-1];
              if ((sVar4 == 0x5c) || (psVar8 = psVar15 + -1, sVar4 == 0x2f)) break;
            } while( true );
          }
          psVar14 = (short *)thunk_FUN_1e5dd09e770(psVar15,psVar14,0x3a);
          if ((psVar15 != psVar14) && ((psVar15 != psVar14 + -1 && (psVar14[-1] != 0x2e)))) {
            for (psVar14 = psVar14 + -2; (psVar15 != psVar14 && (*psVar14 != 0x2e));
                psVar14 = psVar14 + -1) {
            }
          }
          local_128 = (undefined8 *******)0x0;
          uStack_120 = 0;
          local_118 = 0;
          local_110 = 0;
          FUN_1e5dcc86cd0(&local_128,psVar15);
          uVar12 = FUN_1e5dcc7aa90(&local_128,&local_b8);
          FUN_1e5dcc384d0(param_1,uVar12);
          if (0xf < uStack_a0) {
            if ((0xfff < uStack_a0 + 1) &&
               (0x1f < (CONCAT71(uStack_b7,local_b8) -
                       *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_a8 = 0;
          uStack_a0 = 0xf;
          local_b8 = 0;
          if (7 < local_110) {
            if ((0xfff < local_110 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
      }
      iVar10 = FUN_1e5dcc7c410(&local_108);
      if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc7c0c0(extraout_XMM0_Qa,iVar10);
      }
    }
    if (plStack_100 != (longlong *)0x0) {
      LOCK();
      plVar3 = plStack_100 + 1;
      lVar5 = *plVar3;
      *(int *)plVar3 = (int)*plVar3 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_100)(plStack_100);
        LOCK();
        piVar2 = (int *)((longlong)plVar1 + 0xc);
        iVar9 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar9 == 1) {
          (**(code **)(*plVar1 + 8))(plVar1);
        }
      }
    }
    if (plVar7 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar7 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plVar7)(plVar7);
        LOCK();
        piVar2 = (int *)((longlong)plVar7 + 0xc);
        iVar9 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar9 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
    }
    FUN_1e5dccd2e40(*param_1,param_1[1],param_1[1] - *param_1 >> 5,0);
  }
  FUN_1e5dcc877e0(local_78);
  return param_1;
}

