/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce60830
 * RVA: 0x260830
 * Ghidra symbol: FUN_1e5dce60830
 * Signature: undefined FUN_1e5dce60830(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce60830(undefined8 param_1,int param_2,char param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar2 = (int)DAT_1e5dd769eb0;
  uVar1 = CONCAT44(DAT_1e5dd769eb0._4_4_,(int)DAT_1e5dd769eb0);
  iVar4 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555 + -1;
  if ((int)DAT_1e5dd769eb0 + param_2 < iVar4) {
    iVar4 = (int)DAT_1e5dd769eb0 + param_2;
  }
  DAT_1e5dd769eb0._0_4_ = 0;
  if (0 < iVar4) {
    DAT_1e5dd769eb0._0_4_ = iVar4;
  }
  if ((int)DAT_1e5dd769eb0 == iVar2) {
    return;
  }
  iVar4 = (int)DAT_1e5dd769eb0;
  if (param_3 == '\0') {
    uVar3 = CONCAT44(DAT_1e5dd769eb0._4_4_,(int)DAT_1e5dd769eb0);
  }
  else if ((((iVar2 != DAT_1e5dd76a230) ||
            (uVar3 = _DAT_1e5dd76a228, iVar4 = DAT_1e5dd769eb0._4_4_,
            DAT_1e5dd769eb0._4_4_ != DAT_1e5dd76a234)) && (uVar3 = uVar1, iVar2 == DAT_1e5dd76a228))
          && (iVar4 = DAT_1e5dd769eb0._4_4_, DAT_1e5dd769eb0._4_4_ == DAT_1e5dd76a22c)) {
    _DAT_1e5dd76a228 = CONCAT44(DAT_1e5dd769eb0._4_4_,(int)DAT_1e5dd769eb0);
    goto LAB_1e5dce608f4;
  }
  _DAT_1e5dd76a228 = uVar3;
  _DAT_1e5dd76a230 = CONCAT44(DAT_1e5dd769eb0._4_4_,(int)DAT_1e5dd769eb0);
LAB_1e5dce608f4:
  FUN_1e5dce60190(iVar4,&DAT_1e5dd76a228,&DAT_1e5dd76a230,0);
  FUN_1e5dce639a0();
  return;
}

