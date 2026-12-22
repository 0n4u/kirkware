/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06bb90
 * RVA: 0x46BB90
 * Ghidra symbol: FUN_1e5dd06bb90
 * Signature: undefined FUN_1e5dd06bb90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd06bb90(longlong *param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  undefined1 auStack_4c8 [40];
  int local_4a0;
  uint local_49c;
  longlong local_498;
  undefined1 local_490 [16];
  undefined1 local_480 [2] [16];
  undefined8 local_460 [128];
  ulonglong local_60;
  
  local_60 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_4c8;
  local_490 = *param_2;
  if (param_1 != (longlong *)0x0) {
    local_49c = local_490._8_4_;
    local_4a0 = local_490._0_4_;
    local_480[0] = local_490;
    if ((*(int *)((longlong)param_1 + 0x2c) == 2) && ((local_4a0 != 0 || (1 < local_490[8])))) {
      lVar14 = param_1[1];
      local_498 = 0;
    }
    else {
      lVar14 = param_1[1];
      FUN_1e5dd06cbc0(local_490._8_8_,local_480,lVar14);
      local_498 = 1;
    }
    uVar10 = 0;
    if ((local_4a0 == 0) && ((char)local_49c == '\0')) {
      uVar10 = 2;
    }
    uVar11 = *(uint *)(param_1 + 4);
    uVar9 = *(uint *)((longlong)param_1 + 0x1c);
    uVar15 = uVar11 * local_490._4_4_ + (local_49c & 0xff) * uVar9 + (uint)uVar10;
    if (uVar15 % uVar11 == 0) {
      uVar11 = (uVar11 - 1) + uVar15;
    }
    else {
      uVar11 = uVar15 - 1;
    }
    lVar7 = 8;
    puVar5 = (undefined8 *)(*(longlong *)(*param_1 + 8) + (ulonglong)uVar11 * 0x400);
    puVar6 = local_460;
    do {
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      *puVar6 = *puVar5;
      puVar6[1] = uVar1;
      uVar1 = puVar5[4];
      uVar4 = puVar5[5];
      puVar6[2] = uVar2;
      puVar6[3] = uVar3;
      uVar2 = puVar5[6];
      uVar3 = puVar5[7];
      puVar6[4] = uVar1;
      puVar6[5] = uVar4;
      uVar1 = puVar5[8];
      uVar4 = puVar5[9];
      puVar6[6] = uVar2;
      puVar6[7] = uVar3;
      uVar2 = puVar5[10];
      uVar3 = puVar5[0xb];
      puVar6[8] = uVar1;
      puVar6[9] = uVar4;
      uVar1 = puVar5[0xc];
      uVar4 = puVar5[0xd];
      puVar6[10] = uVar2;
      puVar6[0xb] = uVar3;
      uVar2 = puVar5[0xe];
      uVar3 = puVar5[0xf];
      puVar6[0xc] = uVar1;
      puVar6[0xd] = uVar4;
      puVar6[0xe] = uVar2;
      puVar6[0xf] = uVar3;
      lVar7 = lVar7 + -1;
      puVar5 = puVar5 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (lVar7 != 0);
    if ((uint)uVar10 < uVar9) {
      uVar13 = CONCAT44(0,local_490._4_4_);
      local_490._0_8_ = uVar13;
      do {
        uVar9 = uVar15 - 1;
        if (uVar15 % *(uint *)(param_1 + 4) != 1) {
          uVar9 = uVar11;
        }
        if (local_498 == 0) {
          uVar12 = *(ulonglong *)((ulonglong)uVar9 * 0x400 + *(longlong *)(*param_1 + 8));
        }
        else {
          uVar12 = *(ulonglong *)(lVar14 + uVar10 * 8);
        }
        uVar8 = (uVar12 >> 0x20) % (ulonglong)*(uint *)((longlong)param_1 + 0x24);
        if ((local_4a0 == 0) && ((char)local_49c == '\0')) {
          uVar8 = uVar13;
        }
        local_480[0]._12_4_ = (int)uVar10;
        lVar7 = *(longlong *)(*param_1 + 8);
        uVar11 = FUN_1e5dd06a3e0(param_1,local_480,uVar12,uVar8 == uVar13);
        if (local_4a0 == 0) {
          FUN_1e5dd06be10(local_460,
                          ((ulonglong)uVar11 + *(uint *)(param_1 + 4) * uVar8) * 0x400 + lVar7,
                          (ulonglong)uVar15 * 0x400 + lVar7);
        }
        else {
          FUN_1e5dd06c4e0();
        }
        uVar11 = uVar9 + 1;
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
        uVar15 = uVar15 + 1;
        uVar13 = local_490._0_8_;
      } while (uVar9 < *(uint *)((longlong)param_1 + 0x1c));
    }
  }
  return;
}

