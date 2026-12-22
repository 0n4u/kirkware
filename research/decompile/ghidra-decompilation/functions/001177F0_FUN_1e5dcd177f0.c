/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd177f0
 * RVA: 0x1177F0
 * Ghidra symbol: FUN_1e5dcd177f0
 * Signature: undefined FUN_1e5dcd177f0(void)
 */

undefined4 * FUN_1e5dcd177f0(undefined4 *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong *******ppppppplVar4;
  int iVar5;
  longlong *******ppppppplVar6;
  longlong *******ppppppplVar7;
  longlong lVar8;
  ulonglong uVar9;
  int local_58 [2];
  undefined **local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  longlong ******local_28 [2];
  longlong local_18;
  ulonglong local_10;
  
  *(undefined1 *)(param_1 + 7) = 0;
  if (param_2 == (undefined4 *)0x0) {
    return param_1;
  }
  if (*(char *)(param_2 + 8) != '\x01') {
    if (param_2 == (undefined4 *)0x0) {
      return param_1;
    }
    if (*(char *)(param_2 + 8) != '\x02') {
      return param_1;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    uVar2 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 4) = uVar2;
    param_1[6] = param_2[6];
    *(undefined1 *)(param_1 + 7) = 1;
    return param_1;
  }
  FUN_1e5dcc0f400(local_28);
  uVar3 = local_10;
  ppppppplVar7 = (longlong *******)local_28[0];
  ppppppplVar6 = local_28;
  if (0xf < local_10) {
    ppppppplVar6 = (longlong *******)local_28[0];
  }
  if (local_18 == 9) {
    lVar8 = (longlong)*ppppppplVar6 + -0x736f686c61636f6c;
    if (lVar8 == 0) {
      lVar8 = (ulonglong)*(byte *)(ppppppplVar6 + 1) - 0x74;
    }
    if (lVar8 != 0) goto LAB_1e5dcd1791d;
    if (8 < local_10) {
      ppppppplVar7 = local_28;
      if (0xf < local_10) {
        ppppppplVar7 = (longlong *******)local_28[0];
      }
      local_18 = 9;
      FUN_1e5dd16b4d0(ppppppplVar7,&DAT_1e5dd2698e8,9);
      *(undefined1 *)((longlong)ppppppplVar7 + 9) = 0;
      ppppppplVar7 = (longlong *******)local_28[0];
      uVar9 = local_10;
      ppppppplVar4 = (longlong *******)local_28[0];
      goto LAB_1e5dcd179f8;
    }
    uVar9 = 0x7fffffffffffffff;
    if (local_10 <= 0x7fffffffffffffff - (local_10 >> 1)) {
      local_10 = local_10 + (local_10 >> 1);
      uVar9 = 0xf;
      if (0xf < local_10) {
        uVar9 = local_10;
      }
    }
    ppppppplVar7 = (longlong *******)FUN_1e5dcc108e0(uVar9 + 1);
    local_18 = 9;
    *ppppppplVar7 = (longlong ******)0x2e302e302e373231;
    *(undefined1 *)(ppppppplVar7 + 1) = 0x31;
    *(undefined1 *)((longlong)ppppppplVar7 + 9) = 0;
    local_10 = uVar9;
  }
  else {
LAB_1e5dcd1791d:
    ppppppplVar6 = local_28;
    if (0xf < local_10) {
      ppppppplVar6 = (longlong *******)local_28[0];
    }
    uVar9 = uVar3;
    ppppppplVar4 = (longlong *******)local_28[0];
    if ((local_18 != 0xd) ||
       (iVar5 = memcmp(ppppppplVar6,"ip6-localhost",0xd),
       ppppppplVar4 = (longlong *******)local_28[0], iVar5 != 0)) goto LAB_1e5dcd179f8;
    if (2 < uVar3) {
      ppppppplVar6 = local_28;
      if (0xf < uVar3) {
        ppppppplVar6 = ppppppplVar7;
      }
      local_18 = 3;
      FUN_1e5dd16b4d0(ppppppplVar6,&DAT_1e5dd269950,3);
      *(undefined1 *)((longlong)ppppppplVar6 + 3) = 0;
      ppppppplVar7 = (longlong *******)local_28[0];
      uVar9 = local_10;
      ppppppplVar4 = (longlong *******)local_28[0];
      goto LAB_1e5dcd179f8;
    }
    uVar9 = 0x7fffffffffffffff;
    if (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1)) {
      uVar1 = (uVar3 >> 1) + uVar3;
      uVar9 = 0xf;
      if (0xf < uVar1) {
        uVar9 = uVar1;
      }
    }
    ppppppplVar7 = (longlong *******)FUN_1e5dcc108e0(uVar9 + 1);
    local_18 = 3;
    *(undefined2 *)ppppppplVar7 = 0x3a3a;
    *(undefined1 *)((longlong)ppppppplVar7 + 2) = 0x31;
    *(undefined1 *)((longlong)ppppppplVar7 + 3) = 0;
    local_10 = uVar9;
  }
  uVar9 = local_10;
  ppppppplVar4 = ppppppplVar7;
  if (0xf < uVar3) {
    FUN_1e5dcc11830(local_28,local_28[0],uVar3);
    uVar9 = local_10;
  }
LAB_1e5dcd179f8:
  local_28[0] = (longlong ******)ppppppplVar4;
  ppppppplVar6 = local_28;
  if (0xf < uVar9) {
    ppppppplVar6 = ppppppplVar7;
  }
  local_58[0] = 0;
  local_50 = &PTR_PTR_1e5dd2faa68;
  FUN_1e5dccd8ea0(&local_48,ppppppplVar6);
  if (local_58[0] == 0) {
    *param_1 = local_48;
    param_1[1] = local_44;
    param_1[2] = local_40;
    param_1[3] = uStack_3c;
    param_1[4] = uStack_38;
    param_1[5] = uStack_34;
    param_1[6] = local_30;
    if (*(char *)(param_1 + 7) == '\0') {
      *(undefined1 *)(param_1 + 7) = 1;
    }
    if (0xf < local_10) {
      if ((0xfff < local_10 + 1) &&
         (0x1f < (ulonglong)((longlong)local_28[0] + (-8 - (longlong)local_28[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd62e0(local_58);
}

