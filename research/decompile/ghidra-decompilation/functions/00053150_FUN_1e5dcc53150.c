/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc53150
 * RVA: 0x53150
 * Ghidra symbol: FUN_1e5dcc53150
 * Signature: undefined FUN_1e5dcc53150(void)
 */

undefined8
FUN_1e5dcc53150(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4)

{
  char cVar1;
  undefined1 local_30 [48];
  
  cVar1 = FUN_1e5dcc55d40(param_2,param_3 & 0xffffffff,param_3,param_4,0);
  if (cVar1 == '\0') {
    FUN_1e5dcc0ca20(param_1,&DAT_1e5dd243c45);
  }
  else {
    FUN_1e5dcc0f4c0(local_30);
    (*DAT_1e5dd3ea168)(param_2,param_3 & 0xffffffff);
    (*DAT_1e5dd3ea4a0)(param_2,FUN_1e5dcc53110,local_30);
    FUN_1e5dcc55e80(param_2,1);
    FUN_1e5dcc0f3d0(param_1,local_30);
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  return param_1;
}

