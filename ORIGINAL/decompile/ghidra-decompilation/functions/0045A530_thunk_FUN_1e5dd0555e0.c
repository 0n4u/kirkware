/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05a530
 * RVA: 0x45A530
 * Ghidra symbol: thunk_FUN_1e5dd0555e0
 * Signature: undefined thunk_FUN_1e5dd0555e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 thunk_FUN_1e5dd0555e0(longlong param_1,char *param_2,ulonglong param_3)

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
  uint auStack_118 [7];
  char cStack_f9;
  uint auStack_f8 [2];
  uint auStack_f0 [2];
  uint auStack_e8 [2];
  uint auStack_e0 [2];
  char acStack_d8 [160];
  ulonglong uStack_38;
  
  uStack_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  if (0x80 < param_3) {
    FUN_1e5dd05bbd0();
    FUN_1e5dd05bc10(param_1,param_2,param_3);
    FUN_1e5dd05bb50(param_1,acStack_d8 + 0x60);
    param_2 = acStack_d8 + 0x60;
    param_3 = 0x40;
  }
  FUN_1e5dd05bbd0(param_1);
  uVar17 = 0;
  auStack_f8 = (uint  [2])0x3636363636363636;
  auStack_f0 = (uint  [2])0x3636363636363636;
  auStack_e8 = (uint  [2])0x3636363636363636;
  auStack_e0 = (uint  [2])0x3636363636363636;
  builtin_strncpy(acStack_d8,
                  "666666666666666666666666666666666666666666666666666666666666666666666666666666666666666666666666"
                  ,0x60);
  if (param_3 != 0) {
    uVar16 = uVar17;
    if ((7 < param_3) &&
       ((param_2 + (param_3 - 1) < auStack_f8 ||
        (uVar16 = 0, (char *)((longlong)auStack_f8 + (param_3 - 1)) < param_2)))) {
      uVar16 = uVar17;
      if (param_3 < 0x40) {
LAB_1e5dd05573b:
        do {
          *(ulonglong *)((longlong)auStack_f8 + uVar16) =
               CONCAT44((uint)((ulonglong)*(undefined8 *)(param_2 + uVar16) >> 0x20) ^
                        (uint)((ulonglong)*(undefined8 *)((longlong)auStack_f8 + uVar16) >> 0x20),
                        (uint)*(undefined8 *)(param_2 + uVar16) ^
                        (uint)*(undefined8 *)((longlong)auStack_f8 + uVar16));
          uVar16 = uVar16 + 8;
        } while (uVar16 < (param_3 & 0xfffffffffffffff8));
      }
      else {
        uVar14 = (ulonglong)((uint)param_3 & 0x3f);
        lVar5 = -(longlong)param_2;
        lVar6 = -(longlong)param_2;
        puVar13 = (uint *)(param_2 + 0x20);
        do {
          puVar2 = (uint *)((longlong)auStack_118 + lVar5 + (longlong)puVar13);
          uVar7 = puVar2[1];
          uVar8 = puVar2[2];
          uVar9 = puVar2[3];
          uVar16 = uVar16 + 0x40;
          uVar10 = puVar13[-7];
          uVar11 = puVar13[-6];
          uVar12 = puVar13[-5];
          puVar1 = puVar13 + 0x10;
          puVar3 = (uint *)(&stack0xfffffffffffffea8 + lVar5 + (longlong)puVar1);
          *puVar3 = puVar13[-8] ^ *puVar2;
          puVar3[1] = uVar10 ^ uVar7;
          puVar3[2] = uVar11 ^ uVar8;
          puVar3[3] = uVar12 ^ uVar9;
          puVar2 = (uint *)(&stack0xfffffffffffffeb8 + lVar6 + (longlong)puVar1);
          uVar7 = puVar2[1];
          uVar8 = puVar2[2];
          uVar9 = puVar2[3];
          uVar10 = puVar13[-3];
          uVar11 = puVar13[-2];
          uVar12 = puVar13[-1];
          puVar3 = (uint *)(&stack0xfffffffffffffeb8 + lVar6 + (longlong)puVar1);
          *puVar3 = puVar13[-4] ^ *puVar2;
          puVar3[1] = uVar10 ^ uVar7;
          puVar3[2] = uVar11 ^ uVar8;
          puVar3[3] = uVar12 ^ uVar9;
          puVar2 = (uint *)((longlong)auStack_118 + lVar5 + -0x20 + (longlong)puVar1);
          uVar7 = puVar2[1];
          uVar8 = puVar2[2];
          uVar9 = puVar2[3];
          uVar10 = puVar13[1];
          uVar11 = puVar13[2];
          uVar12 = puVar13[3];
          puVar3 = (uint *)((longlong)auStack_118 + lVar5 + -0x20 + (longlong)puVar1);
          *puVar3 = *puVar13 ^ *puVar2;
          puVar3[1] = uVar10 ^ uVar7;
          puVar3[2] = uVar11 ^ uVar8;
          puVar3[3] = uVar12 ^ uVar9;
          auVar4 = *(undefined1 (*) [16])((longlong)auStack_118 + lVar6 + -0x10 + (longlong)puVar1);
          uVar7 = puVar13[5];
          uVar8 = puVar13[6];
          uVar9 = puVar13[7];
          puVar2 = (uint *)((longlong)auStack_118 + lVar6 + -0x10 + (longlong)puVar1);
          *puVar2 = puVar13[4] ^ auVar4._0_4_;
          puVar2[1] = uVar7 ^ auVar4._4_4_;
          puVar2[2] = uVar8 ^ auVar4._8_4_;
          puVar2[3] = uVar9 ^ auVar4._12_4_;
          puVar13 = puVar1;
        } while (uVar16 < param_3 - uVar14);
        if (7 < uVar14) goto LAB_1e5dd05573b;
      }
      if (param_3 <= uVar16) goto LAB_1e5dd055787;
    }
    do {
      pbVar15 = (byte *)((longlong)auStack_f8 + uVar16);
      uVar16 = uVar16 + 1;
      *pbVar15 = *pbVar15 ^ pbVar15[(longlong)param_2 - (longlong)auStack_f8];
    } while (uVar16 < param_3);
  }
