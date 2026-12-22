/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf017d0
 * RVA: 0x3017D0
 * Ghidra symbol: FUN_1e5dcf017d0
 * Signature: undefined FUN_1e5dcf017d0(void)
 */

void FUN_1e5dcf017d0(undefined8 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  ulonglong uVar8;
  float *pfVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 local_res8;
  float local_res18;
  float local_res1c;
  ulonglong in_stack_fffffffffffffef8;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_cc;
  undefined1 local_ac [116];
  
  iVar13 = 0;
  fVar1 = *(float *)(DAT_1e5dd3ea8c8 + 0x18);
  local_res8 = param_1;
  if (DAT_1e5dd3d6070 == DAT_1e5dd3d6078) {
    if ((ulonglong)
        (((longlong)DAT_1e5dd3d6080 - (longlong)DAT_1e5dd3d6070 >> 2) * 0x6db6db6db6db6db7) < 0x578)
    {
      lVar10 = (longlong)DAT_1e5dd3d6078 - (longlong)DAT_1e5dd3d6070;
      lVar3 = FUN_1e5dd09bee4();
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar8 = lVar3 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar8 - 8) = lVar3;
      uVar15 = FUN_1e5dd16b4d0(uVar8,DAT_1e5dd3d6070,
                               (longlong)DAT_1e5dd3d6078 - (longlong)DAT_1e5dd3d6070);
      FUN_1e5dcf1a540(uVar15,uVar8,(lVar10 >> 2) * 0x6db6db6db6db6db7,0x578);
    }
    do {
      puVar4 = (undefined8 *)FUN_1e5dcf01580();
      pfVar7 = DAT_1e5dd3d6078;
      if (DAT_1e5dd3d6078 == DAT_1e5dd3d6080) {
        lVar3 = ((longlong)DAT_1e5dd3d6078 - (longlong)DAT_1e5dd3d6070) / 0x1c;
        if (lVar3 == 0x924924924924924) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        uVar8 = lVar3 + 1;
        uVar11 = ((longlong)DAT_1e5dd3d6080 - (longlong)DAT_1e5dd3d6070 >> 2) * 0x6db6db6db6db6db7;
        uVar5 = 0x924924924924924 - (uVar11 >> 1);
        if (uVar11 < uVar5 || uVar11 - uVar5 == 0) {
          uVar11 = (uVar11 >> 1) + uVar11;
          uVar5 = uVar8;
          if (uVar8 <= uVar11) {
            uVar5 = uVar11;
          }
          if (0x924924924924924 < uVar5) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        else {
          uVar5 = 0x924924924924924;
        }
        lVar10 = FUN_1e5dcc108e0(uVar5 * 0x1c);
        uVar15 = puVar4[1];
        lVar3 = lVar3 * 0x1c;
        *(undefined8 *)(lVar3 + lVar10) = *puVar4;
        ((undefined8 *)(lVar3 + lVar10))[1] = uVar15;
        *(undefined8 *)(lVar3 + 0x10 + lVar10) = puVar4[2];
        *(undefined4 *)(lVar3 + 0x18 + lVar10) = *(undefined4 *)(puVar4 + 3);
        if (pfVar7 == DAT_1e5dd3d6078) {
          lVar12 = (longlong)DAT_1e5dd3d6078 - (longlong)DAT_1e5dd3d6070;
          lVar3 = lVar10;
          pfVar7 = DAT_1e5dd3d6070;
        }
        else {
          FUN_1e5dd16b4d0(lVar10,DAT_1e5dd3d6070,(longlong)pfVar7 - (longlong)DAT_1e5dd3d6070);
          lVar12 = (longlong)DAT_1e5dd3d6078 - (longlong)pfVar7;
          lVar3 = lVar3 + 0x1c + lVar10;
        }
        uVar15 = FUN_1e5dd16b4d0(lVar3,pfVar7,lVar12);
        FUN_1e5dcf1a540(uVar15,lVar10,uVar8,uVar5);
      }
      else {
        uVar15 = puVar4[1];
        *(undefined8 *)DAT_1e5dd3d6078 = *puVar4;
        *(undefined8 *)(pfVar7 + 2) = uVar15;
        *(undefined8 *)(pfVar7 + 4) = puVar4[2];
        pfVar7[6] = *(float *)(puVar4 + 3);
        DAT_1e5dd3d6078 = DAT_1e5dd3d6078 + 7;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 0x578);
  }
  pfVar7 = DAT_1e5dd3d6078;
  if (DAT_1e5dd3d6070 != DAT_1e5dd3d6078) {
    pfVar9 = DAT_1e5dd3d6070;
    uVar2 = (undefined4)local_res8;
    do {
      lVar3 = DAT_1e5dd3ea8c8;
      fVar14 = *(float *)(DAT_1e5dd3ea8c8 + 0x14) + 50.0;
      if (pfVar9[1] <= fVar14) {
        *pfVar9 = fVar1 * pfVar9[3] * 100.0 + *pfVar9;
        pfVar9[1] = fVar1 * pfVar9[2] * 100.0 + pfVar9[1];
        if (param_2 == 0) {
          puVar6 = &local_d8;
          local_d8 = 0x3f66e6e8;
          local_d4 = 0x3f66e6e8;
          local_d0 = 0x3f66e6e8;
          local_cc = (float)*(byte *)(pfVar9 + 4) * 0.003921569;
LAB_1e5dcf01b8b:
          uVar2 = FUN_1e5dcdc7170(puVar6);
        }
        else {
          if (param_2 == 1) {
            puVar6 = &local_e8;
            local_e8 = 0x3f2dadae;
            local_e4 = 0x3f58d8da;
            local_e0 = 0x3f66e6e8;
            local_dc = (float)*(byte *)(pfVar9 + 4) * 0.003921569;
            goto LAB_1e5dcf01b8b;
          }
          if (param_2 == 2) {
            puVar6 = &local_f8;
            local_f8 = 0x3ed2d2d4;
            local_f4 = 0x3ed2d2d4;
            local_f0 = 0x3ed2d2d4;
            local_ec = (float)*(byte *)(pfVar9 + 4) * 0.003921569;
            goto LAB_1e5dcf01b8b;
          }
        }
        uVar15 = FUN_1e5dcdcaa90(**(undefined8 **)(lVar3 + 0x4b10),0,"##Background");
        local_res18 = *pfVar9;
        local_res1c = pfVar9[1];
        in_stack_fffffffffffffef8 = in_stack_fffffffffffffef8 & 0xffffffff00000000;
        local_res8 = CONCAT44((float)(int)pfVar9[6] + local_res1c,
                              (float)(int)pfVar9[5] + local_res18);
        FUN_1e5dcdf9fb0(uVar15,&local_res18,&local_res8,uVar2,in_stack_fffffffffffffef8,0);
      }
      else {
        puVar4 = (undefined8 *)FUN_1e5dcf01580(fVar14,local_ac,param_2,0);
        uVar15 = puVar4[1];
        *(undefined8 *)pfVar9 = *puVar4;
        *(undefined8 *)(pfVar9 + 2) = uVar15;
        *(undefined8 *)(pfVar9 + 4) = puVar4[2];
        pfVar9[6] = *(float *)(puVar4 + 3);
      }
      pfVar9 = pfVar9 + 7;
    } while (pfVar9 != pfVar7);
  }
  return;
}

