/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf68e50
 * RVA: 0x368E50
 * Ghidra symbol: FUN_1e5dcf68e50
 * Signature: undefined FUN_1e5dcf68e50(void)
 */

ulonglong * FUN_1e5dcf68e50(ulonglong *param_1,ulonglong param_2)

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
  char cVar10;
  undefined1 auVar11 [16];
  uint uVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong local_68;
  ulonglong local_60;
  undefined1 local_58 [8];
  ulonglong local_50;
  
  uVar17 = param_2 & 0xfffffffffffff;
  uVar12 = (uint)(param_2 >> 0x34) & 0x7ff;
  if (uVar12 == 0) {
    if (uVar17 == 0) {
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      return param_1;
    }
    iVar13 = -0x432;
  }
  else {
    iVar13 = uVar12 - 0x433;
    if (uVar17 == 0) {
      iVar15 = iVar13 * 0x9a209 + -0x3fe1f >> 0x15;
      cVar10 = (char)(iVar15 * -0x1a934f >> 0x13) + (char)iVar13;
      FUN_1e5dcf72f10(local_58);
      bVar14 = 0xb - cVar10;
      uVar17 = local_50 - (local_50 >> 0x36) >> (bVar14 & 0x3f);
      uVar16 = uVar17 + 1;
      if (uVar12 - 0x435 < 2) {
        uVar16 = uVar17;
      }
      uVar17 = ((local_50 >> 0x35) + local_50 >> (bVar14 & 0x3f)) / 10;
      *param_1 = uVar17;
      if (uVar16 <= uVar17 * 10) {
        *(int *)(param_1 + 1) = iVar15 + 1;
        iVar13 = FUN_1e5dcf73bf0(param_1);
        *(int *)(param_1 + 1) = (int)param_1[1] + iVar13;
        return param_1;
      }
      *(int *)(param_1 + 1) = iVar15;
      uVar17 = (local_50 >> (10U - cVar10 & 0x3f)) + 1 >> 1;
      *param_1 = uVar17;
      if (uVar12 == 0x3e6) {
        if ((uVar17 & 1) != 0) {
          uVar17 = uVar17 - 1;
        }
        *param_1 = uVar17;
        return param_1;
      }
      if (uVar16 <= uVar17) {
        return param_1;
      }
      uVar17 = uVar17 + 1;
      goto LAB_1e5dcf690ef;
    }
    uVar17 = uVar17 | 0x10000000000000;
  }
  iVar15 = iVar13 * 0x4d105 >> 0x14;
  FUN_1e5dcf72f10(&local_68,2 - iVar15);
  uVar16 = uVar17 * 2;
  bVar14 = (char)((2 - iVar15) * 0x1a934f >> 0x13) + (char)iVar13;
  uVar18 = (uVar16 | 1) << (bVar14 & 0x3f);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_60;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar18;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_68;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar18;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = SUB168(auVar2 * auVar6,8);
  auVar11 = auVar1 * auVar5 + auVar11;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = auVar11._8_8_;
  uVar18 = SUB168(ZEXT816(0x20c49ba5e353f7cf) * auVar7,8) >> 7;
  *param_1 = uVar18;
  uVar20 = auVar11._8_4_ + (int)uVar18 * -1000;
  uVar12 = (uint)(local_60 >> (0x3f - bVar14 & 0x3f));
  if (uVar20 < uVar12) {
    if ((uVar20 != 0) || ((auVar11._0_8_ == 0 & (byte)uVar17) == 0)) {
LAB_1e5dcf6915f:
      *(int *)(param_1 + 1) = iVar15 + 1;
      iVar13 = FUN_1e5dcf73bf0(param_1);
      *(int *)(param_1 + 1) = (int)param_1[1] + iVar13;
      return param_1;
    }
    uVar20 = 1000;
    uVar18 = uVar18 - 1;
  }
  else if ((uVar20 <= uVar12) &&
          (auVar4._8_8_ = 0, auVar4._0_8_ = local_68, auVar9._8_8_ = 0, auVar9._0_8_ = uVar16 - 1,
          uVar19 = local_60 * (uVar16 - 1) + SUB168(auVar4 * auVar9,8),
          ((uVar19 << (bVar14 & 0x3f) == 0 &&
           SUB168(auVar4 * auVar9,0) >> (0x40 - bVar14 & 0x3f) == 0) & ~(byte)uVar17) != 0 ||
          (uVar19 >> (0x40 - bVar14 & 0x3f) & 1) != 0)) goto LAB_1e5dcf6915f;
  *(int *)(param_1 + 1) = iVar15;
  iVar13 = (uVar20 - (uVar12 >> 1)) + 0x32;
  uVar12 = iVar13 * 0x290;
  uVar17 = (ulonglong)(uVar12 >> 0x10) + uVar18 * 10;
  *param_1 = uVar17;
  if (0x28f < (ushort)uVar12) {
    return param_1;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = local_68;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar16;
  uVar16 = local_60 * uVar16 + SUB168(auVar3 * auVar8,8);
  if ((((byte)(uVar16 >> (0x40 - bVar14 & 0x3f)) & 1) == ((byte)iVar13 & 1)) &&
     (((uint)uVar17 &
      (uint)(uVar16 << (bVar14 & 0x3f) == 0 &&
            SUB168(auVar3 * auVar8,0) >> (0x40 - bVar14 & 0x3f) == 0)) == 0)) {
    return param_1;
  }
  uVar17 = uVar17 - 1;
LAB_1e5dcf690ef:
  *param_1 = uVar17;
  return param_1;
}

