/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a53a8
 * RVA: 0x4A53A8
 * Ghidra symbol: FUN_1e5dd0a53a8
 * Signature: undefined FUN_1e5dd0a53a8(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dd0a53a8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
               longlong param_5,uint *param_6,undefined8 *param_7)

{
  char cVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_98 [32];
  undefined1 **local_78;
  undefined2 local_68;
  int local_64;
  undefined1 *local_60;
  longlong *local_58;
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  local_58 = *(longlong **)(*(longlong *)(param_5 + 0x40) + 8);
  (**(code **)(*local_58 + 8))();
  local_78 = &local_60;
  uVar2 = FUN_1e5dd0a41b4(local_50,param_3,param_4,0x800);
  local_68 = uVar2;
  if (local_58 != (longlong *)0x0) {
    puVar3 = (undefined8 *)(**(code **)(*local_58 + 0x10))();
    if (puVar3 != (undefined8 *)0x0) {
      (**(code **)*puVar3)(puVar3,1);
    }
  }
  if ((char)uVar2 < '\0') {
    *param_6 = 2;
    *param_7 = 0;
  }
  else {
    uVar4 = FUN_1e5dd0a654c(local_50,&local_60,(int)(char)uVar2,&local_64);
    *param_7 = uVar4;
    if ((local_60 == local_50) || (local_64 != 0)) {
      *param_6 = 2;
      *param_7 = 0;
    }
    if (local_68._1_1_ != '\0') {
      *param_6 = 2;
    }
  }
  cVar1 = FUN_1e5dcc88c90(param_3,param_4);
  if (cVar1 != '\0') {
    *param_6 = *param_6 | 1;
  }
  uVar4 = param_3[1];
  *param_2 = *param_3;
  param_2[1] = uVar4;
  return param_2;
}

