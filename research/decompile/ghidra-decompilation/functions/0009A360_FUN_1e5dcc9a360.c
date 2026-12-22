/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9a360
 * RVA: 0x9A360
 * Ghidra symbol: FUN_1e5dcc9a360
 * Signature: undefined FUN_1e5dcc9a360(void)
 */

ulonglong FUN_1e5dcc9a360(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong local_190;
  undefined1 local_e8 [24];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar3 = FUN_1e5dcc0ca20(local_b0,"client");
  lVar4 = FUN_1e5dcc56f80(uVar3);
  if (lVar4 == 0) {
    uVar5 = (*DAT_1e5dd3ea5f0)(param_1,param_2);
  }
  else {
    FUN_1e5dcc0ca20(local_d0,param_2);
    FUN_1e5dcc57020(local_e8);
    local_190 = FUN_1e5dcc0eab0(local_e8);
    lVar4 = FUN_1e5dcc0eaa0(local_e8);
    for (; local_190 != lVar4; local_190 = local_190 + 0x28) {
      uVar3 = *(undefined8 *)(local_190 + 0x20);
      uVar6 = FUN_1e5dcc0f400(local_90,local_d0);
      FUN_1e5dcd4ce20(DAT_1e5dd7696c0,uVar3,uVar6,0);
      uVar6 = FUN_1e5dcc0ca20(local_70,&DAT_1e5dd263ee8);
      cVar1 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,uVar3,uVar6);
      if (cVar1 != '\0') {
        uVar6 = FUN_1e5dcc0f400(local_50,local_d0);
        FUN_1e5dcc55850(uVar3,uVar6);
        uVar6 = FUN_1e5dcc0ca20(local_30,&DAT_1e5dd263ee8);
        FUN_1e5dcd4ce20(DAT_1e5dd7696c0,uVar3,uVar6,1);
      }
    }
    bVar2 = (*DAT_1e5dd3ea5f0)(param_1,param_2);
    FUN_1e5dcc0eac0(local_e8);
    thunk_FUN_1e5dcc10ce0(local_d0);
    uVar5 = (ulonglong)bVar2;
  }
  return uVar5;
}

