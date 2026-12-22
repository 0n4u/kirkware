/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc94ec0
 * RVA: 0x94EC0
 * Ghidra symbol: FUN_1e5dcc94ec0
 * Signature: undefined FUN_1e5dcc94ec0(void)
 */

void FUN_1e5dcc94ec0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 local_548 [32];
  undefined1 local_528 [32];
  undefined1 local_508 [32];
  undefined1 local_4e8 [32];
  undefined1 local_4c8 [32];
  undefined1 local_4a8 [32];
  undefined1 local_488 [32];
  undefined1 local_468 [32];
  undefined1 local_448 [32];
  undefined1 local_428 [32];
  undefined1 local_408 [32];
  undefined1 local_3e8 [32];
  undefined1 local_3c8 [32];
  undefined1 local_3a8 [32];
  undefined1 local_388 [32];
  undefined1 local_368 [32];
  undefined1 local_348 [32];
  undefined1 local_328 [32];
  undefined1 local_308 [32];
  undefined1 local_2e8 [32];
  undefined1 local_2c8 [32];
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
  
  FUN_1e5dcc55ed0(param_1,FUN_1e5dcc94a70);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"GetList");
  uVar2 = FUN_1e5dcc0ca20(local_388,"NetworkIDToString");
  uVar3 = FUN_1e5dcc0ca20(local_368,&DAT_1e5dd263c2c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_548,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_548);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"IDToString");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"IDToString");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_348,"NetworkStringToID");
  uVar3 = FUN_1e5dcc0ca20(local_328,&DAT_1e5dd263c2c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_528,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_528);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"StringToID");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"StringToID");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_308,"Start");
  uVar3 = FUN_1e5dcc0ca20(local_2e8,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_508,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_508);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"Start");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"Start");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_2c8,"SendToServer");
  uVar3 = FUN_1e5dcc0ca20(local_2a8,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_4e8,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_4e8);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"SendToServer");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"SendToServer");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_288,"WriteBit");
  uVar3 = FUN_1e5dcc0ca20(local_268,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_4c8,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_4c8);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteBit");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteBit");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_248,"WriteUInt");
  uVar3 = FUN_1e5dcc0ca20(local_228,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_4a8,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_4a8);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteUInt");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteUInt");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_208,"WriteInt");
  uVar3 = FUN_1e5dcc0ca20(local_1e8,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_488,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_488);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteInt");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteInt");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_1c8,"WriteFloat");
  uVar3 = FUN_1e5dcc0ca20(local_1a8,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_468,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_468);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteFloat");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteFloat");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_188,"WriteDouble");
  uVar3 = FUN_1e5dcc0ca20(local_168,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_448,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_448);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteDouble");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteDouble");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_148,"WriteVector");
  uVar3 = FUN_1e5dcc0ca20(local_128,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_428,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_428);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteVector");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteVector");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_108,"WriteAngle");
  uVar3 = FUN_1e5dcc0ca20(local_e8,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_408,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_408);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteAngle");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteAngle");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_c8,"WriteString");
  uVar3 = FUN_1e5dcc0ca20(local_a8,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_3e8,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_3e8);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteString");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteString");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_88,"WriteBit");
  uVar3 = FUN_1e5dcc0ca20(local_68,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_3c8,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_3c8);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteBit");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteBit");
    }
  }
  uVar2 = FUN_1e5dcc0ca20(local_48,"WriteData");
  uVar3 = FUN_1e5dcc0ca20(local_28,&DAT_1e5dd263c3c);
  lVar4 = FUN_1e5dcc93c00(uVar3,uVar2);
  if (lVar4 != 0) {
    uVar2 = FUN_1e5dcc572c0(local_3a8,param_1);
    cVar1 = FUN_1e5dcc29960(uVar2,"client");
    thunk_FUN_1e5dcc10ce0(local_3a8);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea470)(param_1,lVar4);
      (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteData");
    }
    else {
      FUN_1e5dcc55ed0(param_1,lVar4);
      (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"WriteData");
    }
  }
  return;
}

