/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc8e60
 * RVA: 0x1C8E60
 * Ghidra symbol: FUN_1e5dcdc8e60
 * Signature: undefined FUN_1e5dcdc8e60(void)
 */

void FUN_1e5dcdc8e60(undefined8 param_1,float param_2,uint param_3)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *pfVar20;
  undefined4 uVar21;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float local_104;
  undefined8 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  
  lVar12 = (longlong)(int)param_3;
  plVar11 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10);
  pbVar5 = *(byte **)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x3d90) + 0x40);
  plVar1 = plVar11 + *(int *)(DAT_1e5dd3ea8c8 + 0x4b08);
  for (; plVar11 != plVar1; plVar11 = plVar11 + 1) {
    lVar6 = *plVar11;
    local_100 = param_1;
    if ((param_3 < 9) && ((*pbVar5 & 2) == 0)) {
      fVar16 = *(float *)(pbVar5 + 0x48);
      local_100._4_4_ = (float)((ulonglong)param_1 >> 0x20);
      local_100._0_4_ = (float)param_1;
      fVar2 = *(float *)(&DAT_1e5dd259bf8 + lVar12 * 0x18);
      fVar19 = local_100._4_4_ - *(float *)(&DAT_1e5dd259c04 + lVar12 * 0x18);
      fVar3 = *(float *)(&DAT_1e5dd259bfc + lVar12 * 0x18);
      fVar17 = (float)local_100 - *(float *)(&DAT_1e5dd259c00 + lVar12 * 0x18);
      fVar18 = (fVar2 + 2.0) * param_2 + fVar17;
      fVar15 = (float)*(ushort *)
                       ((longlong)*(int *)(pbVar5 + 0x494) * 0x20 + 4 + *(longlong *)(pbVar5 + 0x70)
                       ) + *(float *)(&DAT_1e5dd259bf0 + lVar12 * 0x18);
      fVar14 = (float)*(ushort *)
                       ((longlong)*(int *)(pbVar5 + 0x494) * 0x20 + 6 + *(longlong *)(pbVar5 + 0x70)
                       ) + *(float *)(&DAT_1e5dd259bf4 + lVar12 * 0x18);
      fVar13 = fVar14 * *(float *)(pbVar5 + 0x4c);
      fVar14 = (fVar3 + fVar14) * *(float *)(pbVar5 + 0x4c);
      _fStack_120 = CONCAT44(fVar14,(fVar2 + fVar15) * fVar16);
      _local_128 = CONCAT44(fVar13,fVar15 * fVar16);
      _local_118 = CONCAT44(fVar13,(fVar15 + 123.0) * fVar16);
      _fStack_110 = CONCAT44(fVar14,(fVar2 + fVar15 + 123.0) * fVar16);
      if ((fVar19 < *(float *)(lVar6 + 8) + *(float *)(lVar6 + 0x10)) &&
         (((*(float *)(lVar6 + 8) < (fVar3 + 2.0) * param_2 + fVar19 &&
           (fVar17 < *(float *)(lVar6 + 4) + *(float *)(lVar6 + 0xc))) &&
          (*(float *)(lVar6 + 4) < fVar18)))) {
        local_108 = fVar17;
        local_104 = fVar19;
        lVar9 = FUN_1e5dcdcaa90(lVar6,1,"##Foreground");
        lVar6 = *(longlong *)(pbVar5 + 8);
        FUN_1e5dcdf77d0(lVar9,lVar6);
        fVar16 = param_2 * 0.0 + fVar19;
        local_f8 = (fVar2 + 1.0) * param_2 + fVar17;
        fVar14 = (fVar3 + 0.0) * param_2 + fVar19;
        local_f0 = fVar17 + param_2;
        local_f4 = fVar14;
        local_ec = fVar16;
        FUN_1e5dcdfbdb0(lVar9,lVar6,&local_f0,&local_f8,&local_118,&fStack_110,0x30000000);
        pfVar20 = &fStack_110;
        local_e0 = param_2 + param_2 + fVar17;
        local_e8 = fVar18;
        local_e4 = fVar14;
        local_dc = fVar16;
        FUN_1e5dcdfbdb0(lVar9,lVar6,&local_e0,&local_e8,&local_118,pfVar20,0x30000000);
        uVar21 = (undefined4)((ulonglong)pfVar20 >> 0x20);
        lVar7 = *(longlong *)(lVar9 + 0x98);
        fVar17 = fVar2 * param_2 + fVar17;
        fVar19 = fVar3 * param_2 + fVar19;
        local_d8 = fVar17;
        local_d4 = fVar19;
        if (lVar6 != lVar7) {
          FUN_1e5dcdf77d0(lVar9,lVar6);
        }
        FUN_1e5dcdf7890(lVar9,6,4);
        FUN_1e5dcdf79b0(lVar9,&local_108,&local_d8,&local_118,&fStack_110,
                        CONCAT44(uVar21,0xff000000));
        if (lVar6 != lVar7) {
          iVar4 = *(int *)(lVar9 + 0x68);
          iVar8 = iVar4 + -1;
          *(int *)(lVar9 + 0x68) = iVar8;
          if (iVar8 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = *(undefined8 *)(*(longlong *)(lVar9 + 0x70) + -0x10 + (longlong)iVar4 * 8);
          }
          *(undefined8 *)(lVar9 + 0x98) = uVar10;
          FUN_1e5dcdf7510(lVar9);
        }
        local_d0 = fVar17;
        local_cc = fVar19;
        FUN_1e5dcdfbdb0(lVar9,lVar6,&local_108,&local_d0,&local_128,&fStack_120,0xffffffff);
        iVar4 = *(int *)(lVar9 + 0x68);
        iVar8 = iVar4 + -1;
        *(int *)(lVar9 + 0x68) = iVar8;
        if (iVar8 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined8 *)(*(longlong *)(lVar9 + 0x70) + -0x10 + (longlong)iVar4 * 8);
        }
        *(undefined8 *)(lVar9 + 0x98) = uVar10;
        FUN_1e5dcdf7510(lVar9);
      }
    }
    param_1 = local_100;
  }
  return;
}

