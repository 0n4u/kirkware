/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a5084
 * RVA: 0x4A5084
 * Ghidra symbol: FUN_1e5dd0a5084
 * Signature: undefined FUN_1e5dd0a5084(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dd0a5084(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
               longlong param_5,uint *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  undefined2 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 auStack_3b8 [32];
  undefined1 **local_398;
  undefined2 local_388;
  undefined1 *local_380;
  longlong *local_378;
  undefined1 local_368 [800];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_3b8;
  local_378 = *(longlong **)(*(longlong *)(param_5 + 0x40) + 8);
  (**(code **)(*local_378 + 8))();
  local_398 = &local_380;
  uVar5 = FUN_1e5dd0a2c90(local_368,0x300,param_3,param_4);
  local_388 = uVar5;
  if (local_378 != (longlong *)0x0) {
    puVar6 = (undefined8 *)(**(code **)(*local_378 + 0x10))();
    if (puVar6 != (undefined8 *)0x0) {
      (**(code **)*puVar6)(puVar6,1);
    }
  }
  if ((char)uVar5 == '\0') {
    *param_6 = 2;
    *param_7 = 0;
  }
  else {
    piVar7 = (int *)FUN_1e5dd0c5c70();
    iVar1 = *piVar7;
    *piVar7 = 0;
    uVar8 = FUN_1e5dd0cafdc(local_368,&local_380);
    iVar2 = *piVar7;
    *piVar7 = iVar1;
    *param_7 = uVar8;
    if (((local_380 == local_368) || (iVar2 != 0)) || (local_388._1_1_ != '\0')) {
      *param_6 = 2;
    }
  }
  cVar4 = FUN_1e5dcc88c90(param_3,param_4);
  if (cVar4 != '\0') {
    *param_6 = *param_6 | 1;
  }
  uVar3 = param_3[1];
  *param_2 = *param_3;
  param_2[1] = uVar3;
  return param_2;
}

