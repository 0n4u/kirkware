/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1046e0
 * RVA: 0x5046E0
 * Ghidra symbol: FUN_1e5dd1046e0
 * Signature: undefined FUN_1e5dd1046e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd1046e0(int *param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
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
  uint local_64;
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
  uVar11 = uVar6 >> 0x18;
  local_84 = uVar4 >> 0x18;
  iVar5 = (*param_1 >> 1) + -1;
  uVar3 = uVar6 >> 8;
  uVar16 = uVar10 >> 0x18;
  uVar13 = uVar10 >> 8;
  uVar7 = uVar10 >> 0x10;
  uVar14 = uVar4 >> 8;
  if (0 < iVar5) {
    do {
      uVar9 = (&DAT_1e5dd3e6d40)[uVar3 & 0xff] ^ (&DAT_1e5dd3e7140)[uVar7 & 0xff] ^
              (&DAT_1e5dd3e7540)[(byte)local_84] ^ (&DAT_1e5dd3e6940)[uVar15 & 0xff] ^ *puVar2;
      uVar12 = (&DAT_1e5dd3e7540)[uVar15 >> 0x18] ^ (&DAT_1e5dd3e7140)[(byte)local_88] ^
               (&DAT_1e5dd3e6d40)[uVar13 & 0xff] ^ (&DAT_1e5dd3e6940)[uVar6 & 0xff] ^ puVar2[1];
      uVar14 = (&DAT_1e5dd3e7540)[uVar6 >> 0x18] ^ (&DAT_1e5dd3e7140)[uVar15 >> 0x10 & 0xff] ^
               (&DAT_1e5dd3e6940)[uVar10 & 0xff] ^ (&DAT_1e5dd3e6d40)[uVar14 & 0xff] ^ puVar2[2];
      uVar4 = (&DAT_1e5dd3e7140)[uVar6 >> 0x10 & 0xff] ^ (&DAT_1e5dd3e6d40)[uVar15 >> 8 & 0xff] ^
              (&DAT_1e5dd3e7540)[uVar16] ^ (&DAT_1e5dd3e6940)[uVar4 & 0xff] ^ puVar2[3];
      uVar15 = (&DAT_1e5dd3e7540)[uVar4 >> 0x18] ^
               (&DAT_1e5dd3e7140)[(ulonglong)(uVar14 >> 0x10) & 0xff] ^
               (&DAT_1e5dd3e6d40)[uVar12 >> 8 & 0xff] ^ (&DAT_1e5dd3e6940)[uVar9 & 0xff] ^ puVar2[4]
      ;
      uVar6 = (&DAT_1e5dd3e7140)[uVar4 >> 0x10 & 0xff] ^ (&DAT_1e5dd3e6d40)[uVar14 >> 8 & 0xff] ^
              (&DAT_1e5dd3e7540)[uVar9 >> 0x18] ^ (&DAT_1e5dd3e6940)[uVar12 & 0xff] ^ puVar2[5];
      local_68 = uVar6 >> 0x10;
      uVar11 = uVar6 >> 0x18;
      iVar5 = iVar5 + -1;
      local_80 = uVar6 >> 8;
      local_74 = (&DAT_1e5dd3e6d40)[uVar4 >> 8 & 0xff] ^ (&DAT_1e5dd3e7540)[uVar12 >> 0x18] ^
                 (&DAT_1e5dd3e7140)[uVar9 >> 0x10 & 0xff] ^
                 (&DAT_1e5dd3e6940)[(ulonglong)uVar14 & 0xff] ^ puVar2[6];
      uVar16 = local_74 >> 0x18;
      uVar10 = local_74 & 0xff;
      local_7c = local_74 >> 0x10;
      uVar3 = local_80 & 0xff;
      uVar13 = local_74 >> 8;
      uVar7 = local_7c & 0xff;
      local_6c = (&DAT_1e5dd3e7540)[uVar14 >> 0x18] ^ (&DAT_1e5dd3e7140)[uVar12 >> 0x10 & 0xff] ^
                 (&DAT_1e5dd3e6d40)[uVar9 >> 8 & 0xff] ^ (&DAT_1e5dd3e6940)[uVar4 & 0xff] ^
                 puVar2[7];
      puVar2 = puVar2 + 8;
      uVar14 = local_6c >> 8 & 0xff;
      uVar4 = local_6c & 0xff;
      local_84 = local_6c >> 0x18;
      uVar8 = (undefined1)(local_6c >> 0x10);
      local_88 = CONCAT31(local_88._1_3_,uVar8);
    } while (0 < iVar5);
    uVar3 = local_80 & 0xff;
    uVar7 = local_7c & 0xff;
    uVar10 = local_74 & 0xff;
    uVar4 = local_6c & 0xff;
    local_88 = CONCAT31(local_88._1_3_,uVar8);
    uVar9 = local_68 & 0xff;
    local_78 = uVar13;
    local_70 = uVar11;
    local_64 = uVar16;
  }
  local_48 = (&DAT_1e5dd3e7540)[local_84] ^ (&DAT_1e5dd3e7140)[uVar7 & 0xff] ^
             (&DAT_1e5dd3e6d40)[uVar3 & 0xff] ^ (&DAT_1e5dd3e6940)[uVar15 & 0xff] ^ *puVar2;
  local_44 = (&DAT_1e5dd3e7540)[uVar15 >> 0x18] ^ (&DAT_1e5dd3e7140)[(byte)local_88] ^
             (&DAT_1e5dd3e6d40)[uVar13 & 0xff] ^ (&DAT_1e5dd3e6940)[uVar6 & 0xff] ^ puVar2[1];
  local_40 = (&DAT_1e5dd3e7140)[uVar15 >> 0x10 & 0xff] ^ (&DAT_1e5dd3e7540)[uVar11] ^
             (&DAT_1e5dd3e6d40)[uVar14 & 0xff] ^ (&DAT_1e5dd3e6940)[uVar10 & 0xff] ^ puVar2[2];
  local_3c = (&DAT_1e5dd3e6d40)[uVar15 >> 8 & 0xff] ^ (&DAT_1e5dd3e7540)[uVar16] ^
             (&DAT_1e5dd3e7140)[uVar9 & 0xff] ^ (&DAT_1e5dd3e6940)[uVar4 & 0xff] ^ puVar2[3];
  local_58 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[local_3c >> 0x18],
                                        (&DAT_1e5dd3e6840)[local_40 >> 0x10 & 0xff]),
                               (&DAT_1e5dd3e6840)[local_44 >> 8 & 0xff]),
                      (&DAT_1e5dd3e6840)[local_48 & 0xff]) ^ puVar2[4];
  local_54 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[local_48 >> 0x18],
                                        (&DAT_1e5dd3e6840)[local_3c >> 0x10 & 0xff]),
                               (&DAT_1e5dd3e6840)[(ulonglong)(local_40 >> 8) & 0xff]),
                      (&DAT_1e5dd3e6840)[local_44 & 0xff]) ^ puVar2[5];
  local_50 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[local_44 >> 0x18],
                                        (&DAT_1e5dd3e6840)[local_48 >> 0x10 & 0xff]),
                               (&DAT_1e5dd3e6840)[local_3c >> 8 & 0xff]),
                      (&DAT_1e5dd3e6840)[(ulonglong)local_40 & 0xff]) ^ puVar2[6];
  local_4c = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd3e6840)[local_40 >> 0x18],
                                        (&DAT_1e5dd3e6840)[local_44 >> 0x10 & 0xff]),
                               (&DAT_1e5dd3e6840)[local_48 >> 8 & 0xff]),
                      (&DAT_1e5dd3e6840)[local_3c & 0xff]) ^ puVar2[7];
  param_3[3] = local_4c;
  *param_3 = local_58;
  param_3[1] = local_54;
  param_3[2] = local_50;
  local_60 = param_3;
  FUN_1e5dd1016b0(&local_58,0x20);
  return 0;
}

