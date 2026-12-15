/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc98da0
 * RVA: 0x98DA0
 * Ghidra symbol: FUN_1e5dcc98da0
 * Signature: undefined FUN_1e5dcc98da0(void)
 */

ulonglong FUN_1e5dcc98da0(undefined8 param_1,undefined4 param_2,longlong param_3)

{
  char cVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  code *pcVar5;
  byte local_68;
  undefined1 local_30 [48];
  
  if ((param_3 == 0) || (in_RAX = (*DAT_1e5dd3ea3d0)(param_1,param_2), (int)in_RAX == 0)) {
    uVar2 = in_RAX & 0xffffffffffffff00;
  }
  else {
    uVar3 = FUN_1e5dcc572c0(local_30,param_1);
    cVar1 = FUN_1e5dcc29960(uVar3,"client");
    thunk_FUN_1e5dcc10ce0(local_30);
    if (cVar1 == '\0') {
      pcVar5 = (code *)(*DAT_1e5dd3ea570)(param_1,param_2);
      if (pcVar5 == FUN_1e5dcc948d0) {
        lVar4 = (*DAT_1e5dd3ea500)(param_1,param_2,1);
        if (lVar4 == 0) {
          uVar2 = 0;
        }
        else {
          cVar1 = FUN_1e5dcc55c50(param_1,0xffffffff);
          if ((cVar1 == '\0') || (lVar4 = (*DAT_1e5dd3ea490)(param_1,0xffffffff), lVar4 != param_3))
          {
            local_68 = 0;
          }
          else {
            local_68 = 1;
          }
          FUN_1e5dcc55e80(param_1,1);
          uVar2 = (ulonglong)local_68;
        }
      }
      else {
        uVar2 = (ulonglong)pcVar5 & 0xffffffffffffff00;
      }
    }
    else {
      lVar4 = (*DAT_1e5dd3ea570)(param_1,param_2);
      uVar2 = (ulonglong)(lVar4 == param_3);
    }
  }
  return uVar2;
}

