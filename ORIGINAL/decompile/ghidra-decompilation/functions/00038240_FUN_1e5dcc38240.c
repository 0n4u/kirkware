/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc38240
 * RVA: 0x38240
 * Ghidra symbol: FUN_1e5dcc38240
 * Signature: undefined FUN_1e5dcc38240(void)
 */

longlong FUN_1e5dcc38240(undefined4 *param_1,undefined4 *param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 10;
    do {
      FUN_1e5dcc1eb30(param_3,puVar2 + -10);
      *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(puVar2 + -2);
      *(undefined4 *)(param_3 + 0x28) = *puVar2;
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(puVar2 + 1);
      param_3 = param_3 + 0x30;
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 0xc;
    } while (puVar1 != param_2);
  }
  return param_3;
}

