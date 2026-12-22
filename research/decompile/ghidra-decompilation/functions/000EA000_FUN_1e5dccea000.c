/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccea000
 * RVA: 0xEA000
 * Ghidra symbol: FUN_1e5dccea000
 * Signature: undefined FUN_1e5dccea000(void)
 */

longlong FUN_1e5dccea000(longlong param_1,longlong param_2)

{
  FUN_1e5dcd026a0(param_1,param_2);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  FUN_1e5dcc1eb30(param_1 + 0x18,param_2 + 0x18);
  FUN_1e5dcd028a0(param_1 + 0x38,param_2 + 0x38);
  FUN_1e5dcc1eb30(param_1 + 0x50,param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)(param_2 + 0x78);
  FUN_1e5dcd02a20(param_1 + 0x80,param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  FUN_1e5dcc1eb30(param_1 + 0xa0,param_2 + 0xa0);
  FUN_1e5dcc1eb30(param_1 + 0xc0,param_2 + 0xc0);
  FUN_1e5dcc1eb30(param_1 + 0xe0,param_2 + 0xe0);
  FUN_1e5dcc1eb30(param_1 + 0x100,param_2 + 0x100);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x130);
  return param_1;
}

