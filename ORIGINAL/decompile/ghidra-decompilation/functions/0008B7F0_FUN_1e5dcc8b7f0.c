/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8b7f0
 * RVA: 0x8B7F0
 * Ghidra symbol: FUN_1e5dcc8b7f0
 * Signature: undefined FUN_1e5dcc8b7f0(void)
 */

undefined8 * FUN_1e5dcc8b7f0(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_1e5dd263778;
  lVar2 = param_1[4];
  while (lVar2 != 0) {
    lVar1 = *(longlong *)(lVar2 + 0x18);
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar2 + 0x10));
    thunk_FUN_1e5dcd2e250(lVar2,0x20);
    lVar2 = lVar1;
  }
  thunk_FUN_1e5dcd2e250(param_1[5],0x20);
  lVar2 = param_1[6];
  if (lVar2 != 0) {
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar2 + 8));
    thunk_FUN_1e5dcd2e250(lVar2,0x10);
  }
  lVar2 = param_1[7];
  if (lVar2 != 0) {
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar2 + 8));
    thunk_FUN_1e5dcd2e250(lVar2,0x10);
  }
  lVar2 = param_1[9];
  while (lVar2 != 0) {
    lVar1 = *(longlong *)(lVar2 + 0x18);
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar2 + 0x10));
    thunk_FUN_1e5dcd2e250(lVar2,0x20);
    lVar2 = lVar1;
  }
  *param_1 = &PTR_FUN_1e5dd263910;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x50);
  }
  return param_1;
}

