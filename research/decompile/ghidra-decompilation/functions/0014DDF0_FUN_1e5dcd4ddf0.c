/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4ddf0
 * RVA: 0x14DDF0
 * Ghidra symbol: FUN_1e5dcd4ddf0
 * Signature: undefined FUN_1e5dcd4ddf0(void)
 */

undefined8 FUN_1e5dcd4ddf0(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 local_28 [32];
  
  iVar1 = (*DAT_1e5dd3ea140)(DAT_1e5dd3ea658);
  iVar3 = 1;
  iVar1 = iVar1 + -2;
  if (0 < iVar1) {
    do {
      FUN_1e5dcc58410(DAT_1e5dd3ea658,param_1,iVar3 + 2,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  uVar2 = FUN_1e5dcc0f400(local_28,&DAT_1e5dd2fa690);
  DAT_1e5dd3ea660 = FUN_1e5dcd4d410(DAT_1e5dd769898,param_1,uVar2,iVar1,0xffffffff);
  if (0 < (int)DAT_1e5dd3ea660) {
    uVar4 = (ulonglong)DAT_1e5dd3ea660;
    iVar1 = -DAT_1e5dd3ea660;
    do {
      FUN_1e5dcc58410(param_1,DAT_1e5dd3ea658,iVar1,0);
      iVar1 = iVar1 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_1e5dcc55e80(param_1,DAT_1e5dd3ea660);
  return 0;
}

