/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e7e60
 * RVA: 0x4E7E60
 * Ghidra symbol: FUN_1e5dd0e7e60
 * Signature: undefined FUN_1e5dd0e7e60(void)
 */

double FUN_1e5dd0e7e60(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  
  if (param_1 == 0) {
    dVar2 = 1.0;
  }
  else {
    dVar2 = -1.0;
  }
  puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar1 = 0x22;
  return dVar2 * INFINITY;
}

