/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e7df0
 * RVA: 0x4E7DF0
 * Ghidra symbol: FUN_1e5dd0e7df0
 * Signature: undefined FUN_1e5dd0e7df0(void)
 */

undefined4 FUN_1e5dd0e7df0(double param_1)

{
  undefined4 *puVar1;
  
  if (INFINITY <= ABS(param_1)) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 0x22;
  }
  return SUB84(param_1,0);
}

