/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13af00
 * RVA: 0x53AF00
 * Ghidra symbol: FUN_1e5dd13af00
 * Signature: undefined FUN_1e5dd13af00(void)
 */

void FUN_1e5dd13af00(longlong param_1,int param_2)

{
  FUN_1e5dd1428c0(param_1,0);
  FUN_1e5dd142580(param_1);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined2 *)(param_1 + 0x110) = 0;
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0x108) = 0;
    FUN_1e5dd16b110(*(undefined8 *)(param_1 + 0xb8),0,0x417d);
  }
  *(undefined1 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  FUN_1e5dd16b110(*(undefined8 *)(param_1 + 0x150),0,0x417d);
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  FUN_1e5dd13f800(param_1);
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_1e5dd142950();
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  FUN_1e5dd142950(*(undefined8 *)(param_1 + 0x98));
  thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x98));
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_1e5dd142950(*(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0xce0));
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0xce0));
    *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0xce0) = 0;
  }
  return;
}

