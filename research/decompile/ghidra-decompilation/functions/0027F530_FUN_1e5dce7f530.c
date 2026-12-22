/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7f530
 * RVA: 0x27F530
 * Ghidra symbol: FUN_1e5dce7f530
 * Signature: undefined FUN_1e5dce7f530(void)
 */

longlong FUN_1e5dce7f530(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  FUN_1e5dcc0f400();
  FUN_1e5dcc0f400(param_1 + 0x20,param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x78) = 0;
  puVar1 = *(undefined8 **)(param_2 + 0x78);
  if (puVar1 != (undefined8 *)0x0) {
    uVar2 = (**(code **)*puVar1)(puVar1,param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x78) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x80);
  return param_1;
}

