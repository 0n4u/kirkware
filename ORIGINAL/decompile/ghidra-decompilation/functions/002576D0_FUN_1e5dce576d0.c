/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce576d0
 * RVA: 0x2576D0
 * Ghidra symbol: FUN_1e5dce576d0
 * Signature: undefined FUN_1e5dce576d0(void)
 */

int * FUN_1e5dce576d0(undefined8 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_3;
  iVar3 = param_3[1];
  iVar1 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
  if (iVar2 < iVar1) {
    if (DAT_1e5dd769e88 == DAT_1e5dd769e90) {
      iVar3 = 0;
    }
    else {
      iVar1 = FUN_1e5dce58990(DAT_1e5dd769e88,iVar2);
      if (iVar1 < iVar3) {
        iVar3 = iVar1;
      }
    }
    *param_2 = iVar2;
    param_2[1] = iVar3;
    return param_2;
  }
  if (DAT_1e5dd769e88 == DAT_1e5dd769e90) {
    *param_2 = 0;
    param_2[1] = 0;
    return param_2;
  }
  iVar1 = iVar1 + -1;
  iVar2 = FUN_1e5dce58990(DAT_1e5dd769e88,iVar1);
  param_2[1] = iVar2;
  *param_2 = iVar1;
  return param_2;
}

