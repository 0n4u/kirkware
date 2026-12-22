/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116ea0
 * RVA: 0x516EA0
 * Ghidra symbol: FUN_1e5dd116ea0
 * Signature: undefined FUN_1e5dd116ea0(void)
 */

bool FUN_1e5dd116ea0(int param_1,int param_2)

{
  bool bVar1;
  
  if (param_1 - 1U < 0x3fffffff) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if (param_2 != 0) {
      return param_1 + 0xc0000000U < 0x40000000;
    }
  }
  return bVar1;
}

