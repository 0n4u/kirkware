/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc82e00
 * RVA: 0x82E00
 * Ghidra symbol: FUN_1e5dcc82e00
 * Signature: undefined FUN_1e5dcc82e00(void)
 */

undefined8 FUN_1e5dcc82e00(undefined8 param_1)

{
  undefined **ppuVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined **ppuVar7;
  char ***local_e8;
  undefined **local_e0;
  char ***local_d8;
  undefined8 uStack_d0;
  undefined **local_c8;
  ulonglong local_c0;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined8 ***local_98 [2];
  undefined8 local_88;
  ulonglong local_80;
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  FUN_1e5dcc52d50(local_98,param_1,1);
  local_d8 = (char ***)0x0;
  uStack_d0 = 0;
  local_c8 = (undefined **)0x0;
  local_c0 = 0;
  local_d8 = (char ***)FUN_1e5dcc108e0(0x20);
  local_c8 = (undefined **)0x1a;
  local_c0 = 0x1f;
  *local_d8 = (char **)0x65726365735c3a43;
  local_d8[1] = (char **)0x6563697672657374;
  local_d8[2] = (char **)0x6170736b726f775c;
  *(undefined2 *)(local_d8 + 3) = 0x6563;
  *(char *)((longlong)local_d8 + 0x1a) = '\0';
  local_e8 = (char ***)local_98;
  if (0xf < local_80) {
    local_e8 = (char ***)local_98[0];
  }
  local_e0 = (undefined **)local_88;
  FUN_1e5dcc881c0(local_58,&local_e8,0);
  local_e8 = (char ***)&local_d8;
  if (0xf < local_c0) {
    local_e8 = local_d8;
  }
  local_e0 = local_c8;
  FUN_1e5dcc881c0(&local_b8,&local_e8,0);
  FUN_1e5dcc7b790(local_38,&local_b8,local_58);
  FUN_1e5dcc877e0(&local_b8);
  FUN_1e5dcc877e0(local_58);
  FUN_1e5dcc7e220(local_78,local_38);
  puVar4 = (undefined8 *)FUN_1e5dcc7aa90(local_78,&local_b8);
  ppuVar1 = (undefined **)puVar4[2];
  if (0xf < (ulonglong)puVar4[3]) {
    puVar4 = (undefined8 *)*puVar4;
  }
  ppuVar7 = (undefined **)0xffffffffffffffff;
  if (local_c8 == (undefined **)0x0) {
    if (ppuVar1 != (undefined **)0xffffffffffffffff) {
      ppuVar7 = ppuVar1;
    }
  }
  else if (local_c8 <= ppuVar1) {
    lVar5 = -1;
    if ((longlong)ppuVar1 - (longlong)local_c8 != -1) {
      lVar5 = (longlong)ppuVar1 - (longlong)local_c8;
    }
    lVar6 = lVar5 + (longlong)local_c8 + (longlong)puVar4;
    lVar5 = thunk_FUN_1e5dd09e170(puVar4,lVar6);
    if (lVar5 != lVar6) {
      ppuVar7 = (undefined **)(lVar5 - (longlong)puVar4);
    }
  }
  if (0xf < uStack_a0) {
    if ((0xfff < uStack_a0 + 1) &&
       (0x1f < (CONCAT71(uStack_b7,local_b8) - *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  pcVar2 = DAT_1e5dd3ea598;
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = 0;
  if (ppuVar7 == (undefined **)0x0) {
    local_e8 = (char ***)((ulonglong)local_e8 & 0xffffffff00000000);
    local_e0 = &PTR_PTR_1e5dd2faa68;
    uVar3 = FUN_1e5dcc7cfb0(local_78,&local_e8);
    if ((int)local_e8 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c220("create_directories",&local_e8,local_78);
    }
    (*pcVar2)(param_1,uVar3);
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"fs.makefolder, attempt to escape directory");
  }
  FUN_1e5dcc877e0(local_78);
  FUN_1e5dcc877e0(local_38);
  if (0xf < local_c0) {
    if ((0xfff < local_c0 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = (undefined **)0x0;
  local_c0 = 0xf;
  local_d8 = (char ***)((ulonglong)local_d8 & 0xffffffffffffff00);
  if (0xf < local_80) {
    if ((0xfff < local_80 + 1) &&
       (0x1f < (ulonglong)((longlong)local_98[0] + (-8 - (longlong)local_98[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 0;
}

