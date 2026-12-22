/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb3f60
 * RVA: 0xB3F60
 * Ghidra symbol: FUN_1e5dccb3f60
 * Signature: undefined FUN_1e5dccb3f60(void)
 */

longlong FUN_1e5dccb3f60(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  FUN_1e5dcc2a060(param_1,param_2);
  FUN_1e5dcc2a060(param_1 + 0x20,param_2 + 0x20);
  FUN_1e5dcc2a060(param_1 + 0x40,param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x60);
  *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_2 + 0x61);
  *(undefined1 *)(param_1 + 0x62) = *(undefined1 *)(param_2 + 0x62);
  *(undefined1 *)(param_1 + 99) = *(undefined1 *)(param_2 + 99);
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 100);
  *(undefined8 *)(param_1 + 0x6c) = *(undefined8 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x80);
  puVar2 = (undefined1 *)(param_2 + 0x84);
  puVar3 = (undefined1 *)(param_1 + 0x84);
  for (lVar1 = 0xb8; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_1e5dccce910(param_1 + 0x140,param_2 + 0x140);
  return param_1;
}

