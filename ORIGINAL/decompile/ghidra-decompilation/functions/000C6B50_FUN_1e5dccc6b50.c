/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc6b50
 * RVA: 0xC6B50
 * Ghidra symbol: FUN_1e5dccc6b50
 * Signature: undefined FUN_1e5dccc6b50(void)
 */

void FUN_1e5dccc6b50(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  longlong *plVar4;
  char *pcVar5;
  undefined1 local_180 [32];
  undefined1 local_160 [32];
  undefined1 local_140 [32];
  undefined1 local_120 [40];
  undefined1 local_f8 [248];
  
  FUN_1e5dcc6ad40(local_f8,param_1,1,1);
  FUN_1e5dcc0f4c0(local_180);
  bVar1 = true;
  bVar2 = false;
  while( true ) {
    plVar4 = (longlong *)FUN_1e5dcccda20(local_f8,local_180);
    cVar3 = FUN_1e5dcc7a4d0((longlong)plVar4 + (longlong)*(int *)(*plVar4 + 4));
    if (cVar3 == '\0') break;
    if ((!bVar1) && (!bVar2)) {
      FUN_1e5dcc0ca20(local_160,&DAT_1e5dd261cfc);
      FUN_1e5dccc67f0(local_160);
      thunk_FUN_1e5dcc10ce0(local_160);
    }
    bVar1 = false;
    cVar3 = FUN_1e5dcc0f3a0(local_180);
    if (cVar3 == '\0') {
      FUN_1e5dccc67f0(local_180);
      bVar2 = false;
    }
    else if (!bVar2) {
      FUN_1e5dcc0ca20(local_140,&DAT_1e5dd261cfc);
      FUN_1e5dccc67f0(local_140);
      thunk_FUN_1e5dcc10ce0(local_140);
      bVar2 = true;
    }
  }
  pcVar5 = (char *)FUN_1e5dcc29df0(param_1);
  if ((*pcVar5 == '\n') && (!bVar2)) {
    FUN_1e5dcc0ca20(local_120,&DAT_1e5dd261cfc);
    FUN_1e5dccc67f0(local_120);
    thunk_FUN_1e5dcc10ce0(local_120);
  }
  thunk_FUN_1e5dcc10ce0(local_180);
  FUN_1e5dcc69e60(local_f8);
  return;
}

