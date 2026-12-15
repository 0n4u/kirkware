/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e3e60
 * RVA: 0x4E3E60
 * Ghidra symbol: FUN_1e5dd0e3e60
 * Signature: undefined FUN_1e5dd0e3e60(void)
 */

void FUN_1e5dd0e3e60(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 0x21;
  }
  else if ((param_1 == 2) || (param_1 == 3)) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 0x22;
    return;
  }
  return;
}

