/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccec6c0
 * RVA: 0xEC6C0
 * Ghidra symbol: FUN_1e5dccec6c0
 * Signature: undefined FUN_1e5dccec6c0(void)
 */

void FUN_1e5dccec6c0(longlong param_1,ushort param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  if (*(longlong *)(param_1 + 0x848) != 0) {
    (*DAT_1e5dd3ea590)(*(undefined8 *)(param_1 + 0x840),SUB84((double)param_2,0));
    uVar1 = FUN_1e5dcc0f400(local_48,param_3);
    FUN_1e5dcc55850(*(undefined8 *)(param_1 + 0x840),uVar1);
    uVar1 = *(undefined8 *)(param_1 + 0x848);
    uVar2 = FUN_1e5dcc0ca20(local_28,"close");
    FUN_1e5dcd4ce20(uVar1,*(undefined8 *)(param_1 + 0x840),uVar2,2);
  }
  return;
}

