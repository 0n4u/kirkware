/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce9dc0
 * RVA: 0xE9DC0
 * Ghidra symbol: FUN_1e5dcce9dc0
 * Signature: undefined FUN_1e5dcce9dc0(void)
 */

longlong FUN_1e5dcce9dc0(longlong param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  FUN_1e5dcc190c0(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_1e5dcc0f4c0(param_1 + 0x18);
  FUN_1e5dcd029d0(param_1 + 0x38);
  puVar2 = (undefined1 *)(param_1 + 0x48);
  for (lVar1 = 0x28; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_1e5dcce6e90(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x70) = 0;
  FUN_1e5dcce6b00(param_1 + 0x78,1);
  puVar2 = (undefined1 *)(param_1 + 0x98);
  for (lVar1 = 0x28; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_1e5dcce6ec0(param_1 + 0x98);
  FUN_1e5dcc0f4c0(param_1 + 0xc0);
  FUN_1e5dcc0f4c0(param_1 + 0xe0);
  FUN_1e5dcc0f4c0(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  return param_1;
}

