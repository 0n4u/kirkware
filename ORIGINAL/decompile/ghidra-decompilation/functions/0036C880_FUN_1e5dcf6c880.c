/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6c880
 * RVA: 0x36C880
 * Ghidra symbol: FUN_1e5dcf6c880
 * Signature: undefined FUN_1e5dcf6c880(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dcf6c880(undefined8 *param_1,longlong *param_2,int param_3,uint param_4,uint *param_5,
               undefined4 *param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  uint local_50;
  ulonglong local_48;
  ulonglong local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  uVar1 = param_5[1];
  uVar3 = (ulonglong)*param_5;
  uVar6 = (ulonglong)((param_4 >> 0x18) + param_3);
  if (uVar1 == 0xffffffff && *param_5 == 0) {
    if ((ulonglong)param_2[2] < param_2[1] + uVar6) {
      (*(code *)param_2[3])(param_2);
    }
    if (param_4 != 0) {
      for (param_4 = param_4 & 0xffffff; param_4 != 0; param_4 = param_4 >> 8) {
        if ((ulonglong)param_2[2] < param_2[1] + 1U) {
          (*(code *)param_2[3])(param_2);
        }
        *(char *)(param_2[1] + *param_2) = (char)param_4;
        param_2[1] = param_2[1] + 1;
      }
    }
    puVar2 = (undefined8 *)FUN_1e5dcf705e0(param_6,&local_58,param_2);
    *param_1 = *puVar2;
  }
  else {
    uVar4 = 0;
    if ((*(byte *)((longlong)param_5 + 9) & 0xf) == 4) {
      local_48 = uVar3;
      uVar5 = uVar3 - uVar6;
      if (uVar3 <= uVar6) {
        local_48 = uVar6;
        uVar5 = uVar4;
      }
    }
    else {
      local_48 = uVar6;
      uVar5 = uVar4;
      if (param_3 < (int)uVar1) {
        local_48 = (ulonglong)(uVar1 + (param_4 >> 0x18));
        uVar5 = (ulonglong)(uVar1 - param_3);
      }
    }
    local_38 = *param_6;
    uStack_34 = param_6[1];
    uStack_30 = param_6[2];
    uStack_2c = param_6[3];
    uVar6 = uVar3 - local_48;
    if (uVar3 <= local_48) {
      uVar6 = uVar4;
    }
    local_28 = *(undefined8 *)(param_6 + 4);
    uVar4 = uVar6 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_5 + 9) & 0xf] & 0x3f);
    uVar3 = *(byte *)((longlong)param_5 + 0xf) * uVar6 + param_2[1] + local_48;
    local_50 = param_4;
    local_40 = uVar5;
    if ((ulonglong)param_2[2] < uVar3) {
      (*(code *)param_2[3])(param_2,uVar3);
    }
    if (uVar4 != 0) {
      puVar2 = (undefined8 *)FUN_1e5dcf65ac0(&local_58,param_2,uVar4,(longlong)param_5 + 0xb);
      param_2 = (longlong *)*puVar2;
    }
    for (param_4 = param_4 & 0xffffff; param_4 != 0; param_4 = param_4 >> 8) {
      if ((ulonglong)param_2[2] < param_2[1] + 1U) {
        (*(code *)param_2[3])(param_2);
      }
      *(char *)(param_2[1] + *param_2) = (char)param_4;
      param_2[1] = param_2[1] + 1;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      if ((ulonglong)param_2[2] < param_2[1] + 1U) {
        (*(code *)param_2[3])(param_2);
      }
      *(undefined1 *)(param_2[1] + *param_2) = 0x30;
      param_2[1] = param_2[1] + 1;
    }
    FUN_1e5dcf705e0(&local_38,&local_58,param_2);
    if (uVar6 - uVar4 != 0) {
      puVar2 = (undefined8 *)
               FUN_1e5dcf65ac0(&local_58,local_58,uVar6 - uVar4,(longlong)param_5 + 0xb);
      local_58 = *puVar2;
    }
    *param_1 = local_58;
  }
  return param_1;
}

