/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf703e0
 * RVA: 0x3703E0
 * Ghidra symbol: FUN_1e5dcf703e0
 * Signature: undefined FUN_1e5dcf703e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf703e0(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 auStack_2d8 [32];
  undefined1 local_2b8;
  undefined1 *local_2a8;
  ulonglong local_2a0;
  undefined1 local_298 [16];
  undefined1 *local_288;
  longlong local_280;
  ulonglong local_278;
  code *local_270;
  undefined1 local_268 [512];
  undefined1 local_68 [24];
  undefined1 local_50 [24];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2d8;
  bVar1 = *(byte *)*param_1;
  if (bVar1 != 0) {
    if ((ulonglong)param_3[2] < param_3[1] + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(char *)(param_3[1] + *param_3) = (char)(0x202b2d00 >> ((bVar1 & 3) << 3));
    param_3[1] = param_3[1] + 1;
  }
  lVar4 = param_1[5];
  local_2b8 = *(undefined1 *)param_1[4];
  uVar3 = *(uint *)param_1[3];
  if (*(longlong *)(lVar4 + 0x30) == 0) {
    uVar6 = FUN_1e5dcf6e6d0(local_68,*(undefined8 *)param_1[1],*(undefined4 *)param_1[2],uVar3);
    FUN_1e5dcf63e60(param_3,local_68,uVar6);
  }
  else {
    local_280 = 0;
    local_270 = FUN_1e5dcf73010;
    local_288 = local_268;
    local_278 = 500;
    uVar6 = FUN_1e5dcf6e6d0(local_50,*(undefined8 *)param_1[1],*(undefined4 *)param_1[2],uVar3);
    FUN_1e5dcf63e60(&local_288,local_50,uVar6);
    local_2a8 = local_288;
    local_2a0 = (ulonglong)uVar3;
    FUN_1e5dcf63f10(lVar4,local_298,param_3,&local_2a8);
    FUN_1e5dcf63e60(param_3,local_288 + (int)uVar3,local_288 + local_280);
    if (local_288 != local_268) {
      if (0xfff < local_278) {
        if ((undefined1 *)0x1f < local_288 + (-8 - *(longlong *)(local_288 + -8))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_288 + -8),local_278 + 0x27);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  if (0 < (int)*(uint *)param_1[6]) {
    puVar5 = (undefined1 *)param_1[7];
    uVar7 = (ulonglong)*(uint *)param_1[6];
    do {
      uVar2 = *puVar5;
      if ((ulonglong)param_3[2] < param_3[1] + 1U) {
        (*(code *)param_3[3])(param_3);
      }
      *(undefined1 *)(param_3[1] + *param_3) = uVar2;
      param_3[1] = param_3[1] + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  *param_2 = param_3;
  return param_2;
}

