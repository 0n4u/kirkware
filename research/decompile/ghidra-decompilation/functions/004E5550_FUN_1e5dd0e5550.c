/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e5550
 * RVA: 0x4E5550
 * Ghidra symbol: FUN_1e5dd0e5550
 * Signature: undefined FUN_1e5dd0e5550(void)
 */

undefined8 FUN_1e5dd0e5550(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 0x16;
    FUN_1e5dd0c1fd4();
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_1e5dd3e61ac;
    uVar2 = 0;
  }
  return uVar2;
}

