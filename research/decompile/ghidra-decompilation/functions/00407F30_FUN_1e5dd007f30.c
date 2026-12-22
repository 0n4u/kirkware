/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd007f30
 * RVA: 0x407F30
 * Ghidra symbol: FUN_1e5dd007f30
 * Signature: undefined FUN_1e5dd007f30(void)
 */

void FUN_1e5dd007f30(undefined8 *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  ulonglong uVar3;
  
  if ((longlong)param_2 < 1) {
    *param_1 = 0x2d2d3a2d2d3a2d2d;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_2;
  lVar2 = SUB168(ZEXT816(0x23456789abcdf013) * auVar1,8);
  uVar3 = (param_2 - lVar2 >> 1) + lVar2 >> 0xb;
  if (uVar3 < 100) {
    lVar2 = param_2 + uVar3 * -0xe10;
    lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar2),8) + lVar2;
    lVar2 = (lVar2 >> 5) - (lVar2 >> 0x3f);
    FUN_1e5dcfe9aa0(param_1,9,"%2lld:%02lld:%02lld",uVar3,lVar2,
                    param_2 + (uVar3 * 0x3c + lVar2) * -0x3c);
    return;
  }
  if (param_2 / 0x15180 < 1000) {
    FUN_1e5dcfe9aa0(param_1,9,"%3lldd %02lldh",param_2 / 0x15180,(param_2 % 0x15180) / 0xe10);
    return;
  }
  FUN_1e5dcfe9aa0(param_1,9,"%7lldd");
  return;
}

