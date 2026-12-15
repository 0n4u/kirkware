/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004ef0
 * RVA: 0x404EF0
 * Ghidra symbol: FUN_1e5dd004ef0
 * Signature: undefined FUN_1e5dd004ef0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dd004ef0(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  if ((*(longlong *)(param_1 + 0x278 + (longlong)param_2 * 0x10) == 0) ||
     (*(int *)(param_1 + 0x298) == 0)) {
    lVar4 = 0;
  }
  else {
    if (param_3 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)FUN_1e5dd010ae0(&local_38);
      param_3 = &local_28;
      local_28 = *puVar2;
      uStack_20 = puVar2[1];
    }
    puVar1 = (undefined4 *)(param_1 + 0x278 + (longlong)param_2 * 0x10);
    local_38 = *puVar1;
    uStack_34 = puVar1[1];
    uStack_30 = puVar1[2];
    uStack_2c = puVar1[3];
    local_28 = *param_3;
    uStack_20 = param_3[1];
    lVar3 = FUN_1e5dd010b70(&local_28,&local_38);
    lVar3 = (ulonglong)*(uint *)(param_1 + 0x298) - lVar3;
    lVar4 = -1;
    if (lVar3 != 0) {
      lVar4 = lVar3;
    }
  }
  return lVar4;
}

