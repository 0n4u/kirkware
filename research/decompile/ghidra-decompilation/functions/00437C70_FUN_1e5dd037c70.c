/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd037c70
 * RVA: 0x437C70
 * Ghidra symbol: FUN_1e5dd037c70
 * Signature: undefined FUN_1e5dd037c70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd037c70(char *param_1,longlong *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 auStack_558 [32];
  char *local_538 [2];
  undefined1 local_528 [256];
  undefined1 local_428 [1024];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_558;
  lVar6 = -1;
  do {
    lVar4 = lVar6;
    lVar6 = lVar4 + 1;
  } while (param_1[lVar6] != '\0');
  pcVar1 = param_1;
  if (*param_2 != 0) {
    while( true ) {
      local_538[0] = pcVar1;
      cVar2 = *local_538[0];
      while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
        local_538[0] = local_538[0] + 1;
        cVar2 = *local_538[0];
      }
      cVar2 = FUN_1e5dd042c00(local_538[0],local_528,local_428,local_538);
      if (cVar2 == '\0') {
        return 0x43;
      }
      iVar3 = FUN_1e5dcfe83b0(local_528,"stale");
      if ((iVar3 != 0) && (iVar3 = FUN_1e5dcfe83b0(local_428,&DAT_1e5dd243c40), iVar3 != 0)) break;
      cVar2 = *local_538[0];
      while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
        local_538[0] = local_538[0] + 1;
        cVar2 = *local_538[0];
      }
      pcVar1 = local_538[0];
      if (cVar2 == ',') {
        pcVar1 = local_538[0] + 1;
      }
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_2);
    *param_2 = 0;
    param_2[1] = 0;
    if (param_2[2] != 0) {
      (**(code **)(DAT_1e5dd3e4128 + 0x48))();
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2[2]);
      param_2[2] = 0;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2[3]);
    param_2[3] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2[4]);
    param_2[4] = 0;
  }
  lVar4 = FUN_1e5dcfe9610(param_1,lVar4 + 2);
  *param_2 = lVar4;
  if (lVar4 == 0) {
    uVar5 = 0x1b;
  }
  else {
    param_2[1] = lVar6;
    uVar5 = 0;
  }
  return uVar5;
}

