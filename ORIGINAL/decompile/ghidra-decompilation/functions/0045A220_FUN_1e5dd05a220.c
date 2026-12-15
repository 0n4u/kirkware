/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05a220
 * RVA: 0x45A220
 * Ghidra symbol: FUN_1e5dd05a220
 * Signature: undefined FUN_1e5dd05a220(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dd05a2b1) */
/* WARNING: Removing unreachable block (ram,0x01e5dd05a274) */

void FUN_1e5dd05a220(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong *puVar23;
  ulonglong uVar24;
  uint uVar25;
  uint uVar26;
  
  uVar19 = *param_1;
  uVar20 = param_1[1];
  param_2 = param_2 & 0xfffffffe;
  if (param_2 < param_3) {
    puVar23 = param_1 + (param_2 + 1) * 2;
    do {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = puVar23[-3];
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar19;
      auVar2 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar11 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar2 = auVar2 ^ auVar12 << uVar1;
        }
      }
      auVar13._8_8_ = 0;
      auVar13._0_8_ = puVar23[-4];
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uVar20;
      auVar11 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar13 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar11 = auVar11 ^ auVar14 << uVar1;
        }
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = puVar23[-4];
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar19;
      auVar12 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar3 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar12 = auVar12 ^ auVar9 << uVar1;
        }
      }
      uVar24 = param_2 + 2;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = auVar12._0_8_;
      auVar13 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar4 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar13 = auVar13 ^ ZEXT816(0xc200000000000000) << uVar1;
        }
      }
      uVar25 = auVar13._0_4_ ^ auVar12._8_4_ ^ auVar11._0_4_ ^ auVar2._0_4_;
      uVar26 = auVar13._4_4_ ^ auVar12._12_4_ ^ auVar11._4_4_ ^ auVar2._4_4_;
      auVar5._4_4_ = uVar26;
      auVar5._0_4_ = uVar25;
      auVar5._8_8_ = 0;
      auVar14 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar5 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar14 = auVar14 ^ ZEXT816(0xc200000000000000) << uVar1;
        }
      }
      auVar15._8_8_ = 0;
      auVar15._0_8_ = puVar23[-3];
      auVar17._8_8_ = 0;
      auVar17._0_8_ = uVar20;
      auVar3 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar15 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar3 = auVar3 ^ auVar17 << uVar1;
        }
      }
      *(uint *)(puVar23 + -2) =
           auVar3._0_4_ ^ auVar11._8_4_ ^ auVar2._8_4_ ^
           auVar14._0_4_ ^ auVar13._8_4_ ^ auVar12._0_4_;
      *(uint *)((longlong)puVar23 + -0xc) =
           auVar3._4_4_ ^ auVar11._12_4_ ^ auVar2._12_4_ ^
           auVar14._4_4_ ^ auVar13._12_4_ ^ auVar12._4_4_;
      *(uint *)(puVar23 + -1) = auVar3._8_4_ ^ auVar14._8_4_ ^ uVar25;
      *(uint *)((longlong)puVar23 + -4) = auVar3._12_4_ ^ auVar14._12_4_ ^ uVar26;
      uVar21 = param_1[param_2];
      uVar22 = (param_1 + param_2)[1];
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar21;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar21;
      auVar2 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar6 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar2 = auVar2 ^ auVar10 << uVar1;
        }
      }
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar2._0_8_;
      auVar11 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar7 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar11 = auVar11 ^ ZEXT816(0xc200000000000000) << uVar1;
        }
      }
      uVar25 = auVar11._0_4_ ^ auVar2._8_4_;
      uVar26 = auVar11._4_4_ ^ auVar2._12_4_;
      auVar8._4_4_ = uVar26;
      auVar8._0_4_ = uVar25;
      auVar8._8_8_ = 0;
      auVar12 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar8 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar12 = auVar12 ^ ZEXT816(0xc200000000000000) << uVar1;
        }
      }
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar22;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = uVar22;
      auVar13 = (undefined1  [16])0x0;
      for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
        if ((auVar16 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
          auVar13 = auVar13 ^ auVar18 << uVar1;
        }
      }
      *(uint *)puVar23 = auVar12._0_4_ ^ auVar11._8_4_ ^ auVar2._0_4_ ^ auVar13._0_4_;
      *(uint *)((longlong)puVar23 + 4) =
           auVar12._4_4_ ^ auVar11._12_4_ ^ auVar2._4_4_ ^ auVar13._4_4_;
      *(uint *)(puVar23 + 1) = auVar12._8_4_ ^ uVar25 ^ auVar13._8_4_;
      *(uint *)((longlong)puVar23 + 0xc) = auVar12._12_4_ ^ uVar26 ^ auVar13._12_4_;
      puVar23 = puVar23 + 4;
      param_2 = uVar24;
    } while (uVar24 < param_3);
  }
  return;
}

