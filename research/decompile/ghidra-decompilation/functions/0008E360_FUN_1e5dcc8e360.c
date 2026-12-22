/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8e360
 * RVA: 0x8E360
 * Ghidra symbol: FUN_1e5dcc8e360
 * Signature: undefined FUN_1e5dcc8e360(void)
 */

int FUN_1e5dcc8e360(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (ulonglong *)FUN_1e5dcc153e0();
  iVar1 = FUN_1e5dd0c54dc(*puVar2 | 1,param_1,0xffffffffffffffff,param_2,0,&local_res18);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