LAB_1e5dd055787:
  FUN_1e5dd05bc10(param_1,auStack_f8,0x80);
  FUN_1e5dd05bbd0(param_1 + 0xd0);
  auStack_f8 = (uint  [2])0x5c5c5c5c5c5c5c5c;
  auStack_f0 = (uint  [2])0x5c5c5c5c5c5c5c5c;
  auStack_e8 = (uint  [2])0x5c5c5c5c5c5c5c5c;
  auStack_e0 = (uint  [2])0x5c5c5c5c5c5c5c5c;
  builtin_strncpy(acStack_d8,
                  "\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\"
                  ,0x60);
  if (param_3 == 0) goto LAB_1e5dd0558e8;
  if ((7 < param_3) &&
     ((param_2 + (param_3 - 1) < auStack_f8 ||
      ((char *)((longlong)auStack_f8 + (param_3 - 1)) < param_2)))) {
    if (param_3 < 0x40) {
LAB_1e5dd055893:
      do {
        *(ulonglong *)((longlong)auStack_f8 + uVar17) =
             CONCAT44((uint)((ulonglong)*(undefined8 *)(param_2 + uVar17) >> 0x20) ^
                      (uint)((ulonglong)*(undefined8 *)((longlong)auStack_f8 + uVar17) >> 0x20),
                      (uint)*(undefined8 *)(param_2 + uVar17) ^
                      (uint)*(undefined8 *)((longlong)auStack_f8 + uVar17));
        uVar17 = uVar17 + 8;
      } while (uVar17 < (param_3 & 0xfffffffffffffff8));
    }
    else {
      uVar16 = (ulonglong)((uint)param_3 & 0x3f);
      lVar5 = -(longlong)param_2;
      lVar6 = -(longlong)param_2;
      puVar13 = (uint *)(param_2 + 0x20);
      do {
        puVar2 = (uint *)((longlong)auStack_118 + lVar5 + (longlong)puVar13);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        uVar17 = uVar17 + 0x40;
        uVar10 = puVar13[-7];
        uVar11 = puVar13[-6];
        uVar12 = puVar13[-5];
        puVar1 = puVar13 + 0x10;
        puVar3 = (uint *)(&stack0xfffffffffffffea8 + lVar5 + (longlong)puVar1);
        *puVar3 = puVar13[-8] ^ *puVar2;
        puVar3[1] = uVar10 ^ uVar7;
        puVar3[2] = uVar11 ^ uVar8;
        puVar3[3] = uVar12 ^ uVar9;
        puVar2 = (uint *)(&stack0xfffffffffffffeb8 + lVar6 + (longlong)puVar1);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        uVar10 = puVar13[-3];
        uVar11 = puVar13[-2];
        uVar12 = puVar13[-1];
        puVar3 = (uint *)(&stack0xfffffffffffffeb8 + lVar6 + (longlong)puVar1);
        *puVar3 = puVar13[-4] ^ *puVar2;
        puVar3[1] = uVar10 ^ uVar7;
        puVar3[2] = uVar11 ^ uVar8;
        puVar3[3] = uVar12 ^ uVar9;
        puVar2 = (uint *)((longlong)auStack_118 + lVar5 + -0x20 + (longlong)puVar1);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        uVar10 = puVar13[1];
        uVar11 = puVar13[2];
        uVar12 = puVar13[3];
        puVar3 = (uint *)((longlong)auStack_118 + lVar5 + -0x20 + (longlong)puVar1);
        *puVar3 = *puVar13 ^ *puVar2;
        puVar3[1] = uVar10 ^ uVar7;
        puVar3[2] = uVar11 ^ uVar8;
        puVar3[3] = uVar12 ^ uVar9;
        auVar4 = *(undefined1 (*) [16])((longlong)auStack_118 + lVar6 + -0x10 + (longlong)puVar1);
        uVar7 = puVar13[5];
        uVar8 = puVar13[6];
        uVar9 = puVar13[7];
        puVar2 = (uint *)((longlong)auStack_118 + lVar6 + -0x10 + (longlong)puVar1);
        *puVar2 = puVar13[4] ^ auVar4._0_4_;
        puVar2[1] = uVar7 ^ auVar4._4_4_;
        puVar2[2] = uVar8 ^ auVar4._8_4_;
        puVar2[3] = uVar9 ^ auVar4._12_4_;
        puVar13 = puVar1;
      } while (uVar17 < param_3 - uVar16);
      if (7 < uVar16) goto LAB_1e5dd055893;
    }
    if (param_3 <= uVar17) goto LAB_1e5dd0558e8;
  }
  do {
    pbVar15 = (byte *)((longlong)auStack_f8 + uVar17);
    uVar17 = uVar17 + 1;
    *pbVar15 = *pbVar15 ^ pbVar15[(longlong)param_2 - (longlong)auStack_f8];
  } while (uVar17 < param_3);
LAB_1e5dd0558e8:
  FUN_1e5dd05bc10(param_1 + 0xd0,auStack_f8,0x80);
  FUN_1e5dd05d0d0(auStack_f8,0x80);
  FUN_1e5dd05d0d0(acStack_d8 + 0x60,0x40);
  return 0;
}

