/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc30840
 * RVA: 0x30840
 * Ghidra symbol: FUN_1e5dcc30840
 * Signature: undefined FUN_1e5dcc30840(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc30d1e) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc30d31) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc30d83) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc30d46) */

undefined8 FUN_1e5dcc30840(char *param_1)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  longlong local_d8;
  ulonglong local_c0;
  longlong local_b8;
  ulonglong local_a0;
  longlong local_98;
  ulonglong local_80;
  longlong local_78;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_40;
  
  if (*(ulonglong *)(param_1 + 0x18) < 0x10) {
    pcVar9 = param_1 + *(longlong *)(param_1 + 0x10);
    pcVar10 = param_1;
  }
  else {
    pcVar9 = *(char **)param_1 + *(longlong *)(param_1 + 0x10);
    pcVar10 = *(char **)param_1;
  }
  for (; pcVar10 != pcVar9; pcVar10 = pcVar10 + 1) {
    iVar7 = tolower((int)*pcVar10);
    *pcVar10 = (char)iVar7;
  }
  bVar6 = false;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  pcVar10 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar10 = *(char **)param_1;
  }
  if (((uVar1 < 5) ||
      (pcVar9 = (char *)thunk_FUN_1e5dd09f340(pcVar10,pcVar10 + uVar1), pcVar9 == pcVar10 + uVar1))
     || ((longlong)pcVar9 - (longlong)pcVar10 == -1)) {
    bVar6 = true;
    bVar5 = false;
    bVar4 = false;
    bVar3 = false;
    bVar2 = false;
    local_40 = 0xf;
    local_58 = 0x646f6d;
    uVar1 = *(ulonglong *)(param_1 + 0x10);
    pcVar10 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar10 = *(char **)param_1;
    }
    if (((uVar1 < 3) ||
        (pcVar9 = (char *)thunk_FUN_1e5dd09f340(pcVar10,pcVar10 + uVar1), pcVar9 == pcVar10 + uVar1)
        ) || ((longlong)pcVar9 - (longlong)pcVar10 == -1)) {
      local_a0 = 0xf;
      local_b8 = 0x726567616e616d;
      bVar6 = true;
      bVar5 = true;
      bVar4 = false;
      bVar3 = false;
      bVar2 = false;
      uVar1 = *(ulonglong *)(param_1 + 0x10);
      pcVar10 = param_1;
      if (0xf < *(ulonglong *)(param_1 + 0x18)) {
        pcVar10 = *(char **)param_1;
      }
      if (((uVar1 < 7) ||
          (pcVar9 = (char *)thunk_FUN_1e5dd09f340(pcVar10,pcVar10 + uVar1),
          pcVar9 == pcVar10 + uVar1)) || ((longlong)pcVar9 - (longlong)pcVar10 == -1)) {
        local_60 = 0xf;
        local_78 = 0x65706f6c65766564;
        bVar6 = true;
        bVar5 = true;
        bVar4 = true;
        bVar3 = false;
        bVar2 = false;
        uVar1 = *(ulonglong *)(param_1 + 0x10);
        pcVar10 = param_1;
        if (0xf < *(ulonglong *)(param_1 + 0x18)) {
          pcVar10 = *(char **)param_1;
        }
        if (((uVar1 < 9) ||
            (pcVar9 = (char *)thunk_FUN_1e5dd09f340(pcVar10,pcVar10 + uVar1),
            pcVar9 == pcVar10 + uVar1)) || ((longlong)pcVar9 - (longlong)pcVar10 == -1)) {
          local_80 = 0xf;
          local_98 = 0x72656e776f;
          bVar6 = true;
          bVar5 = true;
          bVar4 = true;
          bVar3 = true;
          bVar2 = false;
          uVar1 = *(ulonglong *)(param_1 + 0x10);
          pcVar10 = param_1;
          if (0xf < *(ulonglong *)(param_1 + 0x18)) {
            pcVar10 = *(char **)param_1;
          }
          if (((uVar1 < 5) ||
              (pcVar9 = (char *)thunk_FUN_1e5dd09f340(pcVar10,pcVar10 + uVar1),
              pcVar9 == pcVar10 + uVar1)) || ((longlong)pcVar9 - (longlong)pcVar10 == -1)) {
            local_c0 = 0xf;
            local_d8 = 0x6666617473;
            bVar6 = true;
            bVar5 = true;
            bVar4 = true;
            bVar3 = true;
            bVar2 = true;
            uVar1 = *(ulonglong *)(param_1 + 0x10);
            pcVar10 = param_1;
            if (0xf < *(ulonglong *)(param_1 + 0x18)) {
              pcVar10 = *(char **)param_1;
            }
            if (((uVar1 < 5) ||
                (pcVar9 = (char *)thunk_FUN_1e5dd09f340(pcVar10,pcVar10 + uVar1),
                pcVar9 == pcVar10 + uVar1)) || ((longlong)pcVar9 - (longlong)pcVar10 == -1)) {
              local_c0 = 0xf;
              uVar8 = 0;
              goto LAB_1e5dcc30b6d;
            }
          }
        }
      }
    }
  }
  uVar8 = 1;
LAB_1e5dcc30b6d:
  if ((bVar2) && (0xf < local_c0)) {
    if ((0xfff < local_c0 + 1) && (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((bVar3) && (0xf < local_80)) {
    if ((0xfff < local_80 + 1) && (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((bVar4) && (0xf < local_60)) {
    if ((0xfff < local_60 + 1) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((bVar5) && (0xf < local_a0)) {
    if ((0xfff < local_a0 + 1) && (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((bVar6) && (0xf < local_40)) {
    if ((0xfff < local_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc10ce0(param_1);
  return uVar8;
}

