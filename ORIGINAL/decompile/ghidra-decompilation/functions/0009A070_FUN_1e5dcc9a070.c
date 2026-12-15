/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9a070
 * RVA: 0x9A070
 * Ghidra symbol: FUN_1e5dcc9a070
 * Signature: undefined FUN_1e5dcc9a070(void)
 */

ulonglong FUN_1e5dcc9a070(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong local_1a0;
  undefined1 local_e0 [24];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar3 = FUN_1e5dcc0ca20(local_a8,"client");
  lVar4 = FUN_1e5dcc56f80(uVar3);
  if (lVar4 == 0) {
    uVar5 = (*DAT_1e5dd3ea5f8)(param_1,param_2);
  }
  else if (DAT_1e5dd3e8fac == '\0') {
    uVar3 = (**(code **)(**(longlong **)(lVar4 + 0x78) + 0x3d8))
                      (*(longlong **)(lVar4 + 0x78),param_2);
    FUN_1e5dcc0ca20(local_c8,uVar3);
    FUN_1e5dcc57020(local_e0);
    local_1a0 = FUN_1e5dcc0eab0(local_e0);
    lVar4 = FUN_1e5dcc0eaa0(local_e0);
    for (; local_1a0 != lVar4; local_1a0 = local_1a0 + 0x28) {
      uVar3 = *(undefined8 *)(local_1a0 + 0x20);
      uVar6 = FUN_1e5dcc0f400(local_88,local_c8);
      FUN_1e5dcd4ce20(DAT_1e5dd7696c0,uVar3,uVar6,0);
      uVar6 = FUN_1e5dcc0ca20(local_68,&DAT_1e5dd263ee8);
      cVar1 = FUN_1e5dcd4cb00(DAT_1e5dd7696c0,uVar3,uVar6);
      if (cVar1 != '\0') {
        uVar6 = FUN_1e5dcc0f400(local_48,local_c8);
        FUN_1e5dcc55850(uVar3,uVar6);
        uVar6 = FUN_1e5dcc0ca20(local_28,&DAT_1e5dd263ee8);
        FUN_1e5dcd4ce20(DAT_1e5dd7696c0,uVar3,uVar6,1);
      }
    }
    bVar2 = (*DAT_1e5dd3ea5f8)(param_1,param_2);
    FUN_1e5dcc0eac0(local_e0);
    thunk_FUN_1e5dcc10ce0(local_c8);
    uVar5 = (ulonglong)bVar2;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

