/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc8bc0
 * RVA: 0xC8BC0
 * Ghidra symbol: FUN_1e5dccc8bc0
 * Signature: undefined FUN_1e5dccc8bc0(void)
 */

void FUN_1e5dccc8bc0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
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
  
  uVar2 = FUN_1e5dcc0ca20(local_f0,&DAT_1e5dd26677c);
  lVar3 = FUN_1e5dcc56f80(uVar2);
  if (lVar3 == 0) {
    FUN_1e5dce7cd20("Unable to execute on non-existant lua_State!",2);
    thunk_FUN_1e5dcc2a450(param_1);
    thunk_FUN_1e5dcc10ce0(param_2);
    thunk_FUN_1e5dcc10ce0(param_3);
  }
  else {
    uVar2 = FUN_1e5dcc0f400(local_d0,param_2);
    uVar4 = FUN_1e5dcc0ca20(local_b0,"C:\\secretservice\\luas");
    FUN_1e5dcc7e8b0(local_150,uVar4,uVar2);
    lVar5 = FUN_1e5dcc0f3b0(local_150);
    if (lVar5 == 0) {
      FUN_1e5dce7cd20("Attempt to escape directory.",2);
      thunk_FUN_1e5dcc10ce0(local_150);
      thunk_FUN_1e5dcc2a450(param_1);
      thunk_FUN_1e5dcc10ce0(param_2);
      thunk_FUN_1e5dcc10ce0(param_3);
    }
    else {
      uVar2 = FUN_1e5dcc0f400(local_90,local_150);
      cVar1 = FUN_1e5dcc81e10(uVar2);
      if (cVar1 == '\0') {
        FUN_1e5dce7cd20("Unable to find file.",2);
        thunk_FUN_1e5dcc10ce0(local_150);
        thunk_FUN_1e5dcc2a450(param_1);
        thunk_FUN_1e5dcc10ce0(param_2);
        thunk_FUN_1e5dcc10ce0(param_3);
      }
      else {
        uVar2 = FUN_1e5dcc0f400(local_70,local_150);
        FUN_1e5dcc80b60(local_130,uVar2);
        lVar5 = FUN_1e5dcc0f3b0(local_130);
        if (lVar5 == 0) {
          FUN_1e5dce7cd20("Nothing in file.",2);
          thunk_FUN_1e5dcc10ce0(local_130);
          thunk_FUN_1e5dcc10ce0(local_150);
          thunk_FUN_1e5dcc2a450(param_1);
          thunk_FUN_1e5dcc10ce0(param_2);
          thunk_FUN_1e5dcc10ce0(param_3);
        }
        else {
          uVar2 = FUN_1e5dcf23d90(local_50);
          uVar4 = FUN_1e5dcc0f400(local_30,local_130);
          FUN_1e5dcc59370(local_110,lVar3,uVar4,uVar2);
          lVar3 = FUN_1e5dcc0f3b0(local_110);
          if (lVar3 == 0) {
            FUN_1e5dce7cd20("Script executed!",0);
          }
          else {
            uVar2 = FUN_1e5dcc0f3c0(local_110);
            FUN_1e5dce7cd20(uVar2,2);
          }
          thunk_FUN_1e5dcc10ce0(local_110);
          thunk_FUN_1e5dcc10ce0(local_130);
          thunk_FUN_1e5dcc10ce0(local_150);
          thunk_FUN_1e5dcc2a450(param_1);
          thunk_FUN_1e5dcc10ce0(param_2);
          thunk_FUN_1e5dcc10ce0(param_3);
        }
      }
    }
  }
  return;
}

