/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05b9f0
 * RVA: 0x45B9F0
 * Ghidra symbol: FUN_1e5dd05b9f0
 * Signature: undefined FUN_1e5dd05b9f0(void)
 */

void FUN_1e5dd05b9f0(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined1 *puVar1;
  
  param_3 = param_3 >> 3;
  if (param_3 != 0) {
    puVar1 = (undefined1 *)(param_2 + 2);
    do {
      *(ulonglong *)(puVar1 + 8 + (param_1 - param_2) + -10) =
           CONCAT71(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(puVar1[-2],puVar1[-1]),
                                                                 *puVar1),puVar1[1]),puVar1[2]),
                                      puVar1[3]),puVar1[4]),puVar1[5]);
      param_3 = param_3 - 1;
      puVar1 = puVar1 + 8;
    } while (param_3 != 0);
  }
  return;
}

