/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeb670
 * RVA: 0x2EB670
 * Ghidra symbol: FUN_1e5dceeb670
 * Signature: undefined FUN_1e5dceeb670(void)
 */

longlong FUN_1e5dceeb670(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x24);
    do {
      FUN_1e5dcc0f400(param_3,puVar1 + -9);
      *(undefined4 *)(param_3 + 0x20) = puVar1[-1];
      *(undefined4 *)(param_3 + 0x24) = *puVar1;
      param_3 = param_3 + 0x28;
      puVar1 = puVar1 + 10;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_3;
}

