/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca2320
 * RVA: 0xA2320
 * Ghidra symbol: FUN_1e5dcca2320
 * Signature: undefined FUN_1e5dcca2320(void)
 */

longlong FUN_1e5dcca2320(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  FUN_1e5dcc0f3d0(param_1,param_2);
  FUN_1e5dcc0f3d0(param_1 + 0x20,param_2 + 0x20);
  *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_2 + 0x40);
  FUN_1e5dcc0f3d0(param_1 + 0x48,param_2 + 0x48);
  FUN_1e5dcc0f3d0(param_1 + 0x68,param_2 + 0x68);
  FUN_1e5dcc852b0(param_1 + 0x88,param_2 + 0x88);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
  puVar2 = (undefined1 *)(param_2 + 0xcc);
  puVar3 = (undefined1 *)(param_1 + 0xcc);
  for (lVar1 = 0x10; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0xdc);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0xe0);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0xe4);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0xe8);
  FUN_1e5dcc0f3d0(param_1 + 0xf0,param_2 + 0xf0);
  return param_1;
}

