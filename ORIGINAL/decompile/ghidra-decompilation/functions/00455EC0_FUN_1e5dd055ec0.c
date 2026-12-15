/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055ec0
 * RVA: 0x455EC0
 * Ghidra symbol: FUN_1e5dd055ec0
 * Signature: undefined FUN_1e5dd055ec0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd055ec0(longlong param_1,char *param_2,ulonglong param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  ulonglong uVar14;
  byte *pbVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint auStack_b8 [7];
  char cStack_99;
  uint local_98 [2];
  uint auStack_90 [2];
  uint local_88 [2];
  uint auStack_80 [2];
  char local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  if (0x40 < param_3) {
    FUN_1e5dd05cdc0();
    FUN_1e5dd05cde0(param_1,param_2,param_3);
    FUN_1e5dd05cd40(param_1,local_78 + 0x20);
    param_2 = local_78 + 0x20;
    param_3 = 0x20;
  }
  FUN_1e5dd05cdc0(param_1);
  uVar17 = 0;
  local_98 = (uint  [2])0x3636363636363636;
  auStack_90 = (uint  [2])0x3636363636363636;
  local_88 = (uint  [2])0x3636363636363636;
  auStack_80 = (uint  [2])0x3636363636363636;
  builtin_strncpy(local_78,"66666666666666666666666666666666",0x20);
  if (param_3 != 0) {
    uVar16 = uVar17;
    if ((7 < param_3) &&
       ((param_2 + (param_3 - 1) < local_98 ||
        (uVar16 = 0, (char *)((longlong)local_98 + (param_3 - 1)) < param_2)))) {
      uVar16 = uVar17;
      if (param_3 < 0x40) {
LAB_1e5dd05600b:
        do {
          *(ulonglong *)((longlong)local_98 + uVar16) =
               CONCAT44((uint)((ulonglong)*(undefined8 *)(param_2 + uVar16) >> 0x20) ^
                        (uint)((ulonglong)*(undefined8 *)((longlong)local_98 + uVar16) >> 0x20),
                        (uint)*(undefined8 *)(param_2 + uVar16) ^
                        (uint)*(undefined8 *)((longlong)local_98 + uVar16));
          uVar16 = uVar16 + 8;
        } while (uVar16 < (param_3 & 0xfffffffffffffff8));
      }
      else {
        uVar14 = (ulonglong)((uint)param_3 & 0x3f);
        lVar5 = -(longlong)param_2;
        lVar6 = -(longlong)param_2;
        puVar13 = (uint *)(param_2 + 0x20);
        do {
          puVar2 = (uint *)((longlong)auStack_b8 + lVar5 + (longlong)puVar13);
          uVar7 = puVar2[1];
          uVar8 = puVar2[2];
          uVar9 = puVar2[3];
          uVar16 = uVar16 + 0x40;
          uVar10 = puVar13[-7];
          uVar11 = puVar13[-6];
          uVar12 = puVar13[-5];
          puVar1 = puVar13 + 0x10;
          puVar3 = (uint *)(&stack0xffffffffffffff08 + lVar5 + (longlong)puVar1);
          *puVar3 = puVar13[-8] ^ *puVar2;
          puVar3[1] = uVar10 ^ uVar7;
          puVar3[2] = uVar11 ^ uVar8;
          puVar3[3] = uVar12 ^ uVar9;
          puVar2 = (uint *)(&stack0xffffffffffffff18 + lVar6 + (longlong)puVar1);
          uVar7 = puVar2[1];
          uVar8 = puVar2[2];
          uVar9 = puVar2[3];
          uVar10 = puVar13[-3];
          uVar11 = puVar13[-2];
          uVar12 = puVar13[-1];
          puVar3 = (uint *)(&stack0xffffffffffffff18 + lVar6 + (longlong)puVar1);
          *puVar3 = puVar13[-4] ^ *puVar2;
          puVar3[1] = uVar10 ^ uVar7;
          puVar3[2] = uVar11 ^ uVar8;
          puVar3[3] = uVar12 ^ uVar9;
          puVar2 = (uint *)((longlong)auStack_b8 + lVar5 + -0x20 + (longlong)puVar1);
          uVar7 = puVar2[1];
          uVar8 = puVar2[2];
          uVar9 = puVar2[3];
          uVar10 = puVar13[1];
          uVar11 = puVar13[2];
          uVar12 = puVar13[3];
          puVar3 = (uint *)((longlong)auStack_b8 + lVar5 + -0x20 + (longlong)puVar1);
          *puVar3 = *puVar13 ^ *puVar2;
          puVar3[1] = uVar10 ^ uVar7;
          puVar3[2] = uVar11 ^ uVar8;
          puVar3[3] = uVar12 ^ uVar9;
          auVar4 = *(undefined1 (*) [16])((longlong)auStack_b8 + lVar6 + -0x10 + (longlong)puVar1);
          uVar7 = puVar13[5];
          uVar8 = puVar13[6];
          uVar9 = puVar13[7];
          puVar2 = (uint *)((longlong)auStack_b8 + lVar6 + -0x10 + (longlong)puVar1);
          *puVar2 = puVar13[4] ^ auVar4._0_4_;
          puVar2[1] = uVar7 ^ auVar4._4_4_;
          puVar2[2] = uVar8 ^ auVar4._8_4_;
          puVar2[3] = uVar9 ^ auVar4._12_4_;
          puVar13 = puVar1;
        } while (uVar16 < param_3 - uVar14);
        if (7 < uVar14) goto LAB_1e5dd05600b;
      }
      if (param_3 <= uVar16) goto LAB_1e5dd056056;
    }
    do {
      pbVar15 = (byte *)((longlong)local_98 + uVar16);
      uVar16 = uVar16 + 1;
      *pbVar15 = *pbVar15 ^ pbVar15[(longlong)param_2 - (longlong)local_98];
    } while (uVar16 < param_3);
  }
LAB_1e5dd056056:
  FUN_1e5dd05cde0(param_1,local_98,0x40);
  FUN_1e5dd05cdc0(param_1 + 0x68);
  local_98 = (uint  [2])0x5c5c5c5c5c5c5c5c;
  auStack_90 = (uint  [2])0x5c5c5c5c5c5c5c5c;
  local_88 = (uint  [2])0x5c5c5c5c5c5c5c5c;
  auStack_80 = (uint  [2])0x5c5c5c5c5c5c5c5c;
  builtin_strncpy(local_78,"\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\",0x20);
  if (param_3 == 0) goto LAB_1e5dd0561a7;
  if ((7 < param_3) &&
     ((param_2 + (param_3 - 1) < local_98 ||
      ((char *)((longlong)local_98 + (param_3 - 1)) < param_2)))) {
    if (param_3 < 0x40) {
LAB_1e5dd056157:
      do {
        *(ulonglong *)((longlong)local_98 + uVar17) =
             CONCAT44((uint)((ulonglong)*(undefined8 *)(param_2 + uVar17) >> 0x20) ^
                      (uint)((ulonglong)*(undefined8 *)((longlong)local_98 + uVar17) >> 0x20),
                      (uint)*(undefined8 *)(param_2 + uVar17) ^
                      (uint)*(undefined8 *)((longlong)local_98 + uVar17));
        uVar17 = uVar17 + 8;
      } while (uVar17 < (param_3 & 0xfffffffffffffff8));
    }
    else {
      uVar16 = (ulonglong)((uint)param_3 & 0x3f);
      lVar5 = -(longlong)param_2;
      lVar6 = -(longlong)param_2;
      puVar13 = (uint *)(param_2 + 0x20);
      do {
        puVar2 = (uint *)((longlong)auStack_b8 + lVar5 + (longlong)puVar13);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        uVar17 = uVar17 + 0x40;
        uVar10 = puVar13[-7];
        uVar11 = puVar13[-6];
        uVar12 = puVar13[-5];
        puVar1 = puVar13 + 0x10;
        puVar3 = (uint *)(&stack0xffffffffffffff08 + lVar5 + (longlong)puVar1);
        *puVar3 = puVar13[-8] ^ *puVar2;
        puVar3[1] = uVar10 ^ uVar7;
        puVar3[2] = uVar11 ^ uVar8;
        puVar3[3] = uVar12 ^ uVar9;
        puVar2 = (uint *)(&stack0xffffffffffffff18 + lVar6 + (longlong)puVar1);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        uVar10 = puVar13[-3];
        uVar11 = puVar13[-2];
        uVar12 = puVar13[-1];
        puVar3 = (uint *)(&stack0xffffffffffffff18 + lVar6 + (longlong)puVar1);
        *puVar3 = puVar13[-4] ^ *puVar2;
        puVar3[1] = uVar10 ^ uVar7;
        puVar3[2] = uVar11 ^ uVar8;
        puVar3[3] = uVar12 ^ uVar9;
        puVar2 = (uint *)((longlong)auStack_b8 + lVar5 + -0x20 + (longlong)puVar1);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        uVar10 = puVar13[1];
        uVar11 = puVar13[2];
        uVar12 = puVar13[3];
        puVar3 = (uint *)((longlong)auStack_b8 + lVar5 + -0x20 + (longlong)puVar1);
        *puVar3 = *puVar13 ^ *puVar2;
        puVar3[1] = uVar10 ^ uVar7;
        puVar3[2] = uVar11 ^ uVar8;
        puVar3[3] = uVar12 ^ uVar9;
        auVar4 = *(undefined1 (*) [16])((longlong)auStack_b8 + lVar6 + -0x10 + (longlong)puVar1);
        uVar7 = puVar13[5];
        uVar8 = puVar13[6];
        uVar9 = puVar13[7];
        puVar2 = (uint *)((longlong)auStack_b8 + lVar6 + -0x10 + (longlong)puVar1);
        *puVar2 = puVar13[4] ^ auVar4._0_4_;
        puVar2[1] = uVar7 ^ auVar4._4_4_;
        puVar2[2] = uVar8 ^ auVar4._8_4_;
        puVar2[3] = uVar9 ^ auVar4._12_4_;
        puVar13 = puVar1;
      } while (uVar17 < param_3 - uVar16);
      if (7 < uVar16) goto LAB_1e5dd056157;
    }
    if (param_3 <= uVar17) goto LAB_1e5dd0561a7;
  }
  do {
    pbVar15 = (byte *)((longlong)local_98 + uVar17);
    uVar17 = uVar17 + 1;
    *pbVar15 = *pbVar15 ^ pbVar15[(longlong)param_2 - (longlong)local_98];
  } while (uVar17 < param_3);
LAB_1e5dd0561a7:
  FUN_1e5dd05cde0(param_1 + 0x68,local_98,0x40);
  FUN_1e5dd05d0d0(local_98,0x40);
  FUN_1e5dd05d0d0(local_78 + 0x20,0x20);
  return 0;
}

