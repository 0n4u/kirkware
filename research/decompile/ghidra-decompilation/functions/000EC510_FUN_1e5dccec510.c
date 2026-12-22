/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccec510
 * RVA: 0xEC510
 * Ghidra symbol: FUN_1e5dccec510
 * Signature: undefined FUN_1e5dccec510(void)
 */

void FUN_1e5dccec510(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  if (*(longlong *)(param_1 + 0x848) != 0) {
    uVar1 = FUN_1e5dcc0f400(local_48,param_2);
    FUN_1e5dcc55850(*(undefined8 *)(param_1 + 0x840),uVar1);
    (*DAT_1e5dd3ea598)(*(undefined8 *)(param_1 + 0x840),param_3);
    uVar1 = *(undefined8 *)(param_1 + 0x848);
    uVar2 = FUN_1e5dcc0ca20(local_28,"message");
    FUN_1e5dcd4ce20(uVar1,*(undefined8 *)(param_1 + 0x840),uVar2,2);
  }
  return;
}

