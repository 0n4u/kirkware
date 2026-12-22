/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb420
 * RVA: 0x3EB420
 * Ghidra symbol: FUN_1e5dcfeb420
 * Signature: undefined FUN_1e5dcfeb420(void)
 */

undefined8
FUN_1e5dcfeb420(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_1e5dcfed810(0);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0xb8))(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

