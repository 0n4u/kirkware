/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc822d0
 * RVA: 0x822D0
 * Ghidra symbol: FUN_1e5dcc822d0
 * Signature: undefined FUN_1e5dcc822d0(void)
 */

undefined8 FUN_1e5dcc822d0(undefined8 param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  char ***local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  ulonglong local_f0;
  char ***local_e8;
  ulonglong local_e0;
  undefined1 local_d8;
  undefined7 uStack_d7;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined8 ***local_b8 [2];
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar7 = 1;
  FUN_1e5dcc52d50(local_b8,param_1,1);
  local_108 = (char ***)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_108 = (char ***)FUN_1e5dcc108e0(0x20);
  local_f8 = 0x1a;
  local_f0 = 0x1f;
  *local_108 = (char **)0x65726365735c3a43;
  local_108[1] = (char **)0x6563697672657374;
  local_108[2] = (char **)0x6170736b726f775c;
  *(undefined2 *)(local_108 + 3) = 0x6563;
  *(char *)((longlong)local_108 + 0x1a) = '\0';
  local_e8 = (char ***)local_b8;
  if (0xf < local_a0) {
    local_e8 = (char ***)local_b8[0];
  }
  local_e0 = local_a8;
  FUN_1e5dcc881c0(local_68,&local_e8,0);
  local_e8 = (char ***)&local_108;
  if (0xf < local_f0) {
    local_e8 = local_108;
  }
  local_e0 = local_f8;
  FUN_1e5dcc881c0(&local_d8,&local_e8,0);
  FUN_1e5dcc7b790(local_48,&local_d8,local_68);
  FUN_1e5dcc877e0(&local_d8);
  FUN_1e5dcc877e0(local_68);
  FUN_1e5dcc7e220(local_88,local_48);
  puVar3 = (undefined8 *)FUN_1e5dcc7aa90(local_88,&local_d8);
  uVar1 = puVar3[2];
  if (0xf < (ulonglong)puVar3[3]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  uVar6 = 0xffffffffffffffff;
  if (local_f8 == 0) {
    if (uVar1 != 0xffffffffffffffff) {
      uVar6 = uVar1;
    }
  }
  else if (local_f8 <= uVar1) {
    lVar4 = -1;
    if (uVar1 - local_f8 != -1) {
      lVar4 = uVar1 - local_f8;
    }
    lVar5 = lVar4 + local_f8 + (longlong)puVar3;
    lVar4 = thunk_FUN_1e5dd09e170(puVar3,lVar5);
    if (lVar4 != lVar5) {
      uVar6 = lVar4 - (longlong)puVar3;
    }
  }
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) &&
       (0x1f < (CONCAT71(uStack_d7,local_d8) - *(longlong *)(CONCAT71(uStack_d7,local_d8) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  pcVar2 = DAT_1e5dd3ea598;
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = 0;
  if (uVar6 == 0) {
    puVar3 = (undefined8 *)FUN_1e5dcc7cea0(&local_e8,local_88);
    local_98 = *puVar3;
    if ((*(int *)(puVar3 + 1) != 0) && (((int)local_98 - 1U & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c1b0("status",*(int *)(puVar3 + 1),local_88);
    }
    (*pcVar2)(param_1,(int)local_98 == 3);
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"fs.isfolder, attempt to escape directory");
    uVar7 = 0;
  }
  FUN_1e5dcc877e0(local_88);
  FUN_1e5dcc877e0(local_48);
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
  local_108 = (char ***)((ulonglong)local_108 & 0xffffffffffffff00);
  if (0xf < local_a0) {
    if ((0xfff < local_a0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - (longlong)local_b8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar7;
}

