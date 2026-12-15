/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb220
 * RVA: 0x3EB220
 * Ghidra symbol: FUN_1e5dcfeb220
 * Signature: undefined FUN_1e5dcfeb220(void)
 */

undefined8 FUN_1e5dcfeb220(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_1e5dcfed810(0);
  if (iVar1 != 0) {
    return 2;
  }
  uVar2 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0x58))(param_1,param_2);
  return uVar2;
}

