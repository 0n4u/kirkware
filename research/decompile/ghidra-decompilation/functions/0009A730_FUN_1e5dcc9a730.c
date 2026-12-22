/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9a730
 * RVA: 0x9A730
 * Ghidra symbol: FUN_1e5dcc9a730
 * Signature: undefined FUN_1e5dcc9a730(void)
 */

ulonglong FUN_1e5dcc9a730(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_30,"client");
  lVar3 = FUN_1e5dcc56f80(uVar2);
  if (lVar3 == 0) {
    uVar4 = (*DAT_1e5dd3ea5d8)(param_1,param_2);
  }
  else {
    bVar1 = (*DAT_1e5dd3ea5d8)(param_1,param_2);
    if (bVar1 != 0) {
      DAT_1e5dd3ea0b8 = 1;
      uVar2 = FUN_1e5dcc0ca20(local_50,param_2);
      FUN_1e5dcc1eb30(&DAT_1e5dd2fa5c0,uVar2);
      thunk_FUN_1e5dcc10ce0(local_50);
    }
    uVar4 = (ulonglong)bVar1;
  }
  return uVar4;
}

