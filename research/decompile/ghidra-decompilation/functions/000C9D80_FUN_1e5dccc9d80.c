/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc9d80
 * RVA: 0xC9D80
 * Ghidra symbol: FUN_1e5dccc9d80
 * Signature: undefined FUN_1e5dccc9d80(void)
 */

void FUN_1e5dccc9d80(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_120;
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc55970(*param_1,*(undefined4 *)(param_1 + 1));
  cVar2 = FUN_1e5dcc55b50(*param_1,0xffffffff,6);
  if (cVar2 == '\0') {
    FUN_1e5dcc55e80(*param_1,1);
  }
  else {
    cVar2 = FUN_1e5dcc0f3a0(param_2);
    if (cVar2 == '\0') {
      local_120 = FUN_1e5dcc0f400(local_70,param_2);
    }
    else {
      local_120 = FUN_1e5dcc0ca20(local_50,&DAT_1e5dd2668d8);
    }
    FUN_1e5dcc0f400(local_90,local_120);
    if (cVar2 == '\0') {
      thunk_FUN_1e5dcc10ce0(local_70);
    }
    else {
      thunk_FUN_1e5dcc10ce0(local_50);
    }
    uVar4 = FUN_1e5dcc0f3c0(local_90);
    uVar4 = FUN_1e5dcc0ca20(local_30,uVar4);
    FUN_1e5dcc55850(*param_1,uVar4);
    iVar3 = (*DAT_1e5dd3ea4b0)(*param_1,1,0,0);
    if (iVar3 != 0) {
      FUN_1e5dcc557e0(local_b0,*param_1,0xffffffff);
      FUN_1e5dcc55e80(*param_1,1);
      pcVar1 = DAT_1e5dd3ea218;
      uVar4 = FUN_1e5dcc0f3c0(local_b0);
      (*pcVar1)(*param_1,uVar4);
      thunk_FUN_1e5dcc10ce0(local_b0);
    }
    thunk_FUN_1e5dcc10ce0(local_90);
  }
  return;
}

