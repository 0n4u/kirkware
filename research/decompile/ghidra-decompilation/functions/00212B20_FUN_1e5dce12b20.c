/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce12b20
 * RVA: 0x212B20
 * Ghidra symbol: FUN_1e5dce12b20
 * Signature: undefined FUN_1e5dce12b20(void)
 */

void FUN_1e5dce12b20(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int local_res18 [2];
  int local_res20 [2];
  
  piVar1 = local_res20;
  if (param_4 < 1) {
    piVar1 = (int *)0x0;
  }
  piVar2 = local_res18;
  if (param_3 < 1) {
    piVar2 = (int *)0x0;
  }
  local_res18[0] = param_3;
  local_res20[0] = param_4;
  FUN_1e5dce12720(param_1,param_2,param_2,piVar2,piVar1,&DAT_1e5dd264b58);
  return;
}

