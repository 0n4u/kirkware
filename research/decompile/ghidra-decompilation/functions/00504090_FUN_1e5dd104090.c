/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd104090
 * RVA: 0x504090
 * Ghidra symbol: FUN_1e5dd104090
 * Signature: undefined FUN_1e5dd104090(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd104090(int *param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auStack_a8 [32];
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint *local_60;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  lVar1 = *(longlong *)(param_1 + 2);
  uVar15 = *param_2 ^ param_1[lVar1 + 4];
  uVar6 = param_2[1] ^ param_1[lVar1 + 5];
  uVar10 = param_2[2] ^ param_1[lVar1 + 6];
  uVar4 = param_2[3] ^ param_1[lVar1 + 7];
  uVar9 = uVar6 >> 0x10;
  local_88 = uVar4 >> 0x10;
  puVar2 = (uint *)(param_1 + lVar1 + 8);
  uVar12 = uVar6 >> 8;
  local_84 = uVar4 >> 8;
  iVar5 = (*param_1 >> 1) + -1;
  uVar7 = uVar6 >> 0x18;
  uVar16 = uVar10 >> 8;
  uVar13 = uVar10 >> 0x18;
  uVar3 = uVar10 >> 0x10;
  uVar14 = uVar4 >> 0x18;
  uVar8 = local_84;
  if (0 < iVar5) {
    do {
      uVar8 = (&DAT_1e5dd3e8640)[uVar6 >> 0x18] ^ (&DAT_1e5dd3e7e40)[local_84 & 0xff] ^
              (&DAT_1e5dd3e8240)[uVar3 & 0xff] ^ (&DAT_1e5dd3e7a40)[uVar15 & 0xff] ^ *puVar2;
      uVar9 = (&DAT_1e5dd3e7e40)[uVar15 >> 8 & 0xff] ^ (&DAT_1e5dd3e8240)[(byte)local_88] ^
              (&DAT_1e5dd3e8640)[uVar13] ^ (&DAT_1e5dd3e7a40)[uVar6 & 0xff] ^ puVar2[1];
      uVar14 = (&DAT_1e5dd3e7e40)[uVar6 >> 8 & 0xff] ^ (&DAT_1e5dd3e8240)[uVar15 >> 0x10 & 0xff] ^
               (&DAT_1e5dd3e8640)[uVar14] ^ (&DAT_1e5dd3e7a40)[uVar10 & 0xff] ^ puVar2[2];
      uVar4 = (&DAT_1e5dd3e8240)[uVar6 >> 0x10 & 0xff] ^ (&DAT_1e5dd3e8640)[uVar15 >> 0x18] ^
              (&DAT_1e5dd3e7a40)[uVar4 & 0xff] ^ (&DAT_1e5dd3e7e40)[uVar16 & 0xff] ^ puVar2[3];
      uVar15 = (&DAT_1e5dd3e7e40)[uVar4 >> 8 & 0xff] ^ (&DAT_1e5dd3e8240)[uVar14 >> 0x10 & 0xff] ^
               (&DAT_1e5dd3e8640)[uVar9 >> 0x18] ^ (&DAT_1e5dd3e7a40)[(ulonglong)uVar8 & 0xff] ^
               puVar2[4];
      uVar6 = (&DAT_1e5dd3e7e40)[(ulonglong)(uVar8 >> 8) & 0xff] ^
              (&DAT_1e5dd3e8240)[uVar4 >> 0x10 & 0xff] ^ (&DAT_1e5dd3e8640)[uVar14 >> 0x18] ^
              (&DAT_1e5dd3e7a40)[uVar9 & 0xff] ^ puVar2[5];
      local_68 = uVar6 >> 0x10;
      iVar5 = iVar5 + -1;
      local_70 = uVar6 >> 8;
      uVar7 = uVar6 >> 0x18;
      local_74 = (&DAT_1e5dd3e8240)[uVar8 >> 0x10 & 0xff] ^ (&DAT_1e5dd3e8640)[uVar4 >> 0x18] ^
                 (&DAT_1e5dd3e7e40)[uVar9 >> 8 & 0xff] ^ (&DAT_1e5dd3e7a40)[uVar14 & 0xff] ^
                 puVar2[6];
      local_80 = local_74 >> 0x10;
      uVar16 = local_74 >> 8;
      uVar3 = local_80 & 0xff;
      uVar13 = local_74 >> 0x18;
      uVar10 = local_74 & 0xff;
      uVar8 = (&DAT_1e5dd3e8640)[uVar8 >> 0x18] ^ (&DAT_1e5dd3e7e40)[uVar14 >> 8 & 0xff] ^
              (&DAT_1e5dd3e8240)[uVar9 >> 0x10 & 0xff] ^ (&DAT_1e5dd3e7a40)[uVar4 & 0xff] ^
              puVar2[7];
      puVar2 = puVar2 + 8;
      uVar14 = uVar8 >> 0x18;
      local_84 = uVar8 >> 8;
      uVar4 = uVar8 & 0xff;
      uVar11 = (undefined1)(uVar8 >> 0x10);
      local_88 = CONCAT31(local_88._1_3_,uVar11);
    } while (0 < iVar5);
    uVar3 = local_80 & 0xff;
    uVar10 = local_74 & 0xff;
    uVar9 = local_68 & 0xff;
    local_88 = CONCAT31(local_88._1_3_,uVar11);
    uVar12 = local_70 & 0xff;
    uVar8 = local_84 & 0xff;
    local_7c = uVar7;
    local_78 = uVar13;
    local_6c = uVar16;
  }
  local_48 = (&DAT_1e5dd3e8640)[uVar7] ^ (&DAT_1e5dd3e8240)[uVar3 & 0xff] ^
             (&DAT_1e5dd3e7e40)[uVar8 & 0xff] ^ (&DAT_1e5dd3e7a40)[uVar15 & 0xff] ^ *puVar2;
  local_44 = (&DAT_1e5dd3e7e40)[uVar15 >> 8 & 0xff] ^ (&DAT_1e5dd3e8640)[uVar13] ^
             (&DAT_1e5dd3e8240)[(byte)local_88] ^ (&DAT_1e5dd3e7a40)[uVar6 & 0xff] ^ puVar2[1];
  local_40 = (&DAT_1e5dd3e8240)[uVar15 >> 0x10 & 0xff] ^ (&DAT_1e5dd3e8640)[uVar14] ^
             (&DAT_1e5dd3e7e40)[uVar12 & 0xff] ^ (&DAT_1e5dd3e7a40)[uVar10 & 0xff] ^ puVar2[2];
  local_3c = (&DAT_1e5dd3e8640)[uVar15 >> 0x18] ^ (&DAT_1e5dd3e8240)[uVar9 & 0xff] ^
             (&DAT_1e5dd3e7e40)[uVar16 & 0xff] ^ (&DAT_1e5dd3e7a40)[uVar4 & 0xff] ^ puVar2[3];
  local_58 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e7940)[local_44 >> 0x18],
                                        (&DAT_1e5dd3e7940)[local_40 >> 0x10 & 0xff]),
                               (&DAT_1e5dd3e7940)[local_3c >> 8 & 0xff]),
                      (&DAT_1e5dd3e7940)[(ulonglong)local_48 & 0xff]) ^ puVar2[4];
  local_54 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e7940)[local_40 >> 0x18],
                                        (&DAT_1e5dd3e7940)[local_3c >> 0x10 & 0xff]),
                               (&DAT_1e5dd3e7940)[local_48 >> 8 & 0xff]),
                      (&DAT_1e5dd3e7940)[local_44 & 0xff]) ^ puVar2[5];
  local_50 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e7940)[local_3c >> 0x18],
                                        (&DAT_1e5dd3e7940)[(ulonglong)(local_48 >> 0x10) & 0xff]),
                               (&DAT_1e5dd3e7940)[local_44 >> 8 & 0xff]),
                      (&DAT_1e5dd3e7940)[local_40 & 0xff]) ^ puVar2[6];
  local_4c = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e7940)[local_48 >> 0x18],
                                        (&DAT_1e5dd3e7940)[local_44 >> 0x10 & 0xff]),
                               (&DAT_1e5dd3e7940)[local_40 >> 8 & 0xff]),
                      (&DAT_1e5dd3e7940)[local_3c & 0xff]) ^ puVar2[7];
  param_3[3] = local_4c;
  *param_3 = local_58;
  param_3[1] = local_54;
  param_3[2] = local_50;
  local_60 = param_3;
  FUN_1e5dd1016b0(&local_58,0x20);
  return 0;
}

