/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc176b0
 * RVA: 0x176B0
 * Ghidra symbol: FUN_1e5dcc176b0
 * Signature: undefined FUN_1e5dcc176b0(void)
 */

int FUN_1e5dcc176b0(ulonglong param_1,ulonglong *param_2,char param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  byte bVar10;
  undefined1 auVar11 [16];
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *param_2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2[1];
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_2[2];
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  uVar12 = SUB168(auVar3 * auVar6,0);
  auVar11._8_8_ = uVar12;
  auVar11._0_8_ = SUB168(auVar1 * auVar4,8);
  uVar15 = SUB168(auVar2 * auVar5 + auVar11,8);
  uVar14 = SUB168(auVar3 * auVar6,8) + (ulonglong)(uVar15 < uVar12);
  bVar10 = param_3 + 0x80U & 0x3f;
  uVar16 = uVar15 >> bVar10 | uVar14 << 0x40 - bVar10;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar16;
  uVar14 = uVar14 >> (param_3 + 0x80U & 0x3f);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar16;
  uVar15 = SUB168(ZEXT816(0x89705f4136b4a597) * auVar8,0);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar14;
  uVar13 = SUB168(ZEXT816(0x31680a88f8953031) * auVar9,0);
  uVar12 = uVar13 + SUB168(ZEXT816(0x31680a88f8953031) * auVar7,8);
  return (int)uVar16 +
         (int)(uVar14 * -0x768fa0bec94b5a69 + (ulonglong)(uVar12 + uVar15 < uVar15) +
               SUB168(ZEXT816(0x31680a88f8953031) * auVar9,8) + (ulonglong)(uVar12 < uVar13) +
               SUB168(ZEXT816(0x89705f4136b4a597) * auVar8,8) >> 0x1d) * -1000000000;
}

