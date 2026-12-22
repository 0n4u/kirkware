/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5d88
 * RVA: 0xBF5D88
 * Ghidra symbol: FUN_1e5dd7f5d88
 * Signature: undefined FUN_1e5dd7f5d88(void)
 */

void FUN_1e5dd7f5d88(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puStackX_8;
  
  puStackX_8[-1] = *puStackX_8;
  puStackX_8[-2] = puStackX_8[-1];
  *puStackX_8 = puStackX_8[1];
  puStackX_8[-1] = *puStackX_8;
  puStackX_8[-1] = param_2;
  FUN_1e5dd7f6018(param_1,puStackX_8 + 1);
  return;
}

