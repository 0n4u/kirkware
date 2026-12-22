/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc83740
 * RVA: 0x83740
 * Ghidra symbol: FUN_1e5dcc83740
 * Signature: undefined FUN_1e5dcc83740(void)
 */

undefined8 FUN_1e5dcc83740(undefined8 param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 ****ppppuVar4;
  char *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  char ***local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  char ***local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined8 ***local_b8 [3];
  ulonglong local_a0;
  undefined8 ***local_98 [2];
  undefined8 local_88;
  ulonglong local_80;
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  FUN_1e5dcc52d50(local_98,param_1,1);
  local_f8 = (char ***)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_f8 = (char ***)FUN_1e5dcc108e0(0x20);
  local_e8 = 0x1a;
  local_e0 = 0x1f;
  *local_f8 = (char **)0x65726365735c3a43;
  local_f8[1] = (char **)0x6563697672657374;
  local_f8[2] = (char **)0x6170736b726f775c;
  *(undefined2 *)(local_f8 + 3) = 0x6563;
  *(char *)((longlong)local_f8 + 0x1a) = '\0';
  local_d8 = (char ***)local_98;
  if (0xf < local_80) {
    local_d8 = (char ***)local_98[0];
  }
  local_d0 = local_88;
  FUN_1e5dcc881c0(local_58,&local_d8,0);
  local_d8 = (char ***)&local_f8;
  if (0xf < local_e0) {
    local_d8 = local_f8;
  }
  local_d0 = local_e8;
  FUN_1e5dcc881c0(local_78,&local_d8,0);
  FUN_1e5dcc7b790(local_38,local_78,local_58);
  FUN_1e5dcc877e0(local_78);
  FUN_1e5dcc877e0(local_58);
  FUN_1e5dcc7e220(local_b8,local_38);
  puVar1 = (undefined8 *)FUN_1e5dcc7aa90(local_b8,&local_d8);
  uVar3 = puVar1[2];
  if (0xf < (ulonglong)puVar1[3]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  uVar7 = 0xffffffffffffffff;
  if (local_e8 == 0) {
    if (uVar3 != 0xffffffffffffffff) {
      uVar7 = uVar3;
    }
  }
  else if (local_e8 <= uVar3) {
    lVar2 = -1;
    if (uVar3 - local_e8 != -1) {
      lVar2 = uVar3 - local_e8;
    }
    lVar6 = lVar2 + local_e8 + (longlong)puVar1;
    lVar2 = thunk_FUN_1e5dd09e170(puVar1,lVar6);
    if (lVar2 != lVar6) {
      uVar7 = lVar2 - (longlong)puVar1;
    }
  }
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = (char ***)((ulonglong)local_d8 & 0xffffffffffffff00);
  if (uVar7 == 0) {
    ppppuVar4 = local_b8;
    if (7 < local_a0) {
      ppppuVar4 = (undefined8 ****)local_b8[0];
    }
    uVar3 = FUN_1e5dd0a14b0(ppppuVar4);
    if ((int)(uVar3 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c1b0("remove",uVar3 >> 0x20,local_b8);
    }
    if ((char)uVar3 != '\0') goto LAB_1e5dcc83978;
    pcVar5 = "fs.delfile, file does not exist or could not be deleted";
  }
  else {
    pcVar5 = "fs.delfile, attempt to escape directory";
  }
  (*DAT_1e5dd3ea218)(param_1,pcVar5);
LAB_1e5dcc83978:
  FUN_1e5dcc877e0(local_b8);
  FUN_1e5dcc877e0(local_38);
  if (0xf < local_e0) {
    if ((0xfff < local_e0 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = 0;
  local_e0 = 0xf;
  local_f8 = (char ***)((ulonglong)local_f8 & 0xffffffffffffff00);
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

