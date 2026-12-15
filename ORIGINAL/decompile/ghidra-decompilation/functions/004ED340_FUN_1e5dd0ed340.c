/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ed340
 * RVA: 0x4ED340
 * Ghidra symbol: FUN_1e5dd0ed340
 * Signature: undefined FUN_1e5dd0ed340(void)
 */

uint FUN_1e5dd0ed340(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (param_1 < 2) {
    LOCK();
    UNLOCK();
    uVar1 = param_1;
    uVar2 = DAT_1e5dd3e6328;
  }
  else {
    puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar3 = 0x16;
    FUN_1e5dd0c1fd4();
    uVar1 = DAT_1e5dd3e6328;
    uVar2 = 0xffffffff;
  }
  DAT_1e5dd3e6328 = uVar1;
  return uVar2;
}

