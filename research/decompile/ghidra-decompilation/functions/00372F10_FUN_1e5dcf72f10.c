/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf72f10
 * RVA: 0x372F10
 * Ghidra symbol: FUN_1e5dcf72f10
 * Signature: undefined FUN_1e5dcf72f10(void)
 */

ulonglong * FUN_1e5dcf72f10(ulonglong *param_1,int param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  
  iVar8 = (param_2 + 0x124) / 0x1b;
  iVar9 = iVar8 * 0x1b + -0x124;
  lVar1 = (longlong)iVar8 * 0x10;
  uVar10 = *(ulonglong *)(&UNK_1e5dd191bc8 + lVar1);
  iVar8 = param_2 - iVar9;
  if (iVar8 == 0) {
    *param_1 = *(ulonglong *)(&DAT_1e5dd191bc0 + lVar1);
    param_1[1] = uVar10;
    return param_1;
  }
  bVar7 = ((char)(param_2 * 0x1a934f >> 0x13) - (char)(iVar9 * 0x1a934f >> 0x13)) - (char)iVar8;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *(ulonglong *)(&DAT_1e5dd191d40 + (longlong)iVar8 * 8);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar10;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *(ulonglong *)(&DAT_1e5dd191d40 + (longlong)iVar8 * 8);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = *(ulonglong *)(&DAT_1e5dd191bc0 + lVar1);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = SUB168(auVar3 * auVar5,8);
  auVar6 = auVar2 * auVar4 + auVar6;
  uVar10 = auVar6._0_8_;
  param_1[1] = auVar6._8_8_ << (0x40 - bVar7 & 0x3f) | uVar10 >> (bVar7 & 0x3f);
  *param_1 = (uVar10 << (0x40 - bVar7 & 0x3f) | SUB168(auVar3 * auVar5,0) >> (bVar7 & 0x3f)) + 1;
  return param_1;
}

