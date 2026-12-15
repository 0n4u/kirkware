/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05a380
 * RVA: 0x45A380
 * Ghidra symbol: FUN_1e5dd05a380
 * Signature: undefined FUN_1e5dd05a380(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dd05a430) */
/* WARNING: Removing unreachable block (ram,0x01e5dd05a414) */
/* WARNING: Removing unreachable block (ram,0x01e5dd05a3f9) */
/* WARNING: Removing unreachable block (ram,0x01e5dd05a3dd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd05a380(undefined1 (*param_1) [16],undefined1 (*param_2) [16],ulonglong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulonglong uVar8;
  uint uVar10;
  undefined1 auVar9 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_38;
  auVar11 = pshufb(*param_2,_DAT_1e5dd1c1270);
  uVar8 = 0xe;
  if (param_3 < 0xe) {
    uVar8 = param_3;
  }
  uVar10 = (uint)((ulonglong)(auVar11._8_8_ >> 0x3f) >> 0x20);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auVar11._0_8_ >> 0x3f;
  auVar9._0_8_ = auVar11._0_8_ << 1;
  auVar9._8_8_ = auVar11._8_8_ << 1;
  auVar9 = auVar1 << 0x40 | auVar9;
  auVar14._0_8_ = CONCAT44(auVar9._4_4_,uVar10 & 1 ^ auVar9._0_4_);
  auVar14._8_4_ = auVar9._8_4_;
  auVar14._12_4_ = uVar10 & 0xc2000000 ^ auVar9._12_4_;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar14._0_8_;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = auVar14._0_8_;
  auVar11 = (undefined1  [16])0x0;
  for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
    if ((auVar2 & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
      auVar11 = auVar11 ^ auVar3 << uVar10;
    }
  }
  *param_1 = auVar14;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = auVar11._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
    if ((auVar6 & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0xc200000000000000) << uVar10;
    }
  }
  uVar12 = auVar2._0_4_ ^ auVar11._8_4_;
  uVar13 = auVar2._4_4_ ^ auVar11._12_4_;
  auVar7._4_4_ = uVar13;
  auVar7._0_4_ = uVar12;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = auVar14._8_8_;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = auVar14._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
    if ((auVar4 & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ auVar5 << uVar10;
    }
  }
  auVar7._8_8_ = 0;
  auVar1 = (undefined1  [16])0x0;
  for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
    if ((auVar7 & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
      auVar1 = auVar1 ^ ZEXT816(0xc200000000000000) << uVar10;
    }
  }
  *(uint *)param_1[1] = auVar3._0_4_ ^ auVar1._0_4_ ^ auVar2._8_4_ ^ auVar11._0_4_;
  *(uint *)(param_1[1] + 4) = auVar3._4_4_ ^ auVar1._4_4_ ^ auVar2._12_4_ ^ auVar11._4_4_;
  *(uint *)(param_1[1] + 8) = auVar3._8_4_ ^ auVar1._8_4_ ^ uVar12;
  *(uint *)(param_1[1] + 0xc) = auVar3._12_4_ ^ auVar1._12_4_ ^ uVar13;
  FUN_1e5dd05a220(param_1,2,uVar8);
  return;
}

