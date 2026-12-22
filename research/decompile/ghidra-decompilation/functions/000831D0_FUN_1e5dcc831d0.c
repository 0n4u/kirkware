/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc831d0
 * RVA: 0x831D0
 * Ghidra symbol: FUN_1e5dcc831d0
 * Signature: undefined FUN_1e5dcc831d0(void)
 */

undefined8 FUN_1e5dcc831d0(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  char ******local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined8 local_d8;
  ulonglong uStack_d0;
  char ******local_c8;
  ulonglong local_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [48];
  
  FUN_1e5dcc52d50(&local_e8,param_1,1);
  local_108 = (char ******)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_108 = (char ******)FUN_1e5dcc108e0(0x20);
  local_f8 = 0x1a;
  local_f0 = 0x1f;
  *local_108 = (char *****)0x65726365735c3a43;
  local_108[1] = (char *****)0x6563697672657374;
  local_108[2] = (char *****)0x6170736b726f775c;
  *(undefined2 *)(local_108 + 3) = 0x6563;
  *(char *)((longlong)local_108 + 0x1a) = '\0';
  local_c8 = (char ******)&local_e8;
  if (0xf < uStack_d0) {
    local_c8 = (char ******)CONCAT71(uStack_e7,local_e8);
  }
  local_c0 = local_d8;
  FUN_1e5dcc881c0(local_48,&local_c8,0);
  local_c8 = (char ******)&local_108;
  if (0xf < local_f0) {
    local_c8 = local_108;
  }
  local_c0 = local_f8;
  FUN_1e5dcc881c0(local_68,&local_c8,0);
  FUN_1e5dcc7b790(local_88,local_68,local_48);
  FUN_1e5dcc877e0(local_68);
  FUN_1e5dcc877e0(local_48);
  FUN_1e5dcc7e220(local_a8,local_88);
  puVar2 = (undefined8 *)FUN_1e5dcc7aa90(local_a8,&local_c8);
  uVar1 = puVar2[2];
  if (0xf < (ulonglong)puVar2[3]) {
    puVar2 = (undefined8 *)*puVar2;
  }
  uVar5 = 0xffffffffffffffff;
  if (local_f8 == 0) {
    if (uVar1 != 0xffffffffffffffff) {
      uVar5 = uVar1;
    }
  }
  else if (local_f8 <= uVar1) {
    lVar3 = -1;
    if (uVar1 - local_f8 != -1) {
      lVar3 = uVar1 - local_f8;
    }
    lVar4 = lVar3 + local_f8 + (longlong)puVar2;
    lVar3 = thunk_FUN_1e5dd09e170(puVar2,lVar4);
    if (lVar3 != lVar4) {
      uVar5 = lVar3 - (longlong)puVar2;
    }
  }
  if (0xf < uStack_b0) {
    if ((0xfff < uStack_b0 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = (char ******)((ulonglong)local_c8 & 0xffffffffffffff00);
  if (uVar5 == 0) {
    lVar3 = FUN_1e5dcc7d540(local_a8);
    if (lVar3 == 0) {
      (*DAT_1e5dd3ea218)(param_1,"fs.delfolder, folder does not exist or could not be deleted");
      FUN_1e5dcc877e0(local_a8);
      FUN_1e5dcc877e0(local_88);
      if (0xf < local_f0) {
        if ((0xfff < local_f0 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_f8 = 0;
      local_f0 = 0xf;
      local_108 = (char ******)((ulonglong)local_108 & 0xffffffffffffff00);
      if (uStack_d0 < 0x10) {
        return 0;
      }
      if ((0xfff < uStack_d0 + 1) &&
         (0x1f < (CONCAT71(uStack_e7,local_e8) - *(longlong *)(CONCAT71(uStack_e7,local_e8) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
      return 0;
    }
    FUN_1e5dcc877e0(local_a8);
    FUN_1e5dcc877e0(local_88);
    if (0xf < local_f0) {
      if ((0xfff < local_f0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_108 + (-8 - (longlong)local_108[-1]))))
      goto LAB_1e5dcc83710;
      thunk_FUN_1e5dcd2e250();
    }
    local_108 = (char ******)((ulonglong)local_108 & 0xffffffffffffff00);
    if (uStack_d0 < 0x10) {
      return 0;
    }
    if (uStack_d0 + 1 < 0x1000) goto LAB_1e5dcc834ac;
    lVar3 = CONCAT71(uStack_e7,local_e8) - *(longlong *)(CONCAT71(uStack_e7,local_e8) + -8);
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"fs.delfolder, attempt to escape directory");
    FUN_1e5dcc877e0(local_a8);
    FUN_1e5dcc877e0(local_88);
    if (0xf < local_f0) {
      if ((0xfff < local_f0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
LAB_1e5dcc83710:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_108 = (char ******)((ulonglong)local_108 & 0xffffffffffffff00);
    if (uStack_d0 < 0x10) {
      return 0;
    }
    if (uStack_d0 + 1 < 0x1000) goto LAB_1e5dcc834ac;
    lVar3 = CONCAT71(uStack_e7,local_e8) - *(longlong *)(CONCAT71(uStack_e7,local_e8) + -8);
  }
  if (0x1f < lVar3 - 8U) {
    local_f0 = 0xf;
    local_f8 = 0;
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcc834ac:
  local_f0 = 0xf;
  local_f8 = 0;
  thunk_FUN_1e5dcd2e250();
  return 0;
}

