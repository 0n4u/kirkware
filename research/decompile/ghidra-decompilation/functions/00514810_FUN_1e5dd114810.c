/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114810
 * RVA: 0x514810
 * Ghidra symbol: FUN_1e5dd114810
 * Signature: undefined FUN_1e5dd114810(void)
 */

undefined8 FUN_1e5dd114810(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 != 0) {
    if ((uVar1 & 0xffc07fff) == 0x3c00200) {
      FUN_1e5dd12b610(param_1 + 2);
      *param_1 = 0;
      return 0;
    }
    if ((uVar1 & 0x7fc00000) != 0x3800000) {
      FUN_1e5dd16b110(param_1,0,0x188);
      return 0xffffff77;
    }
    FUN_1e5dd1016b0(param_1 + 0x3e,0x90);
    FUN_1e5dd0fb130(param_1 + 4);
    *param_1 = 0;
  }
  return 0;
}

