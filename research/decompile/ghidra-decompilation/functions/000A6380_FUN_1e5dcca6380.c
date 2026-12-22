/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca6380
 * RVA: 0xA6380
 * Ghidra symbol: FUN_1e5dcca6380
 * Signature: undefined FUN_1e5dcca6380(void)
 */

longlong FUN_1e5dcca6380(longlong param_1)

{
  FUN_1e5dcc0f4c0(param_1);
  FUN_1e5dcc0f4c0(param_1 + 0x20);
  FUN_1e5dcc0f4c0(param_1 + 0x40);
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined1 *)(param_1 + 0x61) = 1;
  *(undefined1 *)(param_1 + 0x62) = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  FUN_1e5dcc3e330(param_1 + 100,0x42f00000,0x42f00000);
  FUN_1e5dcc3e330(param_1 + 0x6c,0x43d20000,0x43b40000);
  *(undefined4 *)(param_1 + 0x74) = 4;
  *(undefined4 *)(param_1 + 0x78) = 4;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x80) = 1;
  FUN_1e5dcca6490(param_1 + 0x84);
  FUN_1e5dccce960(param_1 + 0x140);
  return param_1;
}

