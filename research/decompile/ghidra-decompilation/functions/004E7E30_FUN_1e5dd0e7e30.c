/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e7e30
 * RVA: 0x4E7E30
 * Ghidra symbol: FUN_1e5dd0e7e30
 * Signature: undefined FUN_1e5dd0e7e30(void)
 */

undefined4 FUN_1e5dd0e7e30(double param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0.0) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 0x22;
  }
  return SUB84(param_1,0);
}

