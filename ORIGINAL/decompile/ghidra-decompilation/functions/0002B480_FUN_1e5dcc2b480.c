/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2b480
 * RVA: 0x2B480
 * Ghidra symbol: FUN_1e5dcc2b480
 * Signature: undefined FUN_1e5dcc2b480(void)
 */

int FUN_1e5dcc2b480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong *puVar2;
  
  puVar2 = (ulonglong *)FUN_1e5dcc153e0();
  iVar1 = FUN_1e5dd0c54dc(*puVar2 | 2,param_1,param_2,param_3,0,param_4);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

