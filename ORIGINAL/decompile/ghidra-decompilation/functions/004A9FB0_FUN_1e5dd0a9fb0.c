/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a9fb0
 * RVA: 0x4A9FB0
 * Ghidra symbol: FUN_1e5dd0a9fb0
 * Signature: undefined FUN_1e5dd0a9fb0(void)
 */

undefined8 FUN_1e5dd0a9fb0(void)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0b06f0();
  if (iVar1 == 0) {
    return 2;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      return 0;
    }
    if (iVar1 == 3) {
      return 1;
    }
  }
  return 3;
}

