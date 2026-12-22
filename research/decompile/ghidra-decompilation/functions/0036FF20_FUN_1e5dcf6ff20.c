/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6ff20
 * RVA: 0x36FF20
 * Ghidra symbol: FUN_1e5dcf6ff20
 * Signature: undefined FUN_1e5dcf6ff20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf6ff20(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  longlong lVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined1 auStack_2c8 [32];
  int local_2a8;
  uint local_2a0 [2];
  longlong local_298;
  longlong local_290;
  undefined8 *local_288;
  undefined1 *local_278;
  ulonglong local_270;
  undefined1 *local_268;
  longlong local_260;
  ulonglong local_258;
  code *local_250;
  undefined1 local_248 [512];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2c8;
  bVar2 = *(byte *)*param_1;
  local_288 = param_2;
  if (bVar2 != 0) {
    if ((ulonglong)param_3[2] < param_3[1] + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(char *)(param_3[1] + *param_3) = (char)(0x202b2d00 >> ((bVar2 & 3) << 3));
    param_3[1] = param_3[1] + 1;
  }
  local_298 = param_1[5];
  cVar3 = *(char *)param_1[4];
  local_2a0[0] = *(uint *)param_1[3];
  local_290 = (longlong)(int)local_2a0[0];
  local_2a8 = *(int *)param_1[2];
  lVar5 = *(longlong *)param_1[1];
  lVar1 = local_290 + lVar5;
  if (*(longlong *)(local_298 + 0x30) == 0) {
    FUN_1e5dcf63e60(param_3,lVar5,lVar1);
    if (cVar3 != '\0') {
      if ((ulonglong)param_3[2] < param_3[1] + 1U) {
        (*(code *)param_3[3])(param_3);
      }
      *(char *)(param_3[1] + *param_3) = cVar3;
      param_3[1] = param_3[1] + 1;
      FUN_1e5dcf63e60(param_3,lVar1,local_2a8 + lVar5);
    }
  }
  else {
    local_260 = 0;
    local_250 = FUN_1e5dcf73010;
    local_268 = local_248;
    local_258 = 500;
    FUN_1e5dcf63e60(&local_268,lVar5,lVar1);
    if (cVar3 != '\0') {
      if (local_258 < local_260 + 1U) {
        (*local_250)(&local_268);
      }
      local_268[local_260] = cVar3;
      local_260 = local_260 + 1;
      FUN_1e5dcf63e60(&local_268,lVar1,local_2a8 + lVar5);
    }
    local_278 = local_268;
    local_270 = (ulonglong)local_2a0[0];
    FUN_1e5dcf63f10(local_298,local_2a0,param_3,&local_278);
    FUN_1e5dcf63e60(param_3,local_268 + local_290,local_268 + local_260);
    if (local_268 != local_248) {
      if (0xfff < local_258) {
        if ((undefined1 *)0x1f < local_268 + (-8 - *(longlong *)(local_268 + -8))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_268 + -8),local_258 + 0x27);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  if (0 < (int)*(uint *)param_1[6]) {
    puVar6 = (undefined1 *)param_1[7];
    uVar7 = (ulonglong)*(uint *)param_1[6];
    do {
      uVar4 = *puVar6;
      if ((ulonglong)param_3[2] < param_3[1] + 1U) {
        (*(code *)param_3[3])(param_3);
      }
      *(undefined1 *)(*param_3 + param_3[1]) = uVar4;
      param_3[1] = param_3[1] + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  *local_288 = param_3;
  return;
}

