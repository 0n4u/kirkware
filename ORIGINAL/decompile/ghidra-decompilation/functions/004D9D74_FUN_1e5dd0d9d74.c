/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d9d74
 * RVA: 0x4D9D74
 * Ghidra symbol: FUN_1e5dd0d9d74
 * Signature: undefined FUN_1e5dd0d9d74(void)
 */

undefined8 FUN_1e5dd0d9d74(undefined4 *param_1)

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
    *param_1 = DAT_1e5dd3e6324;
    uVar2 = 0;
  }
  return uVar2;
}

