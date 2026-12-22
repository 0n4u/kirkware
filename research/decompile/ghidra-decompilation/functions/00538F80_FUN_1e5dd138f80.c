/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138f80
 * RVA: 0x538F80
 * Ghidra symbol: FUN_1e5dd138f80
 * Signature: undefined FUN_1e5dd138f80(void)
 */

void FUN_1e5dd138f80(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x70);
  if (lVar1 != 0) {
    if (*(char *)(lVar1 + 0xe) != '\0') {
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x68));
    }
    *(undefined8 *)(lVar1 + 0x68) = 0;
    if (*(char *)(*(longlong *)(param_1 + 0x70) + 0xf) != '\0') {
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x70));
    }
    *(undefined8 *)(lVar1 + 0x70) = 0;
    if (*(longlong *)(*(longlong *)(param_1 + 0x70) + 0xcd8) != 0) {
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0xcd8));
    }
    FUN_1e5dd101aa0(lVar1 + 0x7c0);
    FUN_1e5dd101aa0(lVar1 + 0x7d8);
    FUN_1e5dd1655b0(lVar1 + 0x78);
    FUN_1e5dd12f610(lVar1 + 0x118);
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x688));
    if (*(longlong *)(lVar1 + 0x690) != 0) {
      FUN_1e5dd1016d0(*(longlong *)(lVar1 + 0x690),*(undefined8 *)(lVar1 + 0x698));
    }
    lVar2 = *(longlong *)(lVar1 + 0x6b0);
    while (lVar2 != 0) {
      lVar2 = *(longlong *)(lVar2 + 0x10);
      thunk_FUN_1e5dd0e06e0();
    }
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x750));
    FUN_1e5dd140ad0(*(undefined8 *)(lVar1 + 0x768));
    FUN_1e5dd13e7c0(param_1);
    if (*(char *)(lVar1 + 0x27c) == '\0') {
      FUN_1e5dd0fa3e0(*(undefined4 *)(lVar1 + 0x278));
    }
    FUN_1e5dd142950(*(undefined8 *)(lVar1 + 0xce0));
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0xce0));
    FUN_1e5dd1016b0(lVar1,0xdc0);
  }
  return;
}

