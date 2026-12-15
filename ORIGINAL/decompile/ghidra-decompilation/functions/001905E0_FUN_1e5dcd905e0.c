/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd905e0
 * RVA: 0x1905E0
 * Ghidra symbol: FUN_1e5dcd905e0
 * Signature: undefined FUN_1e5dcd905e0(void)
 */

longlong FUN_1e5dcd905e0(undefined4 *param_1,undefined4 *param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 0x10;
    do {
      FUN_1e5dcc1eb30(param_3,puVar2 + -0x10);
      FUN_1e5dcc1eb30(param_3 + 0x20,puVar2 + -8);
      *(undefined4 *)(param_3 + 0x40) = *puVar2;
      *(undefined1 *)(param_3 + 0x44) = *(undefined1 *)(puVar2 + 1);
      *(undefined1 *)(param_3 + 0x45) = *(undefined1 *)((longlong)puVar2 + 5);
      FUN_1e5dcc1eb30(param_3 + 0x48,puVar2 + 2);
      param_3 = param_3 + 0x68;
      puVar1 = puVar2 + 10;
      puVar2 = puVar2 + 0x1a;
    } while (puVar1 != param_2);
  }
  return param_3;
}

