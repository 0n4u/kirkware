/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce60760
 * RVA: 0x260760
 * Ghidra symbol: FUN_1e5dce60760
 * Signature: undefined FUN_1e5dce60760(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce60760(undefined8 param_1,int param_2,char param_3)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar2 = (uint)DAT_1e5dd769eb0;
  uVar1 = CONCAT44(DAT_1e5dd769eb0._4_4_,(uint)DAT_1e5dd769eb0);
  uVar3 = (uint)DAT_1e5dd769eb0 - param_2;
  DAT_1e5dd769eb0._0_4_ = 0;
  if (0 < (int)uVar3) {
    DAT_1e5dd769eb0._0_4_ = uVar3;
  }
  if (uVar2 == (uint)DAT_1e5dd769eb0) {
    return;
  }
  if (param_3 == '\0') {
    _DAT_1e5dd76a230 = CONCAT44(DAT_1e5dd769eb0._4_4_,(uint)DAT_1e5dd769eb0);
  }
  else if ((uVar2 != DAT_1e5dd76a228) ||
          (uVar3 = DAT_1e5dd769eb0._4_4_, DAT_1e5dd769eb0._4_4_ != DAT_1e5dd76a22c)) {
    if (uVar2 == DAT_1e5dd76a230) {
      uVar4 = (ulonglong)DAT_1e5dd769eb0._4_4_;
      if (DAT_1e5dd769eb0._4_4_ == DAT_1e5dd76a234) {
        _DAT_1e5dd76a230 = CONCAT44(DAT_1e5dd769eb0._4_4_,(uint)DAT_1e5dd769eb0);
        goto LAB_1e5dce6080b;
      }
    }
    uVar4 = CONCAT44(DAT_1e5dd769eb0._4_4_,(uint)DAT_1e5dd769eb0);
    _DAT_1e5dd76a228 = uVar4;
    _DAT_1e5dd76a230 = uVar1;
    goto LAB_1e5dce6080b;
  }
  uVar4 = (ulonglong)uVar3;
  _DAT_1e5dd76a228 = CONCAT44(DAT_1e5dd769eb0._4_4_,(uint)DAT_1e5dd769eb0);
LAB_1e5dce6080b:
  FUN_1e5dce60190(uVar4,&DAT_1e5dd76a228,&DAT_1e5dd76a230,0);
  FUN_1e5dce639a0();
  return;
}

