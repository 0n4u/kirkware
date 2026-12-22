/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcde2050
 * RVA: 0x1E2050
 * Ghidra symbol: FUN_1e5dcde2050
 * Signature: undefined FUN_1e5dcde2050(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcde2050(undefined8 param_1,undefined8 param_2,float param_3,int param_4,int param_5,
                    float param_6,undefined4 param_7,undefined8 param_8,uint param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  SHORT SVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong unaff_GS_OFFSET;
  float fVar16;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar17;
  undefined1 in_XMM0 [16];
  undefined1 auVar18 [16];
  float fVar19;
  undefined1 in_XMM1 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130 [24];
  float local_118;
  float local_114;
  undefined8 local_110;
  undefined1 local_108 [8];
  undefined1 local_100 [16];
  undefined1 local_f0 [200];
  
  fVar19 = in_XMM1._0_4_;
  fVar16 = in_XMM0._0_4_;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  uVar12 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar12 * 8) + 0x10) <
       DAT_1e5dd76e88c) && (FUN_1e5dd09be68(&DAT_1e5dd76e88c), DAT_1e5dd76e88c == -1)) {
    atexit(FUN_1e5dd18bdf0);
    _Init_thread_footer(&DAT_1e5dd76e88c);
  }
  uVar15 = (ulonglong)param_5;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar12 * 8) + 0x10) <
       DAT_1e5dd76e888) && (FUN_1e5dd09be68(&DAT_1e5dd76e888), DAT_1e5dd76e888 == -1)) {
    local_138 = 0;
    DAT_1e5dd76e8a0 = 0;
    _DAT_1e5dd76e8a8 = 0;
    DAT_1e5dd76e8b0 = 0;
    if (param_5 != 0) {
      if (0x3fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      lVar8 = uVar15 * 4;
      DAT_1e5dd76e8a0 = FUN_1e5dcc108e0(lVar8);
      lVar14 = lVar8 + DAT_1e5dd76e8a0;
      local_134 = 0;
      lVar6 = 0;
      do {
        lVar7 = lVar6 + 1;
        if (*(byte *)((longlong)&local_138 + lVar6) != local_130[lVar6 + -4]) {
          uVar5 = -(uint)(*(byte *)((longlong)&local_138 + lVar6) < (byte)local_130[lVar6 + -4]) | 1
          ;
          goto LAB_1e5dcde21fd;
        }
        lVar6 = lVar7;
      } while (lVar7 != 4);
      uVar5 = 0;
LAB_1e5dcde21fd:
      if (uVar5 != 0) {
        lVar8 = uVar15 << 2;
      }
      DAT_1e5dd76e8b0 = lVar14;
      FUN_1e5dd16b110(DAT_1e5dd76e8a0,0,lVar8);
      _DAT_1e5dd76e8a8 = lVar14;
    }
    atexit(FUN_1e5dd18bd70);
    _Init_thread_footer(&DAT_1e5dd76e888);
  }
  auVar18._4_12_ = in_XMM1._4_12_;
  auVar18._0_4_ = fVar19 + 420.0;
  auVar20._4_12_ = in_XMM0._4_12_;
  auVar20._0_4_ = fVar16 - 190.0;
  FUN_1e5dcdee100(auVar18._0_8_,auVar20._0_8_,fVar19 - 60.0,fVar16 + 360.0,auVar18._0_4_,0xc80f0f0f,
                  0);
  SVar4 = GetAsyncKeyState(0x20);
  uVar17 = extraout_XMM0_Qa;
  if ((SVar4 < 0) && (DAT_1e5dd76bda0 == '\0')) {
    FUN_1e5dcc0efc0(local_108);
    local_118 = ((float)(param_5 / 2) * param_3 + fVar16) - 17.0;
    local_114 = (fVar19 - (param_6 + param_6)) - 20.0;
    local_110 = 0;
    uVar17 = FUN_1e5dccd5470(local_108);
    if (DAT_1e5dd76bd80 == DAT_1e5dd76bd88) {
      FUN_1e5dcdf14f0(uVar17,DAT_1e5dd76bd80,&local_118);
    }
    else {
      FUN_1e5dcdf5a80(DAT_1e5dd76bd80,&local_118);
      DAT_1e5dd76bd80 = DAT_1e5dd76bd80 + 0x14;
    }
    FUN_1e5dcc0e9c0(local_f0);
    uVar17 = FUN_1e5dcc0ec70(local_100);
  }
  iVar9 = 0;
  DAT_1e5dd76bda0 = SVar4 < 0;
  if (0 < param_4) {
    iVar13 = param_5 + -3;
    do {
      iVar11 = 0;
      if (0 < iVar9 + 3) {
        do {
          uVar17 = FUN_1e5dcdee300(uVar17,(float)iVar11 * param_3 +
                                          (float)iVar13 * param_3 * 0.5 + fVar16,
                                   (float)iVar9 * param_3 + fVar19,0x40a00000,param_7,0xc);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar9 + 3);
      }
      iVar9 = iVar9 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar9 < param_4);
  }
  uVar12 = 0;
  if (((longlong)DAT_1e5dd76bd80 - DAT_1e5dd76bd78 >> 4) * -0x3333333333333333 != 0) {
    lVar14 = 0;
    do {
      lVar8 = DAT_1e5dd76bd78;
      fVar21 = *(float *)(lVar14 + 0xc + DAT_1e5dd76bd78) + 0.5;
      *(float *)(lVar14 + 0xc + DAT_1e5dd76bd78) = fVar21;
      if (10.0 < fVar21) {
        *(undefined4 *)(lVar14 + 0xc + lVar8) = 0x41200000;
        fVar21 = 10.0;
      }
      fVar21 = fVar21 + *(float *)(lVar14 + 4 + lVar8);
      *(float *)(lVar14 + 4 + lVar8) = fVar21;
      fVar22 = *(float *)(lVar14 + 8 + lVar8);
      if (fVar22 != 0.0) {
        *(float *)(lVar14 + lVar8) = fVar22 * 0.5 + *(float *)(lVar14 + lVar8);
      }
      iVar9 = (int)(((fVar21 - fVar19) + param_6) / param_3);
      if ((-1 < iVar9) && (iVar9 < param_4)) {
        iVar13 = 0;
        fVar22 = param_6 + 5.0 + 3.0;
        do {
          if ((ABS(*(float *)(lVar14 + lVar8) -
                   ((float)iVar13 * param_3 + fVar16 +
                   ((float)param_5 * param_3 * 0.5 - (float)(iVar9 + 3) * param_3 * 0.5))) < fVar22)
             && (ABS((fVar21 + param_6) - ((float)iVar9 * param_3 + fVar19)) < fVar22)) {
            param_9 = iVar9 * param_5 + iVar13;
            uVar15 = (((((ulonglong)(param_9 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                       (ulonglong)(param_9 >> 8 & 0xff)) * 0x100000001b3 ^
                      (ulonglong)(param_9 >> 0x10 & 0xff)) * 0x100000001b3 ^
                     (ulonglong)(param_9 >> 0x18)) * 0x100000001b3 &
                     *(ulonglong *)(lVar14 + 0x40 + lVar8);
            lVar6 = *(longlong *)(lVar14 + 0x28 + lVar8);
            lVar7 = *(longlong *)(lVar6 + 8 + uVar15 * 0x10);
            if (lVar7 == *(longlong *)(lVar14 + 0x18 + lVar8)) {
LAB_1e5dcde2640:
              lVar7 = 0;
            }
            else {
              uVar5 = *(uint *)(lVar7 + 0x10);
              while (param_9 != uVar5) {
                if (lVar7 == *(longlong *)(lVar6 + uVar15 * 0x10)) goto LAB_1e5dcde2640;
                lVar7 = *(longlong *)(lVar7 + 8);
                uVar5 = *(uint *)(lVar7 + 0x10);
              }
            }
            if ((lVar7 == 0) || (lVar7 == *(longlong *)(lVar14 + 0x18 + lVar8))) {
              FUN_1e5dcdae840(lVar8 + 0x10 + lVar14,local_130,&param_9);
              fVar21 = -*(float *)(lVar14 + 0xc + lVar8) * 0.5;
              *(float *)(lVar14 + 0xc + lVar8) = fVar21;
              if (ABS(fVar21) < 1.0) {
                *(undefined4 *)(lVar14 + 0xc + lVar8) = 0x3f800000;
              }
              iVar9 = FUN_1e5dd0c241c();
              if (iVar9 % 100 < 0x32) {
                fVar21 = -1.0;
              }
              else {
                fVar21 = 1.0;
              }
              *(float *)(lVar14 + lVar8) = fVar21 * param_6 + *(float *)(lVar14 + lVar8);
              *(float *)(lVar14 + 4 + lVar8) = *(float *)(lVar14 + 4 + lVar8) - param_6;
              if ((*(float *)(lVar14 + 8 + lVar8) == 0.0) ||
                 (iVar9 = FUN_1e5dd0c241c(), iVar9 % 100 < 0x32)) {
                iVar9 = FUN_1e5dd0c241c();
                if (iVar9 % 100 < 0x14) {
                  *(undefined4 *)(lVar14 + 8 + lVar8) = 0xbf800000;
                }
                else if (iVar9 % 100 < 0x28) {
                  *(undefined4 *)(lVar14 + 8 + lVar8) = 0x3f800000;
                }
                else {
                  *(undefined4 *)(lVar14 + 8 + lVar8) = 0;
                }
              }
              break;
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar9 + 3);
      }
      if (*(float *)(lVar14 + 4 + lVar8) <= (float)(param_4 + -1) * param_3 + fVar19 + 20.0) {
        FUN_1e5dcdee300();
        uVar12 = uVar12 + 1;
        lVar14 = lVar14 + 0x50;
      }
      else {
        iVar9 = (int)((*(float *)(lVar14 + lVar8) - fVar16) / param_3);
        if ((-1 < iVar9) && (iVar9 < param_5)) {
          *(undefined4 *)(DAT_1e5dd76e8a0 + (longlong)iVar9 * 4) = 0x3f000000;
        }
        puVar3 = DAT_1e5dd76bd80;
        puVar10 = (undefined4 *)(DAT_1e5dd76bd78 + lVar14);
        puVar1 = DAT_1e5dd76bd80;
        puVar2 = puVar10;
        while (puVar2 = puVar2 + 0x14, DAT_1e5dd76bd80 = puVar1, puVar2 != puVar3) {
          *puVar10 = *puVar2;
          puVar10[1] = puVar2[1];
          puVar10[2] = puVar2[2];
          puVar10[3] = puVar2[3];
          FUN_1e5dcdf3540(puVar10 + 4,puVar2 + 4);
          puVar10 = puVar10 + 0x14;
          puVar1 = DAT_1e5dd76bd80;
        }
        FUN_1e5dcc0e9c0(puVar1 + -10);
        FUN_1e5dcc0ec70(puVar1 + -0xe);
        DAT_1e5dd76bd80 = DAT_1e5dd76bd80 + -0x14;
      }
    } while (uVar12 < (ulonglong)
                      (((longlong)DAT_1e5dd76bd80 - DAT_1e5dd76bd78 >> 4) * -0x3333333333333333));
  }
  return;
}

