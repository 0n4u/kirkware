/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004fa0
 * RVA: 0x404FA0
 * Ghidra symbol: FUN_1e5dd004fa0
 * Signature: undefined FUN_1e5dd004fa0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dd004fa0(longlong param_1,undefined8 *param_2,char param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  lVar2 = 0;
  if ((*(int *)(param_1 + 0x9b8) == 0) && (param_3 == '\0')) {
    return 0;
  }
  if (param_2 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)FUN_1e5dd010ae0(&local_68);
    param_2 = &local_48;
    local_48 = *puVar1;
    uStack_40 = puVar1[1];
  }
  if (*(int *)(param_1 + 0x9b8) == 0) {
    lVar3 = lVar2;
    if (param_3 == '\0') goto LAB_1e5dd005091;
  }
  else {
    local_58 = *(undefined4 *)(param_1 + 0xb78);
    uStack_54 = *(undefined4 *)(param_1 + 0xb7c);
    uStack_50 = *(undefined4 *)(param_1 + 0xb80);
    uStack_4c = *(undefined4 *)(param_1 + 0xb84);
    local_68 = *(undefined4 *)param_2;
    uStack_64 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_60 = *(undefined4 *)(param_2 + 1);
    uStack_5c = *(undefined4 *)((longlong)param_2 + 0xc);
    lVar2 = FUN_1e5dd010b70(&local_68,&local_58);
    lVar2 = (ulonglong)*(uint *)(param_1 + 0x9b8) - lVar2;
    if (lVar2 == 0) {
      lVar2 = -1;
    }
    if (param_3 == '\0') {
      return lVar2;
    }
  }
  local_68 = *(undefined4 *)(param_1 + 0xb68);
  uStack_64 = *(undefined4 *)(param_1 + 0xb6c);
  uStack_60 = *(undefined4 *)(param_1 + 0xb70);
  uStack_5c = *(undefined4 *)(param_1 + 0xb74);
  local_58 = *(undefined4 *)param_2;
  uStack_54 = *(undefined4 *)((longlong)param_2 + 4);
  uStack_50 = *(undefined4 *)(param_2 + 1);
  uStack_4c = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar4 = 300000;
  if (*(uint *)(param_1 + 0x9bc) != 0) {
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x9bc);
  }
  lVar3 = FUN_1e5dd010b70(&local_58,&local_68);
  lVar3 = uVar4 - lVar3;
  if (lVar3 == 0) {
    lVar3 = -1;
  }
  if (lVar2 == 0) {
    return lVar3;
  }
LAB_1e5dd005091:
  if (lVar3 < lVar2) {
    lVar2 = lVar3;
  }
  return lVar2;
}

