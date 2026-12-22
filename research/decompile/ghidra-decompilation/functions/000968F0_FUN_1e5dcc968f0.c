/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc968f0
 * RVA: 0x968F0
 * Ghidra symbol: FUN_1e5dcc968f0
 * Signature: undefined FUN_1e5dcc968f0(void)
 */

void FUN_1e5dcc968f0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 local_310 [32];
  undefined1 local_2f0 [32];
  undefined1 local_2d0 [32];
  undefined1 local_2b0 [32];
  undefined1 local_290 [32];
  undefined1 local_270 [32];
  undefined1 local_250 [32];
  undefined1 local_230 [32];
  undefined1 local_210 [32];
  undefined1 local_1f0 [32];
  undefined1 local_1d0 [32];
  undefined1 local_1b0 [32];
  undefined1 local_190 [32];
  undefined1 local_170 [32];
  undefined1 local_150 [32];
  undefined1 local_130 [32];
  undefined1 local_110 [32];
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_210,"GetNWVarTable");
  uVar3 = FUN_1e5dcc0ca20(local_1f0,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_310,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_310);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetList");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetList");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_1d0,"GetNWBool");
  uVar3 = FUN_1e5dcc0ca20(local_1b0,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_2f0,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_2f0);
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
  uVar2 = FUN_1e5dcc0ca20(local_190,"GetNWInt");
  uVar3 = FUN_1e5dcc0ca20(local_170,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_2d0,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_2d0);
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
  uVar2 = FUN_1e5dcc0ca20(local_150,"GetNWFloat");
  uVar3 = FUN_1e5dcc0ca20(local_130,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_2b0,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_2b0);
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
  uVar2 = FUN_1e5dcc0ca20(local_110,"GetNWString");
  uVar3 = FUN_1e5dcc0ca20(local_f0,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_290,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_290);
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
  uVar2 = FUN_1e5dcc0ca20(local_d0,"GetNWVector");
  uVar3 = FUN_1e5dcc0ca20(local_b0,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_270,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_270);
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
  uVar2 = FUN_1e5dcc0ca20(local_90,"GetNWAngle");
  uVar3 = FUN_1e5dcc0ca20(local_70,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_250,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_250);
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
  uVar2 = FUN_1e5dcc0ca20(local_50,"GetNWEntity");
  uVar3 = FUN_1e5dcc0ca20(local_30,"Entity");
  lVar4 = FUN_1e5dcc93d30(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_230,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_230);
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

