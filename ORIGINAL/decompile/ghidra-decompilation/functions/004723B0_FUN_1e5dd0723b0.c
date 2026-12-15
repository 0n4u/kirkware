/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0723b0
 * RVA: 0x4723B0
 * Ghidra symbol: FUN_1e5dd0723b0
 * Signature: undefined FUN_1e5dd0723b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd0723b0(uint *param_1,uint *param_2,ulonglong param_3,undefined1 *param_4,undefined8 param_5
               ,undefined8 *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  longlong lVar18;
  uint *puVar19;
  ulonglong uVar20;
  undefined1 auStack_b8 [32];
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  byte local_90;
  byte local_8f;
  byte local_8e;
  byte local_8d;
  byte local_8c;
  byte local_8b;
  byte local_8a;
  char local_89;
  uint local_88 [7];
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  undefined1 auStack_4c [4];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  if (param_3 == 0) {
    return 0;
  }
  local_48 = *param_6;
  uStack_40 = param_6[1];
  local_38 = param_6[2];
  uStack_30 = param_6[3];
  local_98 = *param_4;
  local_97 = param_4[1];
  local_96 = param_4[2];
  local_95 = param_4[3];
  local_94 = param_4[4];
  local_93 = param_4[5];
  local_92 = param_4[6];
  local_91 = param_4[7];
  local_90 = (byte)param_5;
  local_8f = (byte)((ulonglong)param_5 >> 8);
  local_8e = (byte)((ulonglong)param_5 >> 0x10);
  local_8d = (byte)((ulonglong)param_5 >> 0x18);
  local_8c = (byte)((ulonglong)param_5 >> 0x20);
  local_8b = (byte)((ulonglong)param_5 >> 0x28);
  local_8a = (byte)((ulonglong)param_5 >> 0x30);
  local_89 = (char)((ulonglong)param_5 >> 0x38);
  if (0x3f < param_3) {
    puVar19 = (uint *)((longlong)param_1 + 0x3f);
    uVar20 = param_3 >> 6;
    param_3 = param_3 + uVar20 * -0x40;
    do {
      FUN_1e5dd07f9a0(local_88,&local_98,&local_48,0);
      if (((auStack_4c + 3 < param_1) || (puVar19 < local_88)) &&
         (((uint *)((longlong)param_2 + 0x3fU) < param_1 || (puVar19 < param_2)))) {
        uVar14 = param_2[1];
        uVar11 = param_2[2];
        uVar1 = param_2[3];
        uVar2 = param_2[4];
        uVar3 = param_2[5];
        uVar4 = param_2[6];
        uVar5 = param_2[7];
        *param_1 = local_88[0] ^ *param_2;
        param_1[1] = local_88[1] ^ uVar14;
        param_1[2] = local_88[2] ^ uVar11;
        param_1[3] = local_88[3] ^ uVar1;
        uVar14 = param_2[8];
        uVar11 = param_2[9];
        uVar1 = param_2[10];
        uVar6 = param_2[0xb];
        *(uint *)((longlong)puVar19 + -0x2f) = uVar2 ^ local_88[4];
        *(uint *)((longlong)puVar19 + -0x2b) = uVar3 ^ local_88[5];
        *(uint *)((longlong)puVar19 + -0x27) = uVar4 ^ local_88[6];
        *(uint *)((longlong)puVar19 + -0x23) = uVar5 ^ uStack_6c;
        uVar2 = param_2[0xc];
        uVar3 = param_2[0xd];
        uVar4 = param_2[0xe];
        uVar5 = param_2[0xf];
        *(uint *)((longlong)puVar19 + -0x1f) = uVar14 ^ local_68;
        *(uint *)((longlong)puVar19 + -0x1b) = uVar11 ^ uStack_64;
        *(uint *)((longlong)puVar19 + -0x17) = uVar1 ^ uStack_60;
        *(uint *)((longlong)puVar19 + -0x13) = uVar6 ^ uStack_5c;
        *(uint *)((longlong)puVar19 + -0xf) = uVar2 ^ local_58;
        *(uint *)((longlong)puVar19 + -0xb) = uVar3 ^ uStack_54;
        *(uint *)((longlong)puVar19 + -7) = uVar4 ^ uStack_50;
        *(uint *)((longlong)puVar19 + -3) = uVar5 ^ (uint)auStack_4c;
      }
      else {
        puVar12 = local_88;
        lVar18 = 0x40;
        do {
          *(byte *)((longlong)puVar12 + ((longlong)puVar19 - (longlong)(auStack_4c + 3))) =
               *(byte *)((longlong)puVar12 + (longlong)param_2 + (0x10 - (longlong)(local_88 + 4)))
               ^ (byte)*puVar12;
          puVar12 = (uint *)((longlong)puVar12 + 1);
          lVar18 = lVar18 + -1;
        } while (lVar18 != 0);
      }
      param_1 = param_1 + 0x10;
      puVar19 = puVar19 + 0x10;
      uVar14 = (uint)local_90;
      param_2 = param_2 + 0x10;
      local_90 = (byte)(uVar14 + 1);
      uVar14 = (uVar14 + 1 >> 8) + (uint)local_8f;
      local_8f = (byte)uVar14;
      uVar14 = (uVar14 >> 8) + (uint)local_8e;
      local_8e = (byte)uVar14;
      uVar14 = (uVar14 >> 8) + (uint)local_8d;
      local_8d = (byte)uVar14;
      uVar14 = (uVar14 >> 8) + (uint)local_8c;
      local_8c = (byte)uVar14;
      uVar14 = (uVar14 >> 8) + (uint)local_8b;
      local_8b = (byte)uVar14;
      iVar15 = (uVar14 >> 8) + (uint)local_8a;
      local_8a = (byte)iVar15;
      local_89 = local_89 + (char)((uint)iVar15 >> 8);
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  if (param_3 == 0) goto LAB_1e5dd072723;
  FUN_1e5dd07f9a0(local_88,&local_98,&local_48,0);
  uVar20 = 0;
  uVar14 = (uint)param_3;
  if (uVar14 == 0) goto LAB_1e5dd072723;
  if (7 < uVar14) {
    uVar11 = uVar14 - 1;
    if ((((uint *)((longlong)local_88 + (ulonglong)uVar11) < param_1) ||
        ((uint *)((ulonglong)uVar11 + (longlong)param_1) < local_88)) &&
       (((uint *)((ulonglong)uVar11 + (longlong)param_2) < param_1 ||
        ((uint *)((ulonglong)uVar11 + (longlong)param_1) < param_2)))) {
      if (uVar14 < 0x40) {
LAB_1e5dd0726c9:
        do {
          *(ulonglong *)((longlong)param_1 + uVar20) =
               CONCAT44((uint)((ulonglong)*(undefined8 *)(uVar20 + (longlong)param_2) >> 0x20) ^
                        (uint)((ulonglong)*(undefined8 *)((longlong)local_88 + uVar20) >> 0x20),
                        (uint)*(undefined8 *)(uVar20 + (longlong)param_2) ^
                        (uint)*(undefined8 *)((longlong)local_88 + uVar20));
          uVar11 = (int)uVar20 + 8;
          uVar20 = (ulonglong)uVar11;
        } while (uVar11 < (uVar14 & 0xfffffff8));
      }
      else {
        uVar11 = 0x20;
        do {
          uVar1 = *(uint *)((longlong)local_88 + uVar20 + 4);
          uVar2 = *(uint *)((longlong)local_88 + uVar20 + 8);
          uVar3 = *(uint *)((longlong)local_88 + uVar20 + 0xc);
          uVar13 = (ulonglong)(uVar11 - 0x10);
          puVar19 = (uint *)(uVar20 + (longlong)param_2);
          uVar4 = puVar19[1];
          uVar5 = puVar19[2];
          uVar6 = puVar19[3];
          uVar7 = *(uint *)((longlong)local_88 + uVar13);
          uVar8 = *(uint *)((longlong)local_88 + uVar13 + 4);
          uVar9 = *(uint *)((longlong)local_88 + uVar13 + 8);
          uVar10 = *(uint *)((longlong)local_88 + uVar13 + 0xc);
          puVar12 = (uint *)((longlong)param_1 + uVar20);
          *puVar12 = *puVar19 ^ *(uint *)((longlong)local_88 + uVar20);
          puVar12[1] = uVar4 ^ uVar1;
          puVar12[2] = uVar5 ^ uVar2;
          puVar12[3] = uVar6 ^ uVar3;
          uVar17 = (int)uVar20 + 0x40;
          uVar20 = (ulonglong)uVar17;
          puVar19 = (uint *)(uVar13 + (longlong)param_2);
          uVar1 = puVar19[1];
          uVar2 = puVar19[2];
          uVar3 = puVar19[3];
          puVar12 = (uint *)((longlong)param_1 + uVar13);
          *puVar12 = *puVar19 ^ uVar7;
          puVar12[1] = uVar1 ^ uVar8;
          puVar12[2] = uVar2 ^ uVar9;
          puVar12[3] = uVar3 ^ uVar10;
          uVar13 = (ulonglong)uVar11;
          uVar1 = *(uint *)((longlong)local_88 + uVar13 + 4);
          uVar2 = *(uint *)((longlong)local_88 + uVar13 + 8);
          uVar3 = *(uint *)((longlong)local_88 + uVar13 + 0xc);
          puVar19 = (uint *)(uVar13 + (longlong)param_2);
          uVar4 = puVar19[1];
          uVar5 = puVar19[2];
          uVar6 = puVar19[3];
          puVar12 = (uint *)((longlong)param_1 + uVar13);
          *puVar12 = *puVar19 ^ *(uint *)((longlong)local_88 + uVar13);
          puVar12[1] = uVar4 ^ uVar1;
          puVar12[2] = uVar5 ^ uVar2;
          puVar12[3] = uVar6 ^ uVar3;
          uVar13 = (ulonglong)(uVar11 + 0x10);
          uVar11 = uVar11 + 0x40;
          puVar19 = (uint *)(uVar13 + (longlong)param_2);
          uVar1 = puVar19[1];
          uVar2 = puVar19[2];
          uVar3 = puVar19[3];
          uVar4 = *(uint *)((longlong)local_88 + uVar13 + 4);
          uVar5 = *(uint *)((longlong)local_88 + uVar13 + 8);
          uVar6 = *(uint *)((longlong)local_88 + uVar13 + 0xc);
          puVar12 = (uint *)((longlong)param_1 + uVar13);
          *puVar12 = *puVar19 ^ *(uint *)((longlong)local_88 + uVar13);
          puVar12[1] = uVar1 ^ uVar4;
          puVar12[2] = uVar2 ^ uVar5;
          puVar12[3] = uVar3 ^ uVar6;
        } while (uVar17 < uVar14 - (uVar14 & 0x3f));
        if (7 < (uVar14 & 0x3f)) goto LAB_1e5dd0726c9;
      }
      if (uVar14 <= (uint)uVar20) goto LAB_1e5dd072723;
    }
  }
  pbVar16 = (byte *)((longlong)local_88 + uVar20);
  uVar20 = (ulonglong)(uVar14 - (int)uVar20);
  do {
    pbVar16[(longlong)param_1 - (longlong)local_88] =
         pbVar16[(longlong)param_2 - (longlong)local_88] ^ *pbVar16;
    pbVar16 = pbVar16 + 1;
    uVar20 = uVar20 - 1;
  } while (uVar20 != 0);
LAB_1e5dd072723:
  FUN_1e5dd05d0d0(local_88,0x40);
  FUN_1e5dd05d0d0(&local_48,0x20);
  return 0;
}

