/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf60a70
 * RVA: 0x360A70
 * Ghidra symbol: FUN_1e5dcf60a70
 * Signature: undefined FUN_1e5dcf60a70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf60a70(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_78 [40];
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  puVar1 = param_3 + 2;
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  local_50 = param_2;
  lVar2 = FUN_1e5dcfe6040(*param_1,param_3,*(undefined4 *)puVar1);
  if (lVar2 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
  }
  else {
    lVar3 = -1;
    local_38 = 0;
    uStack_30 = 0;
    local_48 = 0;
    uStack_40 = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(lVar2 + lVar3) != '\0');
    FUN_1e5dcc0ca90(&local_48,lVar2);
    thunk_FUN_1e5dd0e06e0(lVar2);
    *param_2 = local_48;
    param_2[1] = uStack_40;
    param_2[2] = local_38;
    param_2[3] = uStack_30;
  }
  return param_2;
}

