/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf74090
 * RVA: 0x374090
 * Ghidra symbol: FUN_1e5dcf74090
 * Signature: undefined FUN_1e5dcf74090(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 ** FUN_1e5dcf74090(undefined1 **param_1,undefined8 *param_2,ulonglong *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined1 auStack_2d8 [32];
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  ulonglong local_2a8;
  undefined1 **local_298;
  ulonglong uStack_290;
  undefined1 **local_288;
  ulonglong uStack_280;
  ulonglong uStack_278;
  undefined1 **local_270;
  ulonglong local_268;
  ulonglong uStack_260;
  undefined8 local_258;
  undefined1 *local_248;
  undefined8 local_240;
  ulonglong local_238;
  code *local_230;
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2d8;
  local_240 = 0;
  local_230 = FUN_1e5dcf73010;
  local_248 = local_228;
  local_238 = 500;
  uVar2 = *param_3;
  puVar3 = (undefined8 *)param_3[1];
  if ((param_2[1] != 2) || (*(short *)*param_2 != 0x7d7b)) {
    local_298 = (undefined1 **)*param_2;
    uStack_290 = param_2[1];
    uStack_278 = uStack_278 & 0xffffffff00000000;
    local_270 = &local_248;
    local_268 = *param_3;
    uStack_260 = param_3[1];
    local_258 = 0;
    local_288 = local_298;
    uStack_280 = uStack_290;
    FUN_1e5dcf68290(&local_298,&local_288);
    goto LAB_1e5dcf741ca;
  }
  uVar4 = local_2a8 >> 0x20;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  uVar1 = (uint)uVar2;
  local_298 = param_1;
  if ((longlong)uVar2 < 0) {
    if (0 < (int)uVar1) {
      local_2a8 = puVar3[2];
      uVar5 = (uint)local_2a8;
LAB_1e5dcf74150:
      local_2b8 = *puVar3;
      uStack_2b0 = puVar3[1];
      goto LAB_1e5dcf74158;
    }
LAB_1e5dcf7415c:
    FUN_1e5dcf73d10("argument not found");
  }
  else {
    uVar5 = uVar1 & 0xf;
    local_2a8 = CONCAT44((int)uVar4,uVar1) & 0xffffffff0000000f;
    if ((uVar2 & 0xf) != 0) goto LAB_1e5dcf74150;
LAB_1e5dcf74158:
    if (uVar5 == 0) goto LAB_1e5dcf7415c;
  }
  local_288 = &local_248;
  uStack_280 = *param_3;
  uStack_278 = param_3[1];
  local_270 = (undefined1 **)0x0;
  FUN_1e5dcf699c0(&local_2b8,&local_298,&local_288);
LAB_1e5dcf741ca:
  *param_1 = (undefined1 *)0x0;
  param_1[1] = (undefined1 *)0x0;
  param_1[2] = (undefined1 *)0x0;
  param_1[3] = (undefined1 *)0x0;
  FUN_1e5dcc0ca90(param_1,local_248,local_240);
  if (local_248 != local_228) {
    if (0xfff < local_238) {
      if ((undefined1 *)0x1f < local_248 + (-8 - *(longlong *)(local_248 + -8))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_248 + -8),local_238 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

