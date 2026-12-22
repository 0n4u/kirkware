/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0fa30
 * RVA: 0x20FA30
 * Ghidra symbol: FUN_1e5dce0fa30
 * Signature: undefined FUN_1e5dce0fa30(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce0fa30(undefined8 param_1,undefined8 param_2,longlong param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  longlong *plVar6;
  undefined8 ****ppppuVar7;
  ulonglong *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  longlong unaff_GS_OFFSET;
  int local_res20 [2];
  int local_138;
  undefined8 local_134;
  undefined8 ***local_128;
  undefined8 uStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  undefined8 *local_e8;
  longlong lStack_e0;
  undefined8 local_d8;
  longlong local_d0 [4];
  undefined8 ***local_b0;
  longlong lStack_a8;
  undefined1 local_a0 [16];
  undefined1 local_90 [80];
  
  iVar11 = 0;
  local_e8 = (undefined8 *)0x0;
  lStack_e0 = 0;
  local_d8 = 0;
  local_res20[0] = param_4;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76e8c8) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76e8c8), DAT_1e5dd76e8c8 == -1)) {
    atexit(FUN_1e5dd18bfd0);
    _Init_thread_footer(&DAT_1e5dd76e8c8);
  }
  local_138 = 0;
  local_134 = (ulonglong)local_134._4_4_ << 0x20;
  if (0 < param_4) {
    do {
      plVar6 = (longlong *)FUN_1e5dccd1df0(param_2,local_90,&local_138);
      if (*(char *)(*plVar6 + 0x14) != '\0') {
        local_128 = (undefined8 ****)0x0;
        uStack_120 = 0;
        local_118 = 0;
        uStack_110 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(char *)(*(longlong *)(param_3 + (longlong)local_138 * 8) + lVar14) != '\0');
        FUN_1e5dcc0ca90(&local_128);
        FUN_1e5dcc384d0(&local_e8,&local_128);
        if (0xf < uStack_110) {
          if ((0xfff < uStack_110 + 1) &&
             (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        puVar9 = local_e8;
        if (iVar11 < 2) {
          lVar15 = -1;
          lVar14 = *(longlong *)(param_3 + (longlong)local_138 * 8);
          if (iVar11 == 0) {
            do {
              lVar15 = lVar15 + 1;
            } while (*(char *)(lVar14 + lVar15) != '\0');
            FUN_1e5dcc2a700(&DAT_1e5dd2faba8);
          }
          else {
            local_d0[0] = 0;
            local_d0[1] = 0;
            local_d0[2] = 0;
            local_d0[3] = 0;
            do {
              lVar15 = lVar15 + 1;
            } while (*(char *)(lVar14 + lVar15) != '\0');
            FUN_1e5dcc0ca90(local_d0);
            plVar6 = (longlong *)FUN_1e5dcc20e50(local_d0,0,&DAT_1e5dd26d1d8);
            local_b0 = (undefined8 ***)*plVar6;
            lStack_a8 = plVar6[1];
            local_a0 = *(undefined1 (*) [16])(plVar6 + 2);
            *(undefined1 *)plVar6 = 0;
            plVar6[2] = 0;
            plVar6[3] = 0xf;
            ppppuVar7 = &local_b0;
            if (0xf < local_a0._8_8_) {
              ppppuVar7 = (undefined8 ****)local_b0;
            }
            FUN_1e5dcc2a7f0(&DAT_1e5dd2faba8,ppppuVar7);
            if (0xf < (ulonglong)local_a0._8_8_) {
              if ((0xfff < local_a0._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            if (0xf < (ulonglong)local_d0[3]) {
              if ((0xfff < local_d0[3] + 1U) &&
                 (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
          }
        }
        else {
          if ((ulonglong)(lStack_e0 - (longlong)local_e8 >> 5) < 2) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dccd2c60();
          }
          plVar6 = local_e8 + 4;
          lVar14 = local_e8[2];
          if (0x7fffffffffffffffU - lVar14 < 2) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          puVar13 = local_e8;
          if (0xf < (ulonglong)local_e8[3]) {
            puVar13 = (undefined8 *)*local_e8;
          }
          local_128 = (undefined8 ****)0x0;
          uStack_120 = 0;
          local_118 = 0;
          uStack_110 = 0;
          uVar1 = lVar14 + 2;
          uVar12 = 0xf;
          ppppuVar7 = &local_128;
          if (0xf < uVar1) {
            uVar12 = uVar1 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            ppppuVar7 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
            local_128 = ppppuVar7;
          }
          local_118 = uVar1;
          uStack_110 = uVar12;
          FUN_1e5dd16b4d0(ppppuVar7,puVar13,lVar14);
          *(undefined2 *)((longlong)ppppuVar7 + lVar14) = 0x202c;
          *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
          if (0xf < (ulonglong)puVar9[7]) {
            plVar6 = (longlong *)*plVar6;
          }
          puVar8 = (ulonglong *)FUN_1e5dcc2a7f0(&local_128,plVar6,puVar9[6]);
          local_108 = *puVar8;
          uStack_100 = puVar8[1];
          local_f8 = puVar8[2];
          uStack_f0 = puVar8[3];
          puVar8[3] = 0xf;
          *(undefined1 *)puVar8 = 0;
          puVar8[2] = 0;
          puVar9 = (undefined8 *)FUN_1e5dcc2a7f0(&local_108,&DAT_1e5dd2706f4);
          pcVar10 = (char *)*puVar9;
          uVar3 = puVar9[1];
          uVar4 = puVar9[2];
          uVar1 = puVar9[3];
          *(undefined1 *)puVar9 = 0;
          puVar9[2] = 0;
          puVar9[3] = 0xf;
          if (0xf < DAT_1e5dd2fabc0) {
            if ((0xfff < DAT_1e5dd2fabc0 + 1) &&
               ((char *)0x1f < DAT_1e5dd2faba8 + (-8 - *(longlong *)(DAT_1e5dd2faba8 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          DAT_1e5dd2faba8 = pcVar10;
          uRam000001e5dd2fabb0 = uVar3;
          _DAT_1e5dd2fabb8 = uVar4;
          DAT_1e5dd2fabc0 = uVar1;
          if (0xf < uStack_f0) {
            if ((0xfff < uStack_f0 + 1) && (0x1f < (local_108 - *(longlong *)(local_108 - 8)) - 8))
            {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_f8 = 0;
          uStack_f0 = 0xf;
          local_108 = local_108 & 0xffffffffffffff00;
          if (0xf < uStack_110) {
            if ((0xfff < uStack_110 + 1) &&
               (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          iVar11 = (int)local_134;
          param_4 = local_res20[0];
        }
        iVar11 = iVar11 + 1;
        local_134 = CONCAT44(local_134._4_4_,iVar11);
      }
      local_138 = local_138 + 1;
    } while (local_138 < param_4);
  }
  pcVar10 = (char *)&DAT_1e5dd2faba8;
  if (0xf < DAT_1e5dd2fabc0) {
    pcVar10 = DAT_1e5dd2faba8;
  }
  cVar5 = FUN_1e5dce0d0f0(param_1,pcVar10);
  if (cVar5 != '\0') {
    local_res20[0] = 0;
    if (0 < param_4) {
      local_134 = 0;
      do {
        plVar6 = (longlong *)FUN_1e5dccd1df0(param_2,local_90,local_res20);
        lVar14 = *plVar6;
        cVar5 = FUN_1e5dce1d3c0(*(undefined8 *)(param_3 + (longlong)local_res20[0] * 8),
                                *(undefined1 *)(lVar14 + 0x14),1,&local_134);
        if (cVar5 != '\0') {
          *(bool *)(lVar14 + 0x14) = *(char *)(lVar14 + 0x14) == '\0';
        }
        local_res20[0] = local_res20[0] + 1;
      } while (local_res20[0] < param_4);
    }
    FUN_1e5dcdd8650();
  }
  uVar1 = DAT_1e5dd2fabc0;
  if (DAT_1e5dd2fabc0 < 0x10) {
    uVar12 = 0x7fffffffffffffff;
    if (DAT_1e5dd2fabc0 <= 0x7fffffffffffffff - (DAT_1e5dd2fabc0 >> 1)) {
      uVar2 = DAT_1e5dd2fabc0 + (DAT_1e5dd2fabc0 >> 1);
      uVar12 = 0x1f;
      if (0x1f < uVar2) {
        uVar12 = uVar2;
      }
    }
    pcVar10 = (char *)FUN_1e5dcc108e0(uVar12 + 1);
    _DAT_1e5dd2fabb8 = 0x10;
    DAT_1e5dd2fabc0 = uVar12;
    builtin_strncpy(pcVar10,"nothing selected",0x11);
    if (0xf < uVar1) {
      FUN_1e5dcc11830(&DAT_1e5dd2faba8,DAT_1e5dd2faba8,uVar1);
    }
  }
  else {
    pcVar10 = (char *)&DAT_1e5dd2faba8;
    if (0xf < DAT_1e5dd2fabc0) {
      pcVar10 = DAT_1e5dd2faba8;
    }
    _DAT_1e5dd2fabb8 = 0x10;
    FUN_1e5dd16b4d0(pcVar10,"nothing selected",0x10);
    pcVar10[0x10] = '\0';
    pcVar10 = DAT_1e5dd2faba8;
  }
  DAT_1e5dd2faba8 = pcVar10;
  FUN_1e5dcc2a450(&local_e8);
  return;
}

