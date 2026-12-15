/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1fd0
 * RVA: 0x4B1FD0
 * Ghidra symbol: FUN_1e5dd0b1fd0
 * Signature: undefined FUN_1e5dd0b1fd0(void)
 */

undefined8 FUN_1e5dd0b1fd0(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 8) == -1) {
    return 3;
  }
  uVar1 = FUN_1e5dd0b2080(1,param_2,*(undefined4 *)(param_1 + 8),param_1 + 0x60);
  return uVar1;
}

