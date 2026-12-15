/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d32c0
 * RVA: 0x4D32C0
 * Ghidra symbol: FUN_1e5dd0d32c0
 * Signature: undefined FUN_1e5dd0d32c0(void)
 */

int FUN_1e5dd0d32c0(undefined4 param_1)

{
  short sVar1;
  float fVar2;
  
  sVar1 = FUN_1e5dd0e23b0();
  if (sVar1 != 0) {
    if ((sVar1 != 1) && (sVar1 != 2)) {
      fVar2 = (float)FUN_1e5dd0d3330(param_1);
      if ((-2.1474836e+09 <= fVar2) && (fVar2 <= 2.1474836e+09)) {
        return (int)fVar2;
      }
    }
    FUN_1e5dd0e3690(1);
  }
  return 0;
}

