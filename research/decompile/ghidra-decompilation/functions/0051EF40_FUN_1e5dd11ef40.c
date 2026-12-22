/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11ef40
 * RVA: 0x51EF40
 * Ghidra symbol: FUN_1e5dd11ef40
 * Signature: undefined FUN_1e5dd11ef40(void)
 */

undefined8 FUN_1e5dd11ef40(int param_1,longlong *param_2,longlong *param_3)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_DAT_1e5dd211080;
  do {
    if (*(int *)(ppuVar1 + 4) == param_1) {
      *param_2 = (longlong)*ppuVar1;
      *param_3 = (longlong)ppuVar1[1];
      return 0;
    }
    ppuVar1 = ppuVar1 + 5;
  } while (*ppuVar1 != (undefined *)0x0);
  return 0xffffffd2;
}

