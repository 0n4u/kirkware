/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc97790
 * RVA: 0x97790
 * Ghidra symbol: FUN_1e5dcc97790
 * Signature: undefined FUN_1e5dcc97790(void)
 */

void FUN_1e5dcc97790(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 local_2a8 [32];
  undefined1 local_288 [32];
  undefined1 local_268 [32];
  undefined1 local_248 [32];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8 [32];
  undefined1 local_1c8 [32];
  undefined1 local_1a8 [32];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar2 = FUN_1e5dcc0ca20(local_1c8,"GetDTBool");
  uVar3 = FUN_1e5dcc0ca20(local_1a8,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_2a8,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_2a8);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetBool");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetBool");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_188,"GetDTInt");
  uVar3 = FUN_1e5dcc0ca20(local_168,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_288,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_288);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetInt");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetInt");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_148,"GetDTFloat");
  uVar3 = FUN_1e5dcc0ca20(local_128,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_268,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_268);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetFloat");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetFloat");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_108,"GetDTString");
  uVar3 = FUN_1e5dcc0ca20(local_e8,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_248,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_248);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetString");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetString");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_c8,"GetDTVector");
  uVar3 = FUN_1e5dcc0ca20(local_a8,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_228,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_228);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetVector");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetVector");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_88,"GetDTAngle");
  uVar3 = FUN_1e5dcc0ca20(local_68,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_208,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_208);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetAngle");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetAngle");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_48,"GetDTEntity");
  uVar3 = FUN_1e5dcc0ca20(local_28,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_1e8,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_1e8);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetEntity");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetEntity");
    }
  }
  return;
}

