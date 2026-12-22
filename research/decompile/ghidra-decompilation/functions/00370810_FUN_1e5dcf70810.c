/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf70810
 * RVA: 0x370810
 * Ghidra symbol: FUN_1e5dcf70810
 * Signature: undefined FUN_1e5dcf70810(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf70810(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 auStack_2a8 [32];
  longlong *local_288 [2];
  undefined1 *local_278;
  longlong local_270;
  undefined1 *local_268;
  longlong local_260;
  ulonglong local_258;
  code *local_250;
  undefined1 local_248 [512];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2a8;
  bVar1 = *(byte *)*param_1;
  if (bVar1 != 0) {
    if ((ulonglong)param_3[2] < param_3[1] + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(char *)(param_3[1] + *param_3) = (char)(0x202b2d00 >> ((bVar1 & 3) << 3));
    param_3[1] = param_3[1] + 1;
  }
  lVar6 = param_1[4];
  uVar3 = *(uint *)(param_1[3] + 0xc);
  uVar7 = (ulonglong)uVar3;
  lVar4 = *(longlong *)param_1[1];
  if (*(longlong *)(lVar6 + 0x30) == 0) {
    FUN_1e5dcf63e60(param_3,lVar4,*(int *)param_1[2] + lVar4);
    if (0 < (int)uVar3) {
      do {
        if ((ulonglong)param_3[2] < param_3[1] + 1U) {
          (*(code *)param_3[3])(param_3);
        }
        *(undefined1 *)(*param_3 + param_3[1]) = 0x30;
        param_3[1] = param_3[1] + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  else {
    local_260 = 0;
    local_250 = FUN_1e5dcf73010;
    local_268 = local_248;
    local_258 = 500;
    FUN_1e5dcf63e60(&local_268,lVar4,*(int *)param_1[2] + lVar4);
    if (0 < (int)uVar3) {
      do {
        if (local_258 < local_260 + 1U) {
          (*local_250)(&local_268);
        }
        local_268[local_260] = 0x30;
        local_260 = local_260 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    local_278 = local_268;
    local_270 = local_260;
    FUN_1e5dcf63f10(lVar6,local_288,param_3,&local_278);
    param_3 = local_288[0];
    if (local_268 != local_248) {
      if (0xfff < local_258) {
        if ((undefined1 *)0x1f < local_268 + (-8 - *(longlong *)(local_268 + -8))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_268 + -8),local_258 + 0x27);
        }
      }
      thunk_FUN_1e5dcd2e250();
      param_3 = local_288[0];
    }
  }
  if ((*(byte *)(param_1[5] + 6) & 4) != 0) {
    uVar2 = *(undefined1 *)param_1[6];
    if ((ulonglong)param_3[2] < param_3[1] + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(undefined1 *)(*param_3 + param_3[1]) = uVar2;
    lVar6 = param_3[1] + 1;
    param_3[1] = lVar6;
    if (0 < (int)*(uint *)param_1[7]) {
      puVar5 = (undefined1 *)param_1[8];
      uVar7 = (ulonglong)*(uint *)param_1[7];
      do {
        uVar2 = *puVar5;
        if ((ulonglong)param_3[2] < lVar6 + 1U) {
          (*(code *)param_3[3])(param_3);
        }
        *(undefined1 *)(*param_3 + param_3[1]) = uVar2;
        param_3[1] = param_3[1] + 1;
        lVar6 = param_3[1];
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  *param_2 = param_3;
  return param_2;
}

