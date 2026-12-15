/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ea120
 * RVA: 0x4EA120
 * Ghidra symbol: FUN_1e5dd0ea120
 * Signature: undefined FUN_1e5dd0ea120(void)
 */

undefined8 FUN_1e5dd0ea120(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  
  if (((param_1 == 0) || (param_2 == 0)) || (0x7fffffff < param_3)) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 0x16;
    FUN_1e5dd0c1fd4();
  }
  return 0x7fffffff;
}

