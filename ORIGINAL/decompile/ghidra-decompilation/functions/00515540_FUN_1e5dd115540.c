/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115540
 * RVA: 0x515540
 * Ghidra symbol: FUN_1e5dd115540
 * Signature: undefined FUN_1e5dd115540(void)
 */

byte FUN_1e5dd115540(longlong param_1,byte *param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = 0;
  if (param_3 != 0) {
    param_1 = param_1 - (longlong)param_2;
    do {
      pbVar1 = param_2 + param_1;
      bVar2 = *param_2;
      param_2 = param_2 + 1;
      bVar3 = bVar3 | bVar2 ^ *pbVar1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return bVar3;
}

