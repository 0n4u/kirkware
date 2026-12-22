/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed1b0
 * RVA: 0x3ED1B0
 * Ghidra symbol: FUN_1e5dcfed1b0
 * Signature: undefined FUN_1e5dcfed1b0(void)
 */

undefined8 FUN_1e5dcfed1b0(undefined8 param_1,uint param_2)

{
  return CONCAT71((int7)((ulonglong)PTR_DAT_1e5dd2f6fc8 >> 8),
                  (*(uint *)(PTR_DAT_1e5dd2f6fc8 + 0x10) & param_2) != 0);
}

