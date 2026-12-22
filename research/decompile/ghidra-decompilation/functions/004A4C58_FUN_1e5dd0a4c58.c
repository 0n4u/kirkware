/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a4c58
 * RVA: 0x4A4C58
 * Ghidra symbol: FUN_1e5dd0a4c58
 * Signature: undefined FUN_1e5dd0a4c58(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dd0a4c58(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
               longlong param_5,uint *param_6,short *param_7)

{
  undefined8 uVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined1 auStack_b8 [32];
  undefined1 **local_98;
  undefined2 local_88;
  int local_84;
  undefined8 local_80;
  char *local_78;
  longlong *local_70;
  char local_68;
  char local_67 [31];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  local_70 = *(longlong **)(*(longlong *)(param_5 + 0x40) + 8);
  local_80 = param_4;
  (**(code **)(*local_70 + 8))();
  local_98 = &local_78;
  uVar3 = FUN_1e5dd0a41b4(&local_68,param_3,local_80,*(undefined4 *)(param_5 + 0x18));
  local_88 = uVar3;
  if ((local_70 != (longlong *)0x0) &&
     (puVar5 = (undefined8 *)(**(code **)(*local_70 + 0x10))(), puVar5 != (undefined8 *)0x0)) {
    (**(code **)*puVar5)(puVar5,1);
  }
  if ((char)uVar3 < '\0') {
    *param_6 = 2;
    *param_7 = 0;
  }
  else {
    pcVar6 = &local_68;
    if (local_68 == '-') {
      pcVar6 = local_67;
    }
    uVar4 = FUN_1e5dd0a6274(pcVar6,&local_78,(int)(char)uVar3,&local_84);
    *param_7 = (short)uVar4;
    if (((local_78 == pcVar6) || (local_84 != 0)) || (0xffff < uVar4)) {
      *param_6 = 2;
      *param_7 = -1;
    }
    else if (local_68 == '-') {
      *param_7 = -(short)uVar4;
    }
    if (local_88._1_1_ != '\0') {
      *param_6 = 2;
    }
  }
  cVar2 = FUN_1e5dcc88c90(param_3,local_80);
  if (cVar2 != '\0') {
    *param_6 = *param_6 | 1;
  }
  uVar1 = param_3[1];
  *param_2 = *param_3;
  param_2[1] = uVar1;
  return param_2;
}

