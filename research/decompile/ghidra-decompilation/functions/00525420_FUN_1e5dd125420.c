/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd125420
 * RVA: 0x525420
 * Ghidra symbol: FUN_1e5dd125420
 * Signature: undefined FUN_1e5dd125420(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd125420(longlong param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  longlong lVar7;
  undefined1 auStack_1b8 [32];
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  longlong local_178;
  int local_168;
  int local_164;
  uint local_160 [64];
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1b8;
  local_60 = *(uint *)(param_1 + 0x48);
  local_194 = *(uint *)(param_1 + 0x4c);
  local_5c = local_194;
  local_190 = *(uint *)(param_1 + 0x50);
  local_58 = local_190;
  local_18c = *(uint *)(param_1 + 0x54);
  local_54 = local_18c;
  local_188 = *(uint *)(param_1 + 0x58);
  local_50 = local_188;
  local_184 = *(uint *)(param_1 + 0x5c);
  local_4c = local_184;
  local_180 = *(uint *)(param_1 + 0x60);
  local_48 = local_180;
  local_17c = *(uint *)(param_1 + 100);
  local_44 = local_17c;
  uVar4 = *param_2;
  local_160[0] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[1];
  local_160[1] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[2];
  local_160[2] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[3];
  local_160[3] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[4];
  local_160[4] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[5];
  local_160[5] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[6];
  local_160[6] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[7];
  local_160[7] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[8];
  local_160[8] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[9];
  local_160[9] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[10];
  local_160[10] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[0xb];
  local_160[0xb] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[0xc];
  local_160[0xc] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[0xd];
  local_160[0xd] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[0xe];
  local_160[0xe] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = param_2[0xf];
  local_160[0xf] = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  lVar7 = 2;
  lVar2 = 0;
  do {
    iVar3 = ((local_50 >> 0x19 | local_50 << 7) ^ (local_50 >> 0xb | local_50 << 0x15) ^
            (local_50 >> 6 | local_50 << 0x1a)) + ((local_4c ^ local_48) & local_50 ^ local_48) +
            *(int *)((longlong)local_160 + lVar2) + *(int *)((longlong)&DAT_1e5dd212f50 + lVar2) +
            local_44;
    local_54 = local_54 + iVar3;
    local_44 = iVar3 + (local_5c & local_60 | (local_5c | local_60) & local_58) +
                       ((local_60 >> 0x16 | local_60 << 10) ^ (local_60 >> 0xd | local_60 << 0x13) ^
                       (local_60 >> 2 | local_60 << 0x1e));
    iVar3 = ((local_54 >> 0x19 | local_54 * 0x80) ^ (local_54 >> 0xb | local_54 * 0x200000) ^
            (local_54 >> 6 | local_54 * 0x4000000)) + ((local_4c ^ local_50) & local_54 ^ local_4c)
            + *(int *)((longlong)local_160 + lVar2 + 4) +
            *(int *)((longlong)&DAT_1e5dd212f54 + lVar2) + local_48;
    local_58 = local_58 + iVar3;
    local_48 = (local_44 & local_60 | (local_44 | local_60) & local_5c) +
               ((local_44 >> 0x16 | local_44 * 0x400) ^ (local_44 >> 0xd | local_44 * 0x80000) ^
               (local_44 >> 2 | local_44 * 0x40000000)) + iVar3;
    iVar3 = ((local_58 >> 0x19 | local_58 * 0x80) ^ (local_58 >> 0xb | local_58 * 0x200000) ^
            (local_58 >> 6 | local_58 * 0x4000000)) + ((local_54 ^ local_50) & local_58 ^ local_50)
            + *(int *)((longlong)local_160 + lVar2 + 8) +
            *(int *)((longlong)&DAT_1e5dd212f58 + lVar2) + local_4c;
    local_5c = local_5c + iVar3;
    local_4c = (local_44 & local_48 | (local_44 | local_48) & local_60) +
               ((local_48 >> 0x16 | local_48 * 0x400) ^ (local_48 >> 0xd | local_48 * 0x80000) ^
               (local_48 >> 2 | local_48 * 0x40000000)) + iVar3;
    iVar3 = ((local_5c >> 0x19 | local_5c * 0x80) ^ (local_5c >> 0xb | local_5c * 0x200000) ^
            (local_5c >> 6 | local_5c * 0x4000000)) + ((local_54 ^ local_58) & local_5c ^ local_54)
            + *(int *)((longlong)local_160 + lVar2 + 0xc) +
            *(int *)((longlong)&DAT_1e5dd212f5c + lVar2) + local_50;
    local_60 = local_60 + iVar3;
    local_50 = (local_4c & local_48 | (local_4c | local_48) & local_44) +
               ((local_4c >> 0x16 | local_4c * 0x400) ^ (local_4c >> 0xd | local_4c * 0x80000) ^
               (local_4c >> 2 | local_4c * 0x40000000)) + iVar3;
    iVar3 = ((local_60 >> 0x19 | local_60 * 0x80) ^ (local_60 >> 0xb | local_60 * 0x200000) ^
            (local_60 >> 6 | local_60 * 0x4000000)) + ((local_58 ^ local_5c) & local_60 ^ local_58)
            + *(int *)((longlong)local_160 + lVar2 + 0x10) +
            *(int *)((longlong)&DAT_1e5dd212f60 + lVar2) + local_54;
    local_44 = local_44 + iVar3;
    local_54 = (local_4c & local_50 | (local_4c | local_50) & local_48) +
               ((local_50 >> 0x16 | local_50 * 0x400) ^ (local_50 >> 0xd | local_50 * 0x80000) ^
               (local_50 >> 2 | local_50 * 0x40000000)) + iVar3;
    iVar3 = ((local_44 >> 0x19 | local_44 * 0x80) ^ (local_44 >> 0xb | local_44 * 0x200000) ^
            (local_44 >> 6 | local_44 * 0x4000000)) + ((local_5c ^ local_60) & local_44 ^ local_5c)
            + *(int *)((longlong)local_160 + lVar2 + 0x14) +
            *(int *)((longlong)&DAT_1e5dd212f64 + lVar2) + local_58;
    local_48 = local_48 + iVar3;
    local_58 = (local_50 & local_54 | (local_50 | local_54) & local_4c) +
               ((local_54 >> 0x16 | local_54 * 0x400) ^ (local_54 >> 0xd | local_54 * 0x80000) ^
               (local_54 >> 2 | local_54 * 0x40000000)) + iVar3;
    iVar3 = ((local_48 >> 0x19 | local_48 * 0x80) ^ (local_48 >> 0xb | local_48 * 0x200000) ^
            (local_48 >> 6 | local_48 * 0x4000000)) + ((local_44 ^ local_60) & local_48 ^ local_60)
            + *(int *)((longlong)local_160 + lVar2 + 0x18) +
            *(int *)((longlong)&DAT_1e5dd212f68 + lVar2) + local_5c;
    local_4c = local_4c + iVar3;
    local_5c = (local_58 & local_54 | (local_58 | local_54) & local_50) +
               ((local_58 >> 0x16 | local_58 * 0x400) ^ (local_58 >> 0xd | local_58 * 0x80000) ^
               (local_58 >> 2 | local_58 * 0x40000000)) + iVar3;
    iVar3 = ((local_4c >> 0x19 | local_4c * 0x80) ^ (local_4c >> 0xb | local_4c * 0x200000) ^
            (local_4c >> 6 | local_4c * 0x4000000)) + ((local_48 ^ local_44) & local_4c ^ local_44)
            + *(int *)((longlong)local_160 + lVar2 + 0x1c) +
            *(int *)((longlong)&DAT_1e5dd212f6c + lVar2) + local_60;
    local_50 = local_50 + iVar3;
    local_60 = (local_5c & local_58 | (local_5c | local_58) & local_54) +
               ((local_5c >> 0x16 | local_5c * 0x400) ^ (local_5c >> 0xd | local_5c * 0x80000) ^
               (local_5c >> 2 | local_5c * 0x40000000)) + iVar3;
    lVar7 = lVar7 + -1;
    lVar2 = lVar2 + 0x20;
  } while (lVar7 != 0);
  local_198 = 0xe;
  do {
    uVar4 = local_160[local_198 - 0xd];
    uVar5 = local_160[local_198];
    puVar6 = local_160 + (local_198 + 2);
    uVar4 = ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
            ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
            local_160[local_198 - 0xe] + local_160[local_198 - 5];
    *puVar6 = uVar4;
    iVar3 = uVar4 + ((local_50 << 0x15 | local_50 >> 0xb) ^ (local_50 << 0x1a | local_50 >> 6) ^
                    (local_50 >> 0x19 | local_50 << 7)) +
                    ((local_4c ^ local_48) & local_50 ^ local_48) +
                    (&DAT_1e5dd212f50)[local_198 + 2] + local_44;
    local_54 = local_54 + iVar3;
    local_44 = (local_5c & local_60 | (local_5c | local_60) & local_58) +
               ((local_60 << 0x13 | local_60 >> 0xd) ^ (local_60 >> 0x16 | local_60 << 10) ^
               (local_60 << 0x1e | local_60 >> 2)) + iVar3;
    uVar4 = local_160[local_198 - 0xc];
    uVar5 = local_160[local_198 + 1];
    uVar4 = ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
            ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
            local_160[local_198 - 4] + local_160[local_198 - 0xd];
    local_160[local_198 + 3] = uVar4;
    iVar3 = uVar4 + ((local_54 * 0x200000 | local_54 >> 0xb) ^
                     (local_54 * 0x4000000 | local_54 >> 6) ^ (local_54 >> 0x19 | local_54 * 0x80))
                    + ((local_4c ^ local_50) & local_54 ^ local_4c) +
                    (&DAT_1e5dd212f50)[local_198 + 3] + local_48;
    local_58 = local_58 + iVar3;
    local_48 = (local_60 & local_44 | (local_60 | local_44) & local_5c) +
               ((local_44 * 0x80000 | local_44 >> 0xd) ^ (local_44 >> 0x16 | local_44 * 0x400) ^
               (local_44 * 0x40000000 | local_44 >> 2)) + iVar3;
    uVar4 = *puVar6;
    uVar5 = local_160[local_198 - 0xb];
    uVar4 = ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            local_160[local_198 - 3] + local_160[local_198 - 0xc];
    local_160[local_198 + 4] = uVar4;
    iVar3 = uVar4 + ((local_58 * 0x200000 | local_58 >> 0xb) ^
                     (local_58 * 0x4000000 | local_58 >> 6) ^ (local_58 >> 0x19 | local_58 * 0x80))
                    + ((local_54 ^ local_50) & local_58 ^ local_50) +
                    (&DAT_1e5dd212f50)[local_198 + 4] + local_4c;
    local_5c = local_5c + iVar3;
    local_4c = (local_44 & local_48 | (local_44 | local_48) & local_60) +
               ((local_48 * 0x80000 | local_48 >> 0xd) ^ (local_48 >> 0x16 | local_48 * 0x400) ^
               (local_48 * 0x40000000 | local_48 >> 2)) + iVar3;
    uVar4 = local_160[local_198 + 3];
    uVar5 = local_160[local_198 - 10];
    uVar4 = ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            local_160[local_198 - 2] + local_160[local_198 - 0xb];
    local_160[local_198 + 5] = uVar4;
    iVar3 = uVar4 + ((local_5c << 0x15 | local_5c >> 0xb) ^ (local_5c << 0x1a | local_5c >> 6) ^
                    (local_5c >> 0x19 | local_5c << 7)) +
                    ((local_54 ^ local_58) & local_5c ^ local_54) +
                    (&DAT_1e5dd212f50)[local_198 + 5] + local_50;
    local_60 = local_60 + iVar3;
    local_50 = (local_48 & local_4c | (local_4c | local_48) & local_44) +
               ((local_4c << 0x13 | local_4c >> 0xd) ^ (local_4c >> 0x16 | local_4c << 10) ^
               (local_4c << 0x1e | local_4c >> 2)) + iVar3;
    uVar4 = local_160[local_198 + 4];
    uVar5 = local_160[local_198 - 9];
    uVar4 = ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            local_160[local_198 - 1] + local_160[local_198 - 10];
    local_160[local_198 + 6] = uVar4;
    iVar3 = uVar4 + ((local_60 << 0x15 | local_60 >> 0xb) ^ (local_60 << 0x1a | local_60 >> 6) ^
                    (local_60 >> 0x19 | local_60 << 7)) +
                    ((local_58 ^ local_5c) & local_60 ^ local_58) +
                    (&DAT_1e5dd212f50)[local_198 + 6] + local_54;
    local_44 = local_44 + iVar3;
    local_54 = (local_4c & local_50 | (local_4c | local_50) & local_48) +
               ((local_50 << 0x13 | local_50 >> 0xd) ^ (local_50 >> 0x16 | local_50 << 10) ^
               (local_50 << 0x1e | local_50 >> 2)) + iVar3;
    uVar4 = local_160[local_198 + 5];
    uVar5 = local_160[local_198 - 8];
    uVar4 = ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            local_160[local_198 - 9] + local_160[local_198];
    local_160[local_198 + 7] = uVar4;
    iVar3 = uVar4 + ((local_44 << 0x15 | local_44 >> 0xb) ^ (local_44 << 0x1a | local_44 >> 6) ^
                    (local_44 >> 0x19 | local_44 << 7)) +
                    ((local_5c ^ local_60) & local_44 ^ local_5c) +
                    (&DAT_1e5dd212f50)[local_198 + 7] + local_58;
    local_48 = local_48 + iVar3;
    local_58 = (local_50 & local_54 | (local_54 | local_50) & local_4c) +
               ((local_54 << 0x13 | local_54 >> 0xd) ^ (local_54 >> 0x16 | local_54 << 10) ^
               (local_54 << 0x1e | local_54 >> 2)) + iVar3;
    uVar5 = local_160[local_198 + 6];
    uVar1 = local_160[local_198 - 7];
    uVar4 = local_198 + 8;
    uVar5 = ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
            ((uVar1 >> 0x12 | uVar1 << 0xe) ^ (uVar1 >> 7 | uVar1 << 0x19) ^ uVar1 >> 3) +
            local_160[local_198 - 8] + local_160[local_198 + 1];
    local_160[uVar4] = uVar5;
    iVar3 = ((local_48 << 0x15 | local_48 >> 0xb) ^ (local_48 << 0x1a | local_48 >> 6) ^
            (local_48 >> 0x19 | local_48 << 7)) + ((local_60 ^ local_44) & local_48 ^ local_60) +
            (&DAT_1e5dd212f50)[uVar4] + uVar5 + local_5c;
    local_4c = local_4c + iVar3;
    local_5c = (local_54 & local_58 | (local_54 | local_58) & local_50) +
               ((local_58 << 0x13 | local_58 >> 0xd) ^ (local_58 >> 0x16 | local_58 << 10) ^
               (local_58 << 0x1e | local_58 >> 2)) + iVar3;
    uVar5 = local_160[local_198 + 7];
    uVar1 = local_160[local_198 - 6];
    uVar5 = ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
            ((uVar1 >> 0x12 | uVar1 << 0xe) ^ (uVar1 >> 7 | uVar1 << 0x19) ^ uVar1 >> 3) +
            local_160[local_198 - 7] + *puVar6;
    local_160[local_198 + 9] = uVar5;
    local_168 = uVar5 + ((local_4c << 0x15 | local_4c >> 0xb) ^ (local_4c << 0x1a | local_4c >> 6) ^
                        (local_4c >> 0x19 | local_4c << 7)) +
                        ((local_44 ^ local_48) & local_4c ^ local_44) +
                        (&DAT_1e5dd212f50)[local_198 + 9] + local_60;
    uVar5 = local_198 + 10;
    local_164 = ((local_58 | local_5c) & local_54 | local_58 & local_5c) +
                ((local_5c << 0x13 | local_5c >> 0xd) ^ (local_5c >> 0x16 | local_5c << 10) ^
                (local_5c << 0x1e | local_5c >> 2));
    local_50 = local_50 + local_168;
    local_60 = local_164 + local_168;
    local_198 = uVar4;
  } while (uVar5 < 0x40);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + local_164 + local_168;
  *(uint *)(param_1 + 0x4c) = local_194 + local_5c;
  *(uint *)(param_1 + 0x50) = local_190 + local_58;
  *(uint *)(param_1 + 0x54) = local_18c + local_54;
  *(uint *)(param_1 + 0x58) = local_188 + local_50;
  *(uint *)(param_1 + 0x5c) = local_184 + local_4c;
  *(uint *)(param_1 + 0x60) = local_180 + local_48;
  *(uint *)(param_1 + 100) = local_17c + local_44;
  local_178 = param_1;
  FUN_1e5dd1016b0(&local_168,0x128);
  return 0;
}

