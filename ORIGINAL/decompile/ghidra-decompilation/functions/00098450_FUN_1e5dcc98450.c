/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc98450
 * RVA: 0x98450
 * Ghidra symbol: FUN_1e5dcc98450
 * Signature: undefined FUN_1e5dcc98450(void)
 */

undefined4 FUN_1e5dcc98450(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong local_220;
  undefined1 local_140 [32];
  undefined1 local_120 [24];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_140,param_1,1);
  iVar2 = (*DAT_1e5dd3ea118)(param_1,2);
  if (iVar2 == 0) {
    uVar4 = FUN_1e5dcc0f400(local_68,local_140);
    cVar1 = FUN_1e5dcc94240(uVar4);
    if (cVar1 == '\0') {
      thunk_FUN_1e5dcc10ce0(local_140);
      uVar3 = 0;
    }
    else {
      FUN_1e5dcc55e50(param_1);
      uVar4 = FUN_1e5dcc0f400(local_48,local_140);
      FUN_1e5dcc94010(local_120,uVar4);
      local_220 = FUN_1e5dcc0eab0(local_120);
      lVar6 = FUN_1e5dcc0eaa0(local_120);
      for (; local_220 != lVar6; local_220 = local_220 + 0x28) {
        uVar4 = *(undefined8 *)(local_220 + 0x20);
        uVar5 = FUN_1e5dcc572c0(local_c8,param_1);
        cVar1 = FUN_1e5dcc29960(uVar5,"client");
        thunk_FUN_1e5dcc10ce0(local_c8);
        if (cVar1 == '\0') {
          (*DAT_1e5dd3ea470)(param_1,uVar4);
          (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
        }
        else {
          FUN_1e5dcc55ed0(param_1,uVar4);
        }
        uVar4 = FUN_1e5dcc0f400(local_28,local_220);
        FUN_1e5dcc55a20(param_1,0xfffffffe,uVar4);
      }
      FUN_1e5dcc60050(local_120);
      thunk_FUN_1e5dcc10ce0(local_140);
      uVar3 = 1;
    }
  }
  else {
    FUN_1e5dcc52d50(local_108,param_1,2);
    uVar4 = FUN_1e5dcc0f3c0(local_108);
    uVar4 = FUN_1e5dcc0ca20(local_a8,uVar4);
    uVar5 = FUN_1e5dcc0f3c0(local_140);
    uVar5 = FUN_1e5dcc0ca20(local_88,uVar5);
    lVar6 = FUN_1e5dcc93d30(uVar5,uVar4);
    if (lVar6 == 0) {
      thunk_FUN_1e5dcc10ce0(local_108);
      thunk_FUN_1e5dcc10ce0(local_140);
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_1e5dcc572c0(local_e8,param_1);
      cVar1 = FUN_1e5dcc29960(uVar4,"client");
      thunk_FUN_1e5dcc10ce0(local_e8);
      if (cVar1 == '\0') {
        (*DAT_1e5dd3ea470)(param_1,lVar6);
        (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc948d0,1);
      }
      else {
        FUN_1e5dcc55ed0(param_1,lVar6);
      }
      thunk_FUN_1e5dcc10ce0(local_108);
      thunk_FUN_1e5dcc10ce0(local_140);
      uVar3 = 1;
    }
  }
  return uVar3;
}

