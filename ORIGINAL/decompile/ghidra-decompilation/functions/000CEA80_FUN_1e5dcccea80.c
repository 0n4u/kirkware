/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccea80
 * RVA: 0xCEA80
 * Ghidra symbol: FUN_1e5dcccea80
 * Signature: undefined FUN_1e5dcccea80(void)
 */

longlong * FUN_1e5dcccea80(longlong param_1,longlong *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_3 == param_4) {
    *param_2 = param_3;
    return param_2;
  }
  lVar1 = *(longlong *)(param_1 + 8);
  lVar3 = param_3;
  if (param_4 != lVar1) {
    param_4 = param_4 - param_3;
    do {
      FUN_1e5dcc1eb30(lVar3,param_4 + lVar3);
      FUN_1e5dcc1eb30(lVar3 + 0x20,param_4 + 0x20 + lVar3);
      FUN_1e5dcc1eb30(lVar3 + 0x40,param_4 + 0x40 + lVar3);
      *(undefined4 *)(lVar3 + 0x60) = *(undefined4 *)(param_4 + lVar3 + 0x60);
      FUN_1e5dcc1eb30(lVar3 + 0x68,param_4 + 0x68 + lVar3);
      lVar3 = lVar3 + 0x88;
    } while (param_4 + lVar3 != lVar1);
  }
  lVar1 = *(longlong *)(param_1 + 8);
  for (lVar2 = lVar3; lVar2 != lVar1; lVar2 = lVar2 + 0x88) {
    FUN_1e5dcc9d6f0(lVar2);
  }
  *(longlong *)(param_1 + 8) = lVar3;
  *param_2 = param_3;
  return param_2;
}

