/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce60670
 * RVA: 0x260670
 * Ghidra symbol: FUN_1e5dce60670
 * Signature: undefined FUN_1e5dce60670(void)
 */

void FUN_1e5dce60670(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_1e5dd769ea8 != DAT_1e5dd769ea0) || (DAT_1e5dd769eac != DAT_1e5dd769ea4)) {
    FUN_1e5dce578a0(param_1,&DAT_1e5dd769ea0,&DAT_1e5dd769ea8);
    FUN_1e5dce60190();
    if (((int)DAT_1e5dd769eb0 != DAT_1e5dd769ea0) || (DAT_1e5dd769eb0._4_4_ != DAT_1e5dd769ea4)) {
      DAT_1e5dd769eb0 = CONCAT44(DAT_1e5dd769ea4,DAT_1e5dd769ea0);
      DAT_1e5dd769ee8 = 1;
      FUN_1e5dce639a0();
    }
    iVar2 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
    DAT_1e5dd76a1c8 = 1;
    if (DAT_1e5dd769ea0 + 1 < iVar2) {
      iVar2 = DAT_1e5dd769ea0 + 1;
    }
    if (DAT_1e5dd769ea0 < DAT_1e5dd769eec) {
      DAT_1e5dd769eec = DAT_1e5dd769ea0;
    }
    iVar1 = DAT_1e5dd769ef0;
    if (DAT_1e5dd769ef0 < iVar2) {
      iVar1 = iVar2;
    }
    DAT_1e5dd769ef0 = 0;
    if (0 < DAT_1e5dd769eec) {
      DAT_1e5dd769ef0 = DAT_1e5dd769eec;
    }
    DAT_1e5dd769eec = DAT_1e5dd769ef0;
    if (DAT_1e5dd769ef0 < iVar1) {
      DAT_1e5dd769ef0 = iVar1;
    }
  }
  return;
}

