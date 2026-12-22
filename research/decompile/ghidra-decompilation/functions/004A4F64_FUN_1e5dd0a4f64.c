/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a4f64
 * RVA: 0x4A4F64
 * Ghidra symbol: FUN_1e5dd0a4f64
 * Signature: undefined FUN_1e5dd0a4f64(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dd0a4f64(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
               longlong param_5,uint *param_6,undefined4 *param_7)

{
  undefined8 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined1 auStack_a8 [32];
  undefined1 **local_88;
  undefined2 local_78;
  int local_74;
  undefined1 *local_70;
  longlong *local_68;
  undefined1 local_60 [32];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  local_68 = *(longlong **)(*(longlong *)(param_5 + 0x40) + 8);
  (**(code **)(*local_68 + 8))();
  local_88 = &local_70;
  uVar3 = FUN_1e5dd0a41b4(local_60,param_3,param_4,*(undefined4 *)(param_5 + 0x18));
  local_78 = uVar3;
  if (local_68 != (longlong *)0x0) {
    puVar5 = (undefined8 *)(**(code **)(*local_68 + 0x10))();
    if (puVar5 != (undefined8 *)0x0) {
      (**(code **)*puVar5)(puVar5,1);
    }
  }
  if ((char)uVar3 < '\0') {
    *param_6 = 2;
    *param_7 = 0;
  }
  else {
    uVar4 = FUN_1e5dd0a6274(local_60,&local_70,(int)(char)uVar3,&local_74);
    *param_7 = uVar4;
    if (((local_70 == local_60) || (local_74 != 0)) || (local_78._1_1_ != '\0')) {
      *param_6 = 2;
    }
  }
  cVar2 = FUN_1e5dcc88c90(param_3,param_4);
  if (cVar2 != '\0') {
    *param_6 = *param_6 | 1;
  }
  uVar1 = param_3[1];
  *param_2 = *param_3;
  param_2[1] = uVar1;
  return param_2;
}

