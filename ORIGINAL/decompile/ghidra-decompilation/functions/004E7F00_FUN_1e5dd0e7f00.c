/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e7f00
 * RVA: 0x4E7F00
 * Ghidra symbol: FUN_1e5dd0e7f00
 * Signature: undefined FUN_1e5dd0e7f00(void)
 */

double FUN_1e5dd0e7f00(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  
  if (param_1 == 0) {
    dVar2 = 3.105036184601418e+231;
  }
  else {
    dVar2 = -3.105036184601418e+231;
  }
  puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar1 = 0x22;
  return dVar2 * 3.105036184601418e+231;
}

