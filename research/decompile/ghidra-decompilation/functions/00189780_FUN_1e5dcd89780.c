/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd89780
 * RVA: 0x189780
 * Ghidra symbol: FUN_1e5dcd89780
 * Signature: undefined FUN_1e5dcd89780(void)
 */

void FUN_1e5dcd89780(void)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  ULONGLONG UVar7;
  char *pcVar8;
  undefined8 *******pppppppuVar9;
  char *pcVar10;
  longlong lVar11;
  undefined8 ******local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined4 local_b8;
  longlong local_b0;
  undefined8 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  longlong local_80;
  longlong lStack_78;
  undefined8 local_70;
  
  local_80 = 0;
  lStack_78 = 0;
  local_70 = 0;
  iVar5 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa6e0);
  lVar2 = DAT_1e5dd76b558;
  lVar11 = DAT_1e5dd76b550;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2fa72c == 0x7fffffff) {
    DAT_1e5dd2fa72c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  local_80 = DAT_1e5dd76b550;
  DAT_1e5dd76b550 = 0;
  lStack_78 = DAT_1e5dd76b558;
  DAT_1e5dd76b558 = 0;
  local_70 = DAT_1e5dd76b560;
  DAT_1e5dd76b560 = 0;
  FUN_1e5dd0a02d0(&DAT_1e5dd2fa6e0);
  do {
    if (lVar11 == lVar2) {
      FUN_1e5dcd8afc0(&local_80);
      return;
    }
    uStack_f0 = 0;
    local_e8 = 0;
    local_e0 = 0xf;
    local_f8 = (undefined8 *******)0x0;
    cVar4 = FUN_1e5dcd80a40(lVar11,&local_f8);
    if (cVar4 == '\0') {
      local_a0 = (char *)0x0;
      uStack_98 = 0;
      local_90 = 0;
      uStack_88 = 0;
      local_a0 = (char *)FUN_1e5dcc108e0(0x20);
      local_90 = 0x1a;
      uStack_88 = 0x1f;
      builtin_strncpy(local_a0,"[outgoing] replay failed: ",0x1b);
      pppppppuVar9 = &local_f8;
      if (0xf < local_e0) {
        pppppppuVar9 = (undefined8 *******)local_f8;
      }
      puVar6 = (undefined8 *)FUN_1e5dcc2a7f0(&local_a0,pppppppuVar9);
      pcVar8 = (char *)*puVar6;
      uStack_d0 = puVar6[1];
      local_c8 = puVar6[2];
      uVar1 = puVar6[3];
      *(undefined1 *)puVar6 = 0;
      puVar6[2] = 0;
      puVar6[3] = 0xf;
      local_d8 = pcVar8;
      uStack_c0 = uVar1;
      if (0xf < uStack_88) {
        if ((0xfff < uStack_88 + 1) &&
           ((char *)0x1f < local_a0 + (-8 - *(longlong *)(local_a0 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_90 = 0;
      uStack_88 = 0xf;
      local_a0 = (char *)((ulonglong)local_a0 & 0xffffffffffffff00);
      pcVar10 = (char *)&local_d8;
      if (0xf < uVar1) {
        pcVar10 = pcVar8;
      }
      if (DAT_1e5dd76e4c0 == 2) {
        FUN_1e5dce7dd50(&DAT_1e5dd76e380,pcVar10,1);
LAB_1e5dcd89989:
        FUN_1e5dce7e380(&DAT_1e5dd76e380,pcVar10);
      }
      else {
        if (DAT_1e5dd76e4c0 != 0) goto LAB_1e5dcd89989;
        FUN_1e5dce7dd50(&DAT_1e5dd76e380,pcVar10);
      }
      pcVar8 = (char *)&local_d8;
      if (0xf < uStack_c0) {
        pcVar8 = local_d8;
      }
      FUN_1e5dce826e0(pcVar8,2);
      uVar1 = uStack_c0;
    }
    else {
      if (DAT_1e5dd76e4c0 == 2) {
        FUN_1e5dce7dd50(&DAT_1e5dd76e380,"[outgoing] replay sent");
LAB_1e5dcd89a11:
        FUN_1e5dce7e380(&DAT_1e5dd76e380,"[outgoing] replay sent");
      }
      else {
        if (DAT_1e5dd76e4c0 != 0) goto LAB_1e5dcd89a11;
        FUN_1e5dce7dd50(&DAT_1e5dd76e380,"[outgoing] replay sent");
      }
      local_d8 = (char *)0x0;
      uStack_d0 = 0;
      local_d8 = (char *)FUN_1e5dcc108e0(0x20);
      local_c8 = 0x16;
      uStack_c0 = 0x1f;
      builtin_strncpy(local_d8,"[outgoing] replay sent",0x17);
      local_b8 = 0;
      UVar7 = GetTickCount64();
      puVar3 = DAT_1e5dd76b7e8;
      local_b0 = UVar7 + 3000;
      local_a8 = 0;
      if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
        FUN_1e5dce83a30();
        uVar1 = uStack_c0;
      }
      else {
        *DAT_1e5dd76b7e8 = (undefined4)local_d8;
        puVar3[1] = local_d8._4_4_;
        puVar3[2] = (undefined4)uStack_d0;
        puVar3[3] = uStack_d0._4_4_;
        *(undefined8 *)(puVar3 + 4) = 0x16;
        *(undefined8 *)(puVar3 + 6) = 0x1f;
        local_d8 = (char *)((ulonglong)local_d8 & 0xffffffffffffff00);
        puVar3[8] = 0;
        *(longlong *)(puVar3 + 10) = local_b0;
        *(undefined8 *)(puVar3 + 0xc) = 0;
        DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 0xe;
        uVar1 = 0xf;
      }
    }
    if (0xf < uVar1) {
      if ((0xfff < uVar1 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < local_e0) {
      if ((0xfff < local_e0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    lVar11 = lVar11 + 0x18;
  } while( true );
}

