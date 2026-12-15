/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef1ad0
 * RVA: 0x2F1AD0
 * Ghidra symbol: FUN_1e5dcef1ad0
 * Signature: undefined FUN_1e5dcef1ad0(void)
 */

undefined8 * FUN_1e5dcef1ad0(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_1e5dd27f958;
  if ((((int)DAT_1e5dd76a318 + (int)DAT_1e5dd76a320 & 1U) == 0) &&
     (DAT_1e5dd76a310 <= DAT_1e5dd76a320 + 2U >> 1)) {
    FUN_1e5dcef3680(&DAT_1e5dd76a300);
  }
  DAT_1e5dd76a318 = DAT_1e5dd76a318 & DAT_1e5dd76a310 * 2 - 1;
  uVar1 = DAT_1e5dd76a318 + DAT_1e5dd76a320;
  uVar4 = uVar1 >> 1;
  lVar2 = (DAT_1e5dd76a310 - 1 & uVar4) * 8;
  if (*(longlong *)(lVar2 + DAT_1e5dd76a308) == 0) {
    uVar3 = FUN_1e5dd09bee4(0x10);
    *(undefined8 *)(lVar2 + DAT_1e5dd76a308) = uVar3;
  }
  *(undefined8 **)
   (*(longlong *)(DAT_1e5dd76a308 + (DAT_1e5dd76a310 - 1 & uVar4) * 8) +
   (ulonglong)((uint)uVar1 & 1) * 8) = param_1;
  DAT_1e5dd76a320 = DAT_1e5dd76a320 + 1;
  return param_1;
}

