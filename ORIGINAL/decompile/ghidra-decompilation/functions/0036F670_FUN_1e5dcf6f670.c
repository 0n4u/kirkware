/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6f670
 * RVA: 0x36F670
 * Ghidra symbol: FUN_1e5dcf6f670
 * Signature: undefined FUN_1e5dcf6f670(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf6f670(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  undefined1 auStack_2b8 [32];
  longlong *local_298 [2];
  undefined1 *local_288;
  longlong local_280;
  undefined1 local_278 [16];
  undefined1 local_268 [16];
  undefined1 *local_258;
  longlong local_250;
  ulonglong local_248;
  code *local_240;
  undefined1 local_238 [512];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2b8;
  bVar1 = *(byte *)*param_1;
  if (bVar1 != 0) {
    if ((ulonglong)param_3[2] < param_3[1] + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(char *)(param_3[1] + *param_3) = (char)(0x202b2d00 >> ((bVar1 & 3) << 3));
    param_3[1] = param_3[1] + 1;
  }
  lVar5 = param_1[4];
  uVar3 = *(uint *)(param_1[3] + 4);
  uVar7 = (ulonglong)uVar3;
  if (*(longlong *)(lVar5 + 0x30) == 0) {
    lVar5 = FUN_1e5dcf66330(local_278,param_3,*(undefined4 *)param_1[1],*(undefined4 *)param_1[2]);
    plVar6 = *(longlong **)(lVar5 + 8);
    if (0 < (int)uVar3) {
      do {
        if ((ulonglong)plVar6[2] < plVar6[1] + 1U) {
          (*(code *)plVar6[3])(plVar6);
        }
        *(undefined1 *)(*plVar6 + plVar6[1]) = 0x30;
        plVar6[1] = plVar6[1] + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  else {
    local_250 = 0;
    local_240 = FUN_1e5dcf73010;
    local_258 = local_238;
    local_248 = 500;
    FUN_1e5dcf66330(local_268,&local_258,*(undefined4 *)param_1[1],*(undefined4 *)param_1[2]);
    if (0 < (int)uVar3) {
      do {
        if (local_248 < local_250 + 1U) {
          (*local_240)(&local_258);
        }
        local_258[local_250] = 0x30;
        local_250 = local_250 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    local_288 = local_258;
    local_280 = local_250;
    FUN_1e5dcf63f10(lVar5,local_298,param_3,&local_288);
    plVar6 = local_298[0];
    if (local_258 != local_238) {
      if (0xfff < local_248) {
        if ((undefined1 *)0x1f < local_258 + (-8 - *(longlong *)(local_258 + -8))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_258 + -8),local_248 + 0x27);
        }
      }
      thunk_FUN_1e5dcd2e250();
      plVar6 = local_298[0];
    }
  }
  if ((*(byte *)(param_1[5] + 6) & 4) != 0) {
    uVar2 = *(undefined1 *)param_1[6];
    if ((ulonglong)plVar6[2] < plVar6[1] + 1U) {
      (*(code *)plVar6[3])(plVar6);
    }
    *(undefined1 *)(plVar6[1] + *plVar6) = uVar2;
    lVar5 = plVar6[1] + 1;
    plVar6[1] = lVar5;
    if (0 < (int)*(uint *)param_1[7]) {
      puVar4 = (undefined1 *)param_1[8];
      uVar7 = (ulonglong)*(uint *)param_1[7];
      do {
        uVar2 = *puVar4;
        if ((ulonglong)plVar6[2] < lVar5 + 1U) {
          (*(code *)plVar6[3])(plVar6);
        }
        *(undefined1 *)(plVar6[1] + *plVar6) = uVar2;
        plVar6[1] = plVar6[1] + 1;
        lVar5 = plVar6[1];
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  *param_2 = plVar6;
  return param_2;
}

