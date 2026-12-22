/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd126630
 * RVA: 0x526630
 * Ghidra symbol: FUN_1e5dd126630
 * Signature: undefined FUN_1e5dd126630(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd126630(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 auStack_378 [32];
  ulonglong local_358;
  longlong local_350;
  ulonglong local_348;
  ulonglong local_340;
  ulonglong local_338;
  ulonglong local_330;
  ulonglong local_328;
  ulonglong local_320;
  ulonglong local_318;
  longlong local_308;
  longlong local_300;
  ulonglong local_2f8 [4];
  ulonglong local_2d8;
  ulonglong local_2d0;
  ulonglong local_2c8;
  ulonglong local_2c0;
  ulonglong local_2b8;
  ulonglong local_2b0;
  ulonglong local_2a8;
  ulonglong local_2a0;
  ulonglong local_298;
  ulonglong local_290;
  ulonglong local_288;
  ulonglong local_280;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_378;
  local_358 = *(ulonglong *)(param_1 + 0x10);
  lVar10 = 8;
  local_78 = local_358;
  local_348 = *(ulonglong *)(param_1 + 0x18);
  local_70 = local_348;
  local_340 = *(ulonglong *)(param_1 + 0x20);
  local_68 = local_340;
  local_338 = *(ulonglong *)(param_1 + 0x28);
  local_60 = local_338;
  local_330 = *(ulonglong *)(param_1 + 0x30);
  local_58 = local_330;
  local_328 = *(ulonglong *)(param_1 + 0x38);
  local_50 = local_328;
  local_320 = *(ulonglong *)(param_1 + 0x40);
  local_48 = local_320;
  local_318 = *(ulonglong *)(param_1 + 0x48);
  local_40 = local_318;
  uVar3 = *param_2;
  local_2f8[0] = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                 (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                 (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                 uVar3 << 0x38;
  uVar3 = param_2[1];
  local_2f8[1] = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                 (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                 (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                 uVar3 << 0x38;
  uVar3 = param_2[2];
  local_2f8[2] = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                 (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                 (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                 uVar3 << 0x38;
  uVar3 = param_2[3];
  local_2f8[3] = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                 (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                 (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                 uVar3 << 0x38;
  uVar3 = param_2[4];
  local_2d8 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[5];
  local_2d0 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[6];
  local_2c8 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[7];
  local_2c0 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[8];
  local_2b8 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[9];
  local_2b0 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[10];
  local_2a8 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[0xb];
  local_2a0 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[0xc];
  local_298 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[0xd];
  local_290 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar3 = param_2[0xe];
  uVar3 = param_2[0xf];
  uVar3 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18 |
          (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 |
          (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  local_288 = uVar3;
  local_280 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18
              | (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18
              | (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  puVar5 = &local_288;
  do {
    uVar7 = puVar5[-0xc];
    uVar6 = puVar5[-0xd];
    uVar1 = puVar5[1];
    uVar4 = puVar5[-0xb];
    uVar8 = puVar5[-10];
    uVar11 = ((uVar3 >> 0x3d | uVar3 << 3) ^ (uVar3 >> 0x13 | uVar3 << 0x2d) ^ uVar3 >> 6) +
             ((uVar6 >> 8 | uVar6 << 0x38) ^ (uVar6 >> 1 | (ulonglong)((uVar6 & 1) != 0) << 0x3f) ^
             uVar6 >> 7) + puVar5[-0xe] + puVar5[-5];
    puVar5[2] = uVar11;
    uVar6 = uVar6 + ((uVar1 >> 0x3d | uVar1 << 3) ^ (uVar1 >> 0x13 | uVar1 << 0x2d) ^ uVar1 >> 6) +
                    ((uVar7 >> 8 | uVar7 << 0x38) ^
                     (uVar7 >> 1 | (ulonglong)((uVar7 & 1) != 0) << 0x3f) ^ uVar7 >> 7) + puVar5[-4]
    ;
    puVar5[3] = uVar6;
    uVar7 = uVar7 + ((uVar4 >> 8 | uVar4 << 0x38) ^
                     (uVar4 >> 1 | (ulonglong)((uVar4 & 1) != 0) << 0x3f) ^ uVar4 >> 7) +
                    ((uVar11 >> 0x3d | uVar11 * 8) ^ (uVar11 >> 0x13 | uVar11 << 0x2d) ^ uVar11 >> 6
                    ) + puVar5[-3];
    puVar5[4] = uVar7;
    uVar2 = puVar5[-8];
    uVar4 = ((uVar8 >> 8 | uVar8 << 0x38) ^ (uVar8 >> 1 | (ulonglong)((uVar8 & 1) != 0) << 0x3f) ^
            uVar8 >> 7) +
            ((uVar6 >> 0x3d | uVar6 * 8) ^ (uVar6 >> 0x13 | uVar6 << 0x2d) ^ uVar6 >> 6) +
            puVar5[-2] + uVar4;
    uVar6 = puVar5[-9];
    puVar5[5] = uVar4;
    uVar8 = (uVar7 >> 6 ^ (uVar7 >> 0x3d | uVar7 * 8) ^ (uVar7 >> 0x13 | uVar7 << 0x2d)) +
            ((uVar6 >> 8 | uVar6 << 0x38) ^ (uVar6 >> 1 | (ulonglong)((uVar6 & 1) != 0) << 0x3f) ^
            uVar6 >> 7) + puVar5[-1] + uVar8;
    puVar5[6] = uVar8;
    uVar7 = puVar5[-7];
    uVar4 = uVar6 + ((uVar2 >> 8 | uVar2 << 0x38) ^
                     (uVar2 >> 1 | (ulonglong)((uVar2 & 1) != 0) << 0x3f) ^ uVar2 >> 7) +
            ((uVar4 >> 0x3d | uVar4 * 8) ^ (uVar4 >> 0x13 | uVar4 << 0x2d) ^ uVar4 >> 6) + uVar3;
    puVar5[7] = uVar4;
    uVar6 = puVar5[-6];
    uVar3 = uVar2 + ((uVar7 >> 8 | uVar7 << 0x38) ^
                     (uVar7 >> 1 | (ulonglong)((uVar7 & 1) != 0) << 0x3f) ^ uVar7 >> 7) +
            ((uVar8 >> 0x3d | uVar8 * 8) ^ (uVar8 >> 0x13 | uVar8 << 0x2d) ^ uVar8 >> 6) + uVar1;
    puVar5[8] = uVar3;
    puVar5[9] = ((uVar4 >> 0x3d | uVar4 * 8) ^ (uVar4 >> 0x13 | uVar4 << 0x2d) ^ uVar4 >> 6) +
                uVar11 + ((uVar6 >> 8 | uVar6 << 0x38) ^
                          (uVar6 >> 1 | (ulonglong)((uVar6 & 1) != 0) << 0x3f) ^ uVar6 >> 7) + uVar7
    ;
    lVar10 = lVar10 + -1;
    puVar5 = puVar5 + 8;
  } while (lVar10 != 0);
  iVar9 = 0;
  do {
    lVar10 = ((local_58 >> 0x29 | local_58 << 0x17) ^ (local_58 << 0x2e | local_58 >> 0x12) ^
             (local_58 << 0x32 | local_58 >> 0xe)) + ((local_50 ^ local_48) & local_58 ^ local_48) +
             *(longlong *)(&DAT_1e5dd2131f0 + (longlong)iVar9 * 8) + local_2f8[iVar9] + local_40;
    local_60 = local_60 + lVar10;
    local_40 = lVar10 + (local_70 & local_78 | (local_70 | local_78) & local_68) +
                        ((local_78 << 0x24 | local_78 >> 0x1c) ^
                         (local_78 >> 0x22 | local_78 << 0x1e) ^
                        (local_78 >> 0x27 | local_78 << 0x19));
    lVar10 = ((local_60 >> 0x29 | local_60 * 0x800000) ^ (local_60 >> 0x12 | local_60 << 0x2e) ^
             (local_60 >> 0xe | local_60 << 0x32)) + ((local_50 ^ local_58) & local_60 ^ local_50) +
             *(longlong *)(&DAT_1e5dd2131f0 + (longlong)(iVar9 + 1) * 8) + local_2f8[iVar9 + 1] +
             local_48;
    local_68 = lVar10 + local_68;
    local_48 = (local_40 & local_78 | (local_40 | local_78) & local_70) +
               ((local_40 >> 0x27 | local_40 * 0x2000000) ^
                (local_40 >> 0x22 | local_40 * 0x40000000) ^ (local_40 >> 0x1c | local_40 << 0x24))
               + lVar10;
    lVar10 = ((local_68 >> 0x29 | local_68 * 0x800000) ^ (local_68 >> 0x12 | local_68 << 0x2e) ^
             (local_68 >> 0xe | local_68 << 0x32)) + ((local_60 ^ local_58) & local_68 ^ local_58) +
             *(longlong *)(&DAT_1e5dd2131f0 + (longlong)(iVar9 + 2) * 8) + local_2f8[iVar9 + 2] +
             local_50;
    local_70 = local_70 + lVar10;
    local_50 = (local_40 & local_48 | (local_40 | local_48) & local_78) +
               ((local_48 >> 0x27 | local_48 * 0x2000000) ^
                (local_48 >> 0x22 | local_48 * 0x40000000) ^ (local_48 >> 0x1c | local_48 << 0x24))
               + lVar10;
    lVar10 = ((local_70 >> 0x29 | local_70 * 0x800000) ^ (local_70 >> 0x12 | local_70 << 0x2e) ^
             (local_70 >> 0xe | local_70 << 0x32)) + ((local_68 ^ local_60) & local_70 ^ local_60) +
             *(longlong *)(&DAT_1e5dd2131f0 + (longlong)(iVar9 + 3) * 8) + local_2f8[iVar9 + 3] +
             local_58;
    local_78 = local_78 + lVar10;
    local_58 = lVar10 + (local_50 & local_48 | (local_50 | local_48) & local_40) +
                        ((local_50 >> 0x27 | local_50 * 0x2000000) ^
                         (local_50 >> 0x22 | local_50 * 0x40000000) ^
                        (local_50 >> 0x1c | local_50 << 0x24));
    lVar10 = ((local_78 >> 0x29 | local_78 * 0x800000) ^ (local_78 >> 0x12 | local_78 << 0x2e) ^
             (local_78 >> 0xe | local_78 << 0x32)) + ((local_70 ^ local_68) & local_78 ^ local_68) +
             *(longlong *)(&DAT_1e5dd2131f0 + (longlong)(iVar9 + 4) * 8) + local_2f8[iVar9 + 4] +
             local_60;
    local_40 = local_40 + lVar10;
    local_60 = lVar10 + (local_50 & local_58 | (local_50 | local_58) & local_48) +
                        ((local_58 >> 0x27 | local_58 * 0x2000000) ^
                         (local_58 >> 0x22 | local_58 * 0x40000000) ^
                        (local_58 >> 0x1c | local_58 << 0x24));
    lVar10 = ((local_40 >> 0x29 | local_40 * 0x800000) ^ (local_40 >> 0x12 | local_40 << 0x2e) ^
             (local_40 >> 0xe | local_40 << 0x32)) + ((local_78 ^ local_70) & local_40 ^ local_70) +
             *(longlong *)(&DAT_1e5dd2131f0 + (longlong)(iVar9 + 5) * 8) + local_2f8[iVar9 + 5] +
             local_68;
    local_48 = lVar10 + local_48;
    local_68 = lVar10 + (local_58 & local_60 | (local_58 | local_60) & local_50) +
                        ((local_60 >> 0x27 | local_60 * 0x2000000) ^
                         (local_60 >> 0x22 | local_60 * 0x40000000) ^
                        (local_60 >> 0x1c | local_60 << 0x24));
    lVar10 = ((local_48 >> 0x29 | local_48 * 0x800000) ^ (local_48 >> 0x12 | local_48 << 0x2e) ^
             (local_48 >> 0xe | local_48 << 0x32)) + ((local_78 ^ local_40) & local_48 ^ local_78) +
             *(longlong *)(&DAT_1e5dd2131f0 + (longlong)(iVar9 + 6) * 8) + local_2f8[iVar9 + 6] +
             local_70;
    local_50 = local_50 + lVar10;
    local_70 = lVar10 + (local_68 & local_60 | (local_68 | local_60) & local_58) +
                        ((local_68 >> 0x27 | local_68 * 0x2000000) ^
                         (local_68 >> 0x22 | local_68 * 0x40000000) ^
                        (local_68 >> 0x1c | local_68 << 0x24));
    local_308 = ((local_50 >> 0x29 | local_50 * 0x800000) ^ (local_50 >> 0x12 | local_50 << 0x2e) ^
                (local_50 >> 0xe | local_50 << 0x32)) +
                ((local_48 ^ local_40) & local_50 ^ local_40) +
                *(longlong *)(&DAT_1e5dd2131f0 + (longlong)(iVar9 + 7) * 8) + local_2f8[iVar9 + 7] +
                local_78;
    local_58 = local_58 + local_308;
    iVar9 = iVar9 + 8;
    local_300 = (local_70 & local_68 | (local_70 | local_68) & local_60) +
                ((local_70 >> 0x27 | local_70 * 0x2000000) ^
                 (local_70 >> 0x22 | local_70 * 0x40000000) ^ (local_70 >> 0x1c | local_70 << 0x24))
    ;
    local_78 = local_308 + local_300;
  } while (iVar9 < 0x50);
  *(ulonglong *)(param_1 + 0x10) = local_358 + local_78;
  *(ulonglong *)(param_1 + 0x18) = local_348 + local_70;
  *(ulonglong *)(param_1 + 0x20) = local_340 + local_68;
  *(ulonglong *)(param_1 + 0x28) = local_338 + local_60;
  *(ulonglong *)(param_1 + 0x30) = local_330 + local_58;
  *(ulonglong *)(param_1 + 0x38) = local_328 + local_50;
  *(ulonglong *)(param_1 + 0x40) = local_48 + local_320;
  *(ulonglong *)(param_1 + 0x48) = local_318 + local_40;
  local_350 = param_1;
  FUN_1e5dd1016b0(&local_308,0x2d0);
  return 0;
}

