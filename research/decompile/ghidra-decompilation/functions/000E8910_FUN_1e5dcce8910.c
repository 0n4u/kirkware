/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce8910
 * RVA: 0xE8910
 * Ghidra symbol: FUN_1e5dcce8910
 * Signature: undefined FUN_1e5dcce8910(void)
 */

undefined8
FUN_1e5dcce8910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined *local_58;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  lVar2 = FUN_1e5dcc0f360(param_2,&DAT_1e5dd2692fc,0,param_4,0);
  if (lVar2 == -1) {
    FUN_1e5dcc0ca20(param_1,&DAT_1e5dd243c45);
  }
  else {
    FUN_1e5dcc36ae0(param_2,local_28,0,lVar2);
    lVar2 = lVar2 + 3;
    lVar3 = FUN_1e5dcc0f360(param_2,&DAT_1e5dd267d64,lVar2);
    FUN_1e5dcc36ae0(param_2,local_48,lVar2,lVar3 - lVar2);
    lVar2 = FUN_1e5dcc0f360(local_48,&DAT_1e5dd263b60,0);
    if (lVar2 == -1) {
      cVar1 = FUN_1e5dcc29960(local_28,&DAT_1e5dd2692e8);
      if (cVar1 == '\0') {
        local_58 = &DAT_1e5dd2692f0;
      }
      else {
        local_58 = &DAT_1e5dd269300;
      }
      FUN_1e5dcc0ca20(param_1,local_58);
      thunk_FUN_1e5dcc10ce0(local_48);
      thunk_FUN_1e5dcc10ce0(local_28);
    }
    else {
      FUN_1e5dcc36ae0(local_48,param_1,lVar2 + 1,0xffffffffffffffff);
      thunk_FUN_1e5dcc10ce0(local_48);
      thunk_FUN_1e5dcc10ce0(local_28);
    }
  }
  return param_1;
}

