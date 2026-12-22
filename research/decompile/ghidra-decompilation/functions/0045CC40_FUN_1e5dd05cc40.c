/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05cc40
 * RVA: 0x45CC40
 * Ghidra symbol: FUN_1e5dd05cc40
 * Signature: undefined FUN_1e5dd05cc40(void)
 */

void FUN_1e5dd05cc40(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined1 *puVar1;
  
  param_3 = param_3 >> 2;
  if (param_3 != 0) {
    puVar1 = (undefined1 *)(param_2 + 2);
    do {
      *(uint *)(puVar1 + 4 + (param_1 - param_2) + -6) =
           CONCAT31(CONCAT21(CONCAT11(puVar1[-2],puVar1[-1]),*puVar1),puVar1[1]);
      param_3 = param_3 - 1;
      puVar1 = puVar1 + 4;
    } while (param_3 != 0);
  }
  return;
}

