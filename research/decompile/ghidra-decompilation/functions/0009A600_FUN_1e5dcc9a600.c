/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9a600
 * RVA: 0x9A600
 * Ghidra symbol: FUN_1e5dcc9a600
 * Signature: undefined FUN_1e5dcc9a600(void)
 */

ulonglong FUN_1e5dcc9a600(undefined8 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 local_30 [48];
  
  if (DAT_1e5dd3ea0bb == '\0') {
    if (DAT_1e5dd3ea667 == '\0') {
      if (DAT_1e5dd3e8fac == '\0') {
        uVar2 = FUN_1e5dcc0ca20(local_30,"client");
        lVar3 = FUN_1e5dcc56f80(uVar2);
        if (lVar3 == 0) {
          uVar4 = (*DAT_1e5dd3ea5d0)(param_1,param_2);
        }
        else {
          bVar1 = (*DAT_1e5dd3ea5d0)(param_1,param_2);
          if (bVar1 != 0) {
            DAT_1e5dd3ea0b8 = 1;
            uVar2 = (**(code **)(**(longlong **)(lVar3 + 0x78) + 0x3d8))
                              (*(longlong **)(lVar3 + 0x78),param_2);
            FUN_1e5dcc2d530(&DAT_1e5dd2fa5c0,uVar2);
          }
          uVar4 = (ulonglong)bVar1;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

