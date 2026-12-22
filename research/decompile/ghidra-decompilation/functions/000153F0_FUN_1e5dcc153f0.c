/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc153f0
 * RVA: 0x153F0
 * Ghidra symbol: FUN_1e5dcc153f0
 * Signature: undefined FUN_1e5dcc153f0(void)
 */

int FUN_1e5dcc153f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res20;
  
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_1e5dcc153e0();
  iVar1 = FUN_1e5dd0c5730(*puVar2,param_1,param_2,param_3,0,&local_res20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

