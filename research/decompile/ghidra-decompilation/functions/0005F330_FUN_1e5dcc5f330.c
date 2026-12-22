/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5f330
 * RVA: 0x5F330
 * Ghidra symbol: FUN_1e5dcc5f330
 * Signature: undefined FUN_1e5dcc5f330(void)
 */

undefined4 FUN_1e5dcc5f330(undefined8 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_70,param_1,1);
  lVar2 = FUN_1e5dcc0f3b0(local_70);
  if (lVar2 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"lua_State must be given a valid name");
    thunk_FUN_1e5dcc10ce0(local_70);
    uVar1 = 0;
  }
  else {
    uVar3 = FUN_1e5dcc0f400(local_50,local_70);
    lVar2 = FUN_1e5dcc59960(uVar3);
    if (lVar2 == 0) {
      uVar3 = FUN_1e5dcc0f400(local_30,local_70);
      uVar3 = FUN_1e5dcc59830(uVar3,0);
      (*DAT_1e5dd3ea168)(uVar3,0xffffd8ee);
      (*DAT_1e5dd3ea120)(uVar3,0xffffffff,"tostring");
      (*DAT_1e5dd3ea388)(uVar3,FUN_1e5dcc5ee20,1);
      (*DAT_1e5dd3ea158)(uVar3,0xfffffffe,"print");
      FUN_1e5dcc5e440(param_1,uVar3);
      thunk_FUN_1e5dcc10ce0(local_70);
      uVar1 = 1;
    }
    else {
      FUN_1e5dcc5e440(param_1,lVar2);
      thunk_FUN_1e5dcc10ce0(local_70);
      uVar1 = 1;
    }
  }
  return uVar1;
}

