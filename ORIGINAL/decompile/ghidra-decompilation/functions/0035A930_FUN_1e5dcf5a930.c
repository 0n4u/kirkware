/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5a930
 * RVA: 0x35A930
 * Ghidra symbol: FUN_1e5dcf5a930
 * Signature: undefined FUN_1e5dcf5a930(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf5a930(longlong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                    int param_5,int param_6,int param_7,int *param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  byte bVar18;
  ulonglong uVar19;
  int iVar20;
  int iVar21;
  longlong lVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar26;
  int iVar27;
  int iVar28;
  undefined1 auStack_588 [32];
  int local_568;
  int local_560;
  int local_558;
  int *local_550;
  int local_548;
  int local_544;
  uint local_540;
  int *local_538;
  int *local_530;
  int *local_528;
  undefined8 local_520;
  ulonglong local_510;
  ulonglong local_508;
  ulonglong local_500;
  int local_4f8 [100];
  int local_368 [100];
  int local_1d8 [100];
  ulonglong local_48;
  ulonglong uVar25;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_588;
  local_4f8[0] = param_5;
  uVar17 = 1;
  local_368[0] = param_6;
  local_1d8[0] = param_7;
  local_540 = (uint)param_4;
  local_520 = param_3;
  do {
    local_510 = uVar17;
    local_500 = uVar17;
    if (0x61 < uVar17) {
      FUN_1e5dcf51780(0x3e9);
      param_4 = (ulonglong)local_540;
    }
    uVar17 = uVar17 - 1;
    local_544 = local_4f8[uVar17];
    uVar24 = (ulonglong)local_544;
    local_538 = local_4f8 + uVar17;
    local_548 = local_368[uVar17];
    lVar14 = (longlong)local_548;
    local_530 = local_368 + uVar17;
    iVar4 = local_1d8[uVar17];
    local_528 = local_1d8 + uVar17;
    if ((local_548 - local_544 < 0x14) || (0xe < iVar4)) {
      local_550 = param_8;
      local_568 = local_544;
      local_560 = local_548;
      local_558 = iVar4;
      FUN_1e5dcf5ad70(param_1,param_2,local_520,param_4);
      if (*param_8 < 0) {
        return;
      }
    }
    else {
      bVar1 = *(byte *)((ulonglong)
                        (uint)(*(int *)(param_1 + ((longlong)(local_548 + local_544) >> 1) * 4) +
                              iVar4) + param_2);
      bVar2 = *(byte *)((ulonglong)(uint)(*(int *)(param_1 + lVar14 * 4) + iVar4) + param_2);
      bVar3 = *(byte *)((ulonglong)(uint)(*(int *)(param_1 + uVar24 * 4) + iVar4) + param_2);
      bVar18 = bVar3;
      if (bVar3 <= bVar2) {
        bVar18 = bVar2;
        bVar2 = bVar3;
      }
      lVar22 = lVar14;
      uVar17 = uVar24;
      uVar19 = uVar24;
      uVar25 = uVar24;
      iVar28 = local_548;
      iVar20 = local_548;
      iVar15 = local_544;
      if ((bVar1 < bVar18) && (bVar18 = bVar1, bVar1 < bVar2)) {
        bVar18 = bVar2;
      }
LAB_1e5dcf5aa98:
      uVar23 = (uint)uVar25;
      for (; (longlong)uVar19 <= lVar14; uVar19 = uVar19 + 1) {
        iVar13 = *(int *)(param_1 + uVar19 * 4);
        uVar10 = (uint)*(byte *)((ulonglong)(uint)(iVar13 + iVar4) + param_2);
        uVar26 = (uint)bVar18;
        uVar23 = (uint)uVar25;
        if (uVar10 != uVar26) {
          if (0 < (int)(uVar10 - uVar26)) goto joined_r0x01e5dcf5aaf5;
          uVar19 = uVar19 + 1;
          uVar25 = (ulonglong)(uVar23 + 1);
          goto LAB_1e5dcf5aa98;
        }
        iVar15 = iVar15 + 1;
        *(undefined4 *)(param_1 + uVar19 * 4) = *(undefined4 *)(param_1 + uVar17 * 4);
        uVar23 = uVar23 + 1;
        uVar25 = (ulonglong)uVar23;
        *(int *)(param_1 + uVar17 * 4) = iVar13;
        uVar17 = uVar17 + 1;
      }
LAB_1e5dcf5aacd:
      if ((int)uVar23 <= iVar20) {
        uVar5 = *(undefined4 *)(param_1 + uVar19 * 4);
        *(undefined4 *)(param_1 + uVar19 * 4) = *(undefined4 *)(param_1 + lVar14 * 4);
        *(undefined4 *)(param_1 + lVar14 * 4) = uVar5;
        lVar14 = lVar14 + -1;
        uVar19 = uVar19 + 1;
        uVar25 = (ulonglong)(uVar23 + 1);
        iVar20 = iVar20 + -1;
        goto LAB_1e5dcf5aa98;
      }
      local_508 = uVar24;
      if (iVar28 < iVar15) {
        *local_530 = local_548;
        *local_538 = local_544;
        *local_528 = iVar4 + 1;
        uVar17 = local_510;
      }
      else {
        iVar13 = uVar23 - iVar15;
        iVar16 = iVar15 - local_544;
        if (iVar13 <= iVar15 - local_544) {
          iVar16 = iVar13;
        }
        if (0 < iVar16) {
          lVar14 = uVar24 - (longlong)(int)(uVar23 - iVar16);
          puVar12 = (undefined4 *)(param_1 + (longlong)(int)(uVar23 - iVar16) * 4);
          do {
            uVar5 = puVar12[lVar14];
            iVar16 = iVar16 + -1;
            puVar12[lVar14] = *puVar12;
            *puVar12 = uVar5;
            puVar12 = puVar12 + 1;
          } while (0 < iVar16);
        }
        iVar15 = local_548 - iVar28;
        if (iVar28 - iVar20 <= local_548 - iVar28) {
          iVar15 = iVar28 - iVar20;
        }
        if (0 < iVar15) {
          lVar14 = (longlong)(local_548 - iVar15) + 1;
          lVar22 = (int)uVar23 - lVar14;
          puVar12 = (undefined4 *)(param_1 + lVar14 * 4);
          do {
            uVar5 = puVar12[lVar22];
            iVar15 = iVar15 + -1;
            puVar12[lVar22] = *puVar12;
            *puVar12 = uVar5;
            puVar12 = puVar12 + 1;
          } while (0 < iVar15);
        }
        iVar13 = iVar13 + local_544;
        iVar11 = iVar13 + -1;
        iVar15 = (iVar20 - iVar28) + local_548;
        iVar21 = iVar15 + 1;
        iVar28 = local_548;
        iVar20 = iVar21;
        iVar16 = local_544;
        if (local_548 - iVar21 <= iVar11 - local_544) {
          iVar28 = iVar11;
          iVar20 = local_544;
          iVar16 = iVar21;
          iVar11 = local_548;
        }
        iVar21 = iVar4 + 1;
        iVar6 = iVar4;
        iVar7 = iVar13;
        iVar8 = iVar15;
        if (iVar15 - iVar13 <= iVar11 - iVar16) {
          iVar21 = iVar4;
          iVar6 = iVar4 + 1;
          iVar7 = iVar16;
          iVar8 = iVar11;
          iVar16 = iVar13;
          iVar11 = iVar15;
        }
        iVar27 = iVar4;
        iVar15 = iVar8;
        iVar13 = iVar7;
        iVar9 = iVar28;
        if (iVar8 - iVar7 <= iVar28 - iVar20) {
          iVar27 = iVar21;
          iVar21 = iVar4;
          iVar15 = iVar28;
          iVar13 = iVar20;
          iVar20 = iVar7;
          iVar9 = iVar8;
        }
        *local_538 = iVar13;
        *local_530 = iVar15;
        *local_528 = iVar21;
        local_1d8[local_500] = iVar27;
        local_1d8[local_500 + 1] = iVar6;
        uVar17 = local_500 + 2;
        local_4f8[local_500] = iVar20;
        local_368[local_500] = iVar9;
        local_4f8[local_500 + 1] = iVar16;
        local_368[local_500 + 1] = iVar11;
        local_548 = iVar28;
      }
    }
    param_4 = (ulonglong)local_540;
    if ((longlong)uVar17 < 1) {
      return;
    }
  } while( true );
joined_r0x01e5dcf5aaf5:
  if (lVar14 < (longlong)uVar19) goto LAB_1e5dcf5aacd;
  iVar13 = *(int *)(param_1 + lVar14 * 4);
  uVar10 = (uint)*(byte *)((ulonglong)(uint)(iVar13 + iVar4) + param_2);
  if (uVar10 == uVar26) {
    iVar28 = iVar28 + -1;
    *(undefined4 *)(param_1 + lVar14 * 4) = *(undefined4 *)(param_1 + lVar22 * 4);
    *(int *)(param_1 + lVar22 * 4) = iVar13;
    lVar22 = lVar22 + -1;
  }
  else if ((int)(uVar10 - uVar26) < 0) goto LAB_1e5dcf5aacd;
  lVar14 = lVar14 + -1;
  iVar20 = iVar20 + -1;
  goto joined_r0x01e5dcf5aaf5;
}

