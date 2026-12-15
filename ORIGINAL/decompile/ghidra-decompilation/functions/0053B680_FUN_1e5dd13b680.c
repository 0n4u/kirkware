/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b680
 * RVA: 0x53B680
 * Ghidra symbol: FUN_1e5dd13b680
 * Signature: undefined FUN_1e5dd13b680(void)
 */

byte FUN_1e5dd13b680(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0feaa0(param_1,1);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_1e5dd0feaa0(param_1,4);
  return -(iVar1 != 0) & 3;
}

