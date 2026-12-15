/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8b4e0
 * RVA: 0x28B4E0
 * Ghidra symbol: FUN_1e5dce8b4e0
 * Signature: undefined FUN_1e5dce8b4e0(void)
 */

undefined8 FUN_1e5dce8b4e0(longlong param_1)

{
  char *pcVar1;
  int iVar2;
  byte *******pppppppbVar3;
  byte *pbVar4;
  undefined8 uVar5;
  byte *******pppppppbVar6;
  byte *pbVar7;
  longlong lVar8;
  byte ******local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  byte local_68;
  undefined7 uStack_67;
  ulonglong local_58;
  ulonglong local_50;
  byte local_48;
  undefined7 uStack_47;
  ulonglong local_38;
  ulonglong local_30;
  byte local_28;
  undefined7 uStack_27;
  ulonglong local_18;
  ulonglong local_10;
  
  if (DAT_1e5dd76c650 == '\0') {
    return 1;
  }
  local_88 = (byte ******)0x0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0;
  lVar8 = -1;
  do {
    pcVar1 = &DAT_1e5dd76c651 + lVar8;
    lVar8 = lVar8 + 1;
  } while (*pcVar1 != '\0');
  FUN_1e5dcc0ca90(&local_88);
  pppppppbVar3 = &local_88;
  if (0xf < local_70) {
    pppppppbVar3 = (byte *******)local_88;
  }
  pppppppbVar6 = (byte *******)((longlong)pppppppbVar3 + local_78);
  for (; pppppppbVar3 != pppppppbVar6; pppppppbVar3 = (byte *******)((longlong)pppppppbVar3 + 1)) {
    iVar2 = tolower((uint)*(byte *)pppppppbVar3);
    *(byte *)pppppppbVar3 = (byte)iVar2;
  }
  FUN_1e5dcc0f400(&local_28,param_1);
  FUN_1e5dcc0f400(&local_48,param_1 + 0x20);
  FUN_1e5dcc0f400(&local_68,param_1 + 0x40);
  pbVar4 = &local_28;
  if (0xf < local_10) {
    pbVar4 = (byte *)CONCAT71(uStack_27,local_28);
  }
  pbVar7 = &local_28;
  if (0xf < local_10) {
    pbVar7 = (byte *)CONCAT71(uStack_27,local_28);
  }
  pbVar7 = pbVar7 + local_18;
  for (; pbVar4 != pbVar7; pbVar4 = pbVar4 + 1) {
    iVar2 = tolower((uint)*pbVar4);
    *pbVar4 = (byte)iVar2;
  }
  pbVar4 = &local_48;
  if (0xf < local_30) {
    pbVar4 = (byte *)CONCAT71(uStack_47,local_48);
  }
  pbVar7 = &local_48;
  if (0xf < local_30) {
    pbVar7 = (byte *)CONCAT71(uStack_47,local_48);
  }
  pbVar7 = pbVar7 + local_38;
  for (; pbVar4 != pbVar7; pbVar4 = pbVar4 + 1) {
    iVar2 = tolower((uint)*pbVar4);
    *pbVar4 = (byte)iVar2;
  }
  pbVar4 = &local_68;
  if (0xf < local_50) {
    pbVar4 = (byte *)CONCAT71(uStack_67,local_68);
  }
  pbVar7 = &local_68;
  if (0xf < local_50) {
    pbVar7 = (byte *)CONCAT71(uStack_67,local_68);
  }
  pbVar7 = pbVar7 + local_58;
  for (; pbVar4 != pbVar7; pbVar4 = pbVar4 + 1) {
    iVar2 = tolower((uint)*pbVar4);
    *pbVar4 = (byte)iVar2;
  }
  pbVar4 = &local_28;
  if (0xf < local_10) {
    pbVar4 = (byte *)CONCAT71(uStack_27,local_28);
  }
  if ((local_18 < local_78) ||
     ((local_78 != 0 &&
      ((pbVar7 = (byte *)thunk_FUN_1e5dd09f340(pbVar4,pbVar4 + local_18),
       pbVar7 == pbVar4 + local_18 || ((longlong)pbVar7 - (longlong)pbVar4 == -1)))))) {
    pbVar4 = &local_48;
    if (0xf < local_30) {
      pbVar4 = (byte *)CONCAT71(uStack_47,local_48);
    }
    if ((local_38 < local_78) ||
       ((local_78 != 0 &&
        ((pbVar7 = (byte *)thunk_FUN_1e5dd09f340(pbVar4,pbVar4 + local_38),
         pbVar7 == pbVar4 + local_38 || ((longlong)pbVar7 - (longlong)pbVar4 == -1)))))) {
      pbVar4 = &local_68;
      if (0xf < local_50) {
        pbVar4 = (byte *)CONCAT71(uStack_67,local_68);
      }
      if ((local_58 < local_78) ||
         ((local_78 != 0 &&
          ((pbVar7 = (byte *)thunk_FUN_1e5dd09f340(pbVar4,pbVar4 + local_58),
           pbVar7 == pbVar4 + local_58 || ((longlong)pbVar7 - (longlong)pbVar4 == -1)))))) {
        uVar5 = 0;
        goto LAB_1e5dce8b736;
      }
    }
  }
  uVar5 = 1;
LAB_1e5dce8b736:
  if (0xf < local_50) {
    if ((0xfff < local_50 + 1) &&
       (0x1f < (CONCAT71(uStack_67,local_68) - *(longlong *)(CONCAT71(uStack_67,local_68) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = 0;
  local_50 = 0xf;
  local_68 = 0;
  if (0xf < local_30) {
    if ((0xfff < local_30 + 1) &&
       (0x1f < (CONCAT71(uStack_47,local_48) - *(longlong *)(CONCAT71(uStack_47,local_48) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_38 = 0;
  local_30 = 0xf;
  local_48 = 0;
  if (0xf < local_10) {
    if ((0xfff < local_10 + 1) &&
       (0x1f < (CONCAT71(uStack_27,local_28) - *(longlong *)(CONCAT71(uStack_27,local_28) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_18 = 0;
  local_10 = 0xf;
  local_28 = 0;
  if (0xf < local_70) {
    if ((0xfff < local_70 + 1) &&
       ((byte *)0x1f < (byte *)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar5;
}

