/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce62790
 * RVA: 0x262790
 * Ghidra symbol: FUN_1e5dce62790
 * Signature: undefined FUN_1e5dce62790(void)
 */

void FUN_1e5dce62790(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3);
  if (param_3 == -1) {
    iVar1 = iVar1 * -0x55555555;
  }
  else {
    iVar1 = iVar1 * -0x55555555;
    if (param_2 + param_3 < iVar1) {
      iVar1 = param_2 + param_3;
    }
  }
  DAT_1e5dd76a1c8 = 1;
  if (param_2 < DAT_1e5dd769eec) {
    DAT_1e5dd769eec = param_2;
  }
  if (DAT_1e5dd769ef0 < iVar1) {
    DAT_1e5dd769ef0 = iVar1;
  }
  iVar1 = 0;
  if (0 < DAT_1e5dd769eec) {
    iVar1 = DAT_1e5dd769eec;
  }
  DAT_1e5dd769eec = iVar1;
  if (iVar1 < DAT_1e5dd769ef0) {
    iVar1 = DAT_1e5dd769ef0;
  }
  DAT_1e5dd769ef0 = iVar1;
  return;
}

