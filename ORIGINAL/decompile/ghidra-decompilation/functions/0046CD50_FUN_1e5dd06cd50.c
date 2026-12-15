/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06cd50
 * RVA: 0x46CD50
 * Ghidra symbol: FUN_1e5dd06cd50
 * Signature: undefined FUN_1e5dd06cd50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd06cd50(longlong *param_1,undefined1 (*param_2) [16])

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  undefined1 auStack_498 [32];
  uint local_478;
  int local_474;
  undefined1 local_470 [16];
  undefined1 local_460 [16];
  undefined8 local_448 [128];
  ulonglong local_48;
  
  if (param_1 != (longlong *)0x0) {
    local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_498;
    local_470 = *param_2;
    bVar1 = true;
    local_478 = local_470._8_4_;
    iVar10 = local_470._0_4_;
    local_474 = iVar10;
    local_460 = local_470;
    if ((*(int *)((longlong)param_1 + 0x2c) == 2) && ((iVar10 != 0 || (1 < local_470[8])))) {
      lVar16 = param_1[1];
      bVar1 = false;
    }
    else {
      lVar16 = param_1[1];
      FUN_1e5dd06dfd0(local_470._8_8_,local_460,lVar16);
    }
    uVar12 = 0;
    if ((iVar10 == 0) && ((char)local_478 == '\0')) {
      uVar12 = 2;
    }
    uVar13 = *(uint *)(param_1 + 4);
    uVar11 = *(uint *)((longlong)param_1 + 0x1c);
    uVar17 = uVar13 * local_470._4_4_ + (local_478 & 0xff) * uVar11 + (uint)uVar12;
    if (uVar17 % uVar13 == 0) {
      uVar13 = (uVar13 - 1) + uVar17;
    }
    else {
      uVar13 = uVar17 - 1;
    }
    lVar8 = 8;
    puVar6 = (undefined8 *)(*(longlong *)(*param_1 + 8) + (ulonglong)uVar13 * 0x400);
    puVar7 = local_448;
    do {
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      *puVar7 = *puVar6;
      puVar7[1] = uVar2;
      uVar2 = puVar6[4];
      uVar5 = puVar6[5];
      puVar7[2] = uVar3;
      puVar7[3] = uVar4;
      uVar3 = puVar6[6];
      uVar4 = puVar6[7];
      puVar7[4] = uVar2;
      puVar7[5] = uVar5;
      uVar2 = puVar6[8];
      uVar5 = puVar6[9];
      puVar7[6] = uVar3;
      puVar7[7] = uVar4;
      uVar3 = puVar6[10];
      uVar4 = puVar6[0xb];
      puVar7[8] = uVar2;
      puVar7[9] = uVar5;
      uVar2 = puVar6[0xc];
      uVar5 = puVar6[0xd];
      puVar7[10] = uVar3;
      puVar7[0xb] = uVar4;
      uVar3 = puVar6[0xe];
      uVar4 = puVar6[0xf];
      puVar7[0xc] = uVar2;
      puVar7[0xd] = uVar5;
      puVar7[0xe] = uVar3;
      puVar7[0xf] = uVar4;
      lVar8 = lVar8 + -1;
      puVar6 = puVar6 + 0x10;
      puVar7 = puVar7 + 0x10;
    } while (lVar8 != 0);
    if ((uint)uVar12 < uVar11) {
      uVar15 = CONCAT44(0,local_470._4_4_);
      local_470._0_8_ = uVar15;
      do {
        uVar11 = uVar17 - 1;
        if (uVar17 % *(uint *)(param_1 + 4) != 1) {
          uVar11 = uVar13;
        }
        if (bVar1) {
          uVar14 = *(ulonglong *)(lVar16 + uVar12 * 8);
        }
        else {
          uVar14 = *(ulonglong *)((ulonglong)uVar11 * 0x400 + *(longlong *)(*param_1 + 8));
        }
        uVar9 = (uVar14 >> 0x20) % (ulonglong)*(uint *)((longlong)param_1 + 0x24);
        if ((iVar10 == 0) && ((char)local_478 == '\0')) {
          uVar9 = uVar15;
        }
        local_460._12_4_ = (int)uVar12;
        lVar8 = *(longlong *)(*param_1 + 8);
        uVar13 = FUN_1e5dd06a3e0(param_1,local_460,uVar14,uVar9 == uVar15);
        iVar10 = local_474;
        if (local_474 == 0) {
          FUN_1e5dd06d000(local_448,
                          ((ulonglong)uVar13 + *(uint *)(param_1 + 4) * uVar9) * 0x400 + lVar8,
                          (ulonglong)uVar17 * 0x400 + lVar8);
        }
        else {
          FUN_1e5dd06d7e0();
        }
        uVar13 = uVar11 + 1;
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        uVar17 = uVar17 + 1;
        uVar15 = local_470._0_8_;
      } while (uVar11 < *(uint *)((longlong)param_1 + 0x1c));
    }
  }
  return;
}

