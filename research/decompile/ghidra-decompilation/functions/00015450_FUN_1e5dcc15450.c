/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc15450
 * RVA: 0x15450
 * Ghidra symbol: FUN_1e5dcc15450
 * Signature: undefined FUN_1e5dcc15450(void)
 */

int FUN_1e5dcc15450(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong *puVar2;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (ulonglong *)FUN_1e5dcc153e0();
  iVar1 = FUN_1e5dd0c54dc(*puVar2 | 2,0,0,param_1,0,&local_res10);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

