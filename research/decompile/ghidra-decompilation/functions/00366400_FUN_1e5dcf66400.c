/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf66400
 * RVA: 0x366400
 * Ghidra symbol: FUN_1e5dcf66400
 * Signature: undefined FUN_1e5dcf66400(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf66400(undefined8 *param_1,undefined8 param_2,ulonglong param_3,int param_4)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  longlong lVar3;
  undefined2 *puVar4;
  undefined1 auStack_58 [40];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  local_20 = 0;
  local_30 = 0;
  uStack_28 = 0;
  puVar4 = (undefined2 *)((longlong)&local_30 + (longlong)param_4);
  while (99 < param_3) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_3;
    lVar3 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar1,8);
    puVar4 = puVar4 + -1;
    uVar2 = (param_3 - lVar3 >> 1) + lVar3 >> 6;
    *puVar4 = *(undefined2 *)(&DAT_1e5dd191620 + (param_3 + uVar2 * -100) * 2);
    param_3 = uVar2;
  }
  if (param_3 < 10) {
    *(char *)((longlong)puVar4 + -1) = (char)param_3 + '0';
  }
  else {
    puVar4[-1] = *(undefined2 *)(&DAT_1e5dd191620 + param_3 * 2);
  }
  *param_1 = param_2;
  FUN_1e5dcf63e60(param_2,&local_30,(undefined2 *)((longlong)&local_30 + (longlong)param_4));
  param_1[1] = param_2;
  return param_1;
}

