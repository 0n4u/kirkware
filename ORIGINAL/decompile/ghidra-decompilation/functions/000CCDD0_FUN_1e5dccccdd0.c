/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccccdd0
 * RVA: 0xCCDD0
 * Ghidra symbol: FUN_1e5dccccdd0
 * Signature: undefined FUN_1e5dccccdd0(void)
 */

longlong * FUN_1e5dccccdd0(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  
  while ((param_2 != param_3 && (cVar3 = FUN_1e5dcc9f710(param_4,param_2), cVar3 == '\0'))) {
    param_2 = param_2 + 0x88;
  }
  lVar1 = param_2;
  if (param_2 == param_3) {
    *param_1 = param_2;
  }
  else {
    while (lVar2 = lVar1, lVar1 = lVar2 + 0x88, lVar1 != param_3) {
      cVar3 = FUN_1e5dcc9f710(param_4,lVar1);
      if (cVar3 == '\0') {
        FUN_1e5dcc1eb30(param_2,lVar1);
        FUN_1e5dcc1eb30(param_2 + 0x20,lVar2 + 0xa8);
        FUN_1e5dcc1eb30(param_2 + 0x40,lVar2 + 200);
        *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(lVar2 + 0xe8);
        FUN_1e5dcc1eb30(param_2 + 0x68,lVar2 + 0xf0);
        param_2 = param_2 + 0x88;
      }
    }
    *param_1 = param_2;
  }
  return param_1;
}

