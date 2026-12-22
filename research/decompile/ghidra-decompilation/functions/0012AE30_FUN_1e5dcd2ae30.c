/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2ae30
 * RVA: 0x12AE30
 * Ghidra symbol: FUN_1e5dcd2ae30
 * Signature: undefined FUN_1e5dcd2ae30(void)
 */

undefined8 * FUN_1e5dcd2ae30(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int local_res18;
  undefined8 in_stack_fffffffffffffe68;
  undefined4 uVar16;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  ulonglong local_168;
  undefined8 uStack_160;
  ulonglong local_158;
  ulonglong uStack_150;
  ulonglong local_148 [5];
  undefined1 local_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong uStack_108;
  ulonglong local_100;
  undefined8 uStack_f8;
  ulonglong local_f0;
  ulonglong uStack_e8;
  uint local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  ulonglong local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  undefined1 local_a0 [96];
  
  uVar13 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (DAT_1e5dd3ea8c0 != 0) {
    iVar1 = *(int *)(DAT_1e5dd3ea8c0 + 0x18);
    uVar10 = (ulonglong)iVar1;
    if (((0 < iVar1) && (iVar1 < 0x186a1)) &&
       (uVar14 = *(longlong *)(DAT_1e5dd3ea8c0 + 8), uVar14 != 0)) {
      local_148[4] = uVar14;
      if (0x2aaaaaaaaaaaaaa < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      uVar11 = FUN_1e5dcc108e0(uVar10 * 0x60);
      FUN_1e5dcd2cd20(*param_1,param_1[1]);
      FUN_1e5dcd2d430(param_1,uVar11);
      local_res18 = 0;
      uVar15 = uVar13;
      do {
        puVar3 = *(undefined4 **)(uVar14 + uVar15 * 8);
        if (puVar3 != (undefined4 *)0x0) {
          uVar2 = *puVar3;
          local_178 = uVar13;
          if ((((longlong *)(puVar3 + 2) == (longlong *)0x0) || (*(ulonglong *)(puVar3 + 6) == 0))
             || ((0x1000000 < *(ulonglong *)(puVar3 + 6) ||
                 ((0xf < *(ulonglong *)(puVar3 + 8) && (*(longlong *)(puVar3 + 2) == 0)))))) {
            uStack_180 = 0;
            uStack_170 = 0xf;
            local_188 = 0;
          }
          else {
            local_188 = 0;
            uStack_180 = 0;
            uStack_170 = uVar13;
            FUN_1e5dcc0ca90();
          }
          uVar14 = uStack_170;
          uVar13 = local_178;
          if (((((longlong *)(puVar3 + 10) == (longlong *)0x0) ||
               (*(ulonglong *)(puVar3 + 0xe) == 0)) || (0x1000000 < *(ulonglong *)(puVar3 + 0xe)))
             || ((0xf < *(ulonglong *)(puVar3 + 0x10) && (*(longlong *)(puVar3 + 10) == 0)))) {
            local_148[1] = 0;
            local_148[2] = 0;
            local_148[3] = 0xf;
            local_148[0] = 0;
          }
          else {
            local_148[0] = 0;
            local_148[1] = 0;
            local_148[2] = 0;
            local_148[3] = 0;
            FUN_1e5dcc0ca90();
          }
          if ((((longlong *)(puVar3 + 0x12) == (longlong *)0x0) ||
              (*(ulonglong *)(puVar3 + 0x16) == 0)) ||
             ((0x1000000 < *(ulonglong *)(puVar3 + 0x16) ||
              ((0xf < *(ulonglong *)(puVar3 + 0x18) && (*(longlong *)(puVar3 + 0x12) == 0)))))) {
            uStack_160 = 0;
            local_158 = 0;
            uStack_150 = 0xf;
            local_168 = 0;
          }
          else {
            local_168 = 0;
            uStack_160 = 0;
            local_158 = 0;
            uStack_150 = 0;
            FUN_1e5dcc0ca90(&local_168);
          }
          uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
          if (local_158 == 0) {
            if (0xf < uStack_150) {
              if ((0xfff < uStack_150 + 1) &&
                 (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            if (0xf < local_148[3]) {
              if ((0xfff < local_148[3] + 1) &&
                 (0x1f < (local_148[0] - *(longlong *)(local_148[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_148[2] = 0;
            local_148[3] = 0xf;
            local_148[0] = local_148[0] & 0xffffffffffffff00;
            if (0xf < uVar14) {
              if ((0xfff < uVar14 + 1) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            uVar13 = 0;
            uVar14 = local_148[4];
          }
          else {
            if (uVar13 == 0) {
              uVar11 = FUN_1e5dcc17160(local_a0,local_res18);
              puVar12 = (ulonglong *)FUN_1e5dcc20e50(uVar11,0,"unnamed_",8);
              local_c0 = *puVar12;
              uStack_b8 = puVar12[1];
              local_b0 = puVar12[2];
              uStack_a8 = puVar12[3];
              puVar12[3] = 0xf;
              *(undefined1 *)puVar12 = 0;
              puVar12[2] = 0;
              puVar12 = (ulonglong *)FUN_1e5dcc2a7f0(&local_c0,&DAT_1e5dd2699f8,4);
              uVar5 = *puVar12;
              uVar6 = puVar12[1];
              uVar7 = puVar12[2];
              uVar8 = puVar12[3];
              *(undefined1 *)puVar12 = 0;
              puVar12[2] = 0;
              puVar12[3] = 0xf;
              if (0xf < uVar14) {
                FUN_1e5dcc11830(&local_188,local_188,uVar14);
              }
              local_188 = uVar5;
              uStack_180 = uVar6;
              local_178 = uVar7;
              uStack_170 = uVar8;
              if (0xf < uStack_a8) {
                FUN_1e5dcc11830(&local_c0,local_c0);
              }
              local_b0 = 0;
              uStack_a8 = 0xf;
              local_c0 = local_c0 & 0xffffffffffffff00;
              FUN_1e5dcc10ce0(local_a0);
            }
            else {
              uVar13 = 0;
            }
            in_stack_fffffffffffffe68 = CONCAT44(uVar16,puVar3[0x25]);
            FUN_1e5dcd26e20(&local_120,&local_188,local_148,uVar2,in_stack_fffffffffffffe68,
                            puVar3[0x24]);
            uVar14 = uStack_150;
            local_100 = local_168;
            uStack_f8 = uStack_160;
            local_f0 = local_158;
            uStack_e8 = uStack_150;
            uStack_150 = 0xf;
            local_168 = local_168 & 0xffffffffffffff00;
            local_e0 = (uint)local_188;
            uVar16 = local_188._4_4_;
            uStack_dc = local_188._4_4_;
            uStack_d8 = (undefined4)uStack_180;
            uStack_d4 = uStack_180._4_4_;
            uVar9 = uStack_170._4_4_;
            local_d0 = local_178;
            uVar2 = (undefined4)uStack_170;
            uStack_c8 = uStack_170;
            uStack_170 = 0xf;
            local_188 = local_188 & 0xffffffffffffff00;
            puVar4 = (undefined8 *)param_1[1];
            if (puVar4 == (undefined8 *)param_1[2]) {
              local_178 = uVar13;
              local_158 = uVar13;
              FUN_1e5dcd2ce20(param_1,puVar4,&local_120);
            }
            else {
              *puVar4 = 0;
              puVar4[1] = 0;
              puVar4[2] = uVar13;
              puVar4[3] = uVar13;
              *puVar4 = CONCAT71(uStack_11f,local_120);
              puVar4[1] = uStack_118;
              puVar4[2] = local_110;
              puVar4[3] = uStack_108;
              local_110 = 0;
              uStack_108 = 0xf;
              local_120 = 0;
              puVar4[4] = 0;
              puVar4[5] = 0;
              puVar4[6] = uVar13;
              puVar4[7] = uVar13;
              puVar4[4] = local_100;
              puVar4[5] = uStack_160;
              puVar4[6] = local_158;
              puVar4[7] = uVar14;
              local_f0 = 0;
              uStack_e8 = 0xf;
              local_100 = local_100 & 0xffffffffffffff00;
              puVar4[8] = 0;
              puVar4[9] = 0;
              puVar4[10] = uVar13;
              puVar4[0xb] = uVar13;
              *(uint *)(puVar4 + 8) = local_e0;
              *(undefined4 *)((longlong)puVar4 + 0x44) = uVar16;
              *(undefined4 *)(puVar4 + 9) = (undefined4)uStack_180;
              *(undefined4 *)((longlong)puVar4 + 0x4c) = uStack_180._4_4_;
              *(int *)(puVar4 + 10) = (int)local_178;
              *(undefined4 *)((longlong)puVar4 + 0x54) = local_178._4_4_;
              *(undefined4 *)(puVar4 + 0xb) = uVar2;
              *(undefined4 *)((longlong)puVar4 + 0x5c) = uVar9;
              local_d0 = 0;
              uStack_c8 = 0xf;
              local_e0 = local_e0 & 0xffffff00;
              param_1[1] = param_1[1] + 0x60;
              local_178 = uVar13;
              local_158 = uVar13;
            }
            if (0xf < uStack_c8) {
              FUN_1e5dcc11830(&local_e0,CONCAT44(uStack_dc,local_e0));
            }
            local_d0 = 0;
            uStack_c8 = 0xf;
            local_e0 = local_e0 & 0xffffff00;
            if (0xf < uStack_e8) {
              FUN_1e5dcc11830(&local_100,local_100);
            }
            local_f0 = 0;
            uStack_e8 = 0xf;
            local_100 = local_100 & 0xffffffffffffff00;
            if (0xf < uStack_108) {
              FUN_1e5dcc11830(&local_120,CONCAT71(uStack_11f,local_120));
            }
            uVar14 = local_148[4];
            if (0xf < local_148[3]) {
              FUN_1e5dcc11830(local_148,local_148[0]);
              uVar14 = local_148[4];
            }
          }
        }
        local_res18 = local_res18 + 1;
        uVar15 = uVar15 + 1;
      } while ((longlong)uVar15 < (longlong)uVar10);
    }
  }
  return param_1;
}

