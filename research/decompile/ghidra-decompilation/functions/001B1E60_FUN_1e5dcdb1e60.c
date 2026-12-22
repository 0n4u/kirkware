/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1e60
 * RVA: 0x1B1E60
 * Ghidra symbol: FUN_1e5dcdb1e60
 * Signature: undefined FUN_1e5dcdb1e60(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcdb1e60(longlong *param_1,int *param_2)

{
  undefined8 *puVar1;
  FARPROC pFVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  HMODULE pHVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  longlong unaff_GS_OFFSET;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float extraout_XMM0_Da_02;
  undefined8 extraout_XMM0_Qa;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint local_res18;
  undefined8 local_268;
  float local_260;
  undefined8 local_258;
  float local_250;
  undefined8 local_248;
  float local_240;
  float local_238;
  float local_234;
  undefined4 local_230;
  undefined8 local_228;
  float local_220;
  undefined **local_218;
  longlong *plStack_210;
  undefined8 local_208;
  ulonglong uStack_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint local_1b8;
  undefined8 local_1a8;
  int local_1a0;
  float local_198;
  float local_194;
  float local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined2 local_160;
  undefined1 local_158 [16];
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined4 local_128;
  
  cVar3 = (**(code **)(*DAT_1e5dd3ea7d8 + 0x78))();
  if ((cVar3 == '\0') || (cVar3 = (**(code **)(*DAT_1e5dd3ea7d8 + 0x70))(), cVar3 == '\0')) {
    (*DAT_1e5dd3ea7d0)(param_1,param_2);
  }
  else {
    uVar5 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    plVar6 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar5);
    if (((plVar6 != (longlong *)0x0) &&
        (plVar7 = (longlong *)(**(code **)(*plVar6 + 0x8b8))(plVar6), plVar7 != (longlong *)0x0)) &&
       (((param_1 == plVar6 || (param_1 == plVar7)) && (DAT_1e5dd3ea104 != '\0')))) {
      _DAT_1e5dd76b770 = *(undefined8 *)(param_2 + 7);
      _DAT_1e5dd76b778 = param_2[9];
    }
    (*DAT_1e5dd3ea7d0)(param_1,param_2);
    local_218 = (undefined **)0x0;
    plStack_210 = (longlong *)0x0;
    local_208 = 0;
    uStack_200 = 0;
    local_218 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_208 = 0x10;
    uStack_200 = 0x1f;
    *local_218 = (undefined *)0x6568746f5f707365;
    local_218[1] = (undefined *)0x7265636172745f72;
    *(char *)(local_218 + 2) = '\0';
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_158);
    cVar3 = *(char *)(*plVar7 + 0x30);
    if (0xf < uStack_200) {
      if ((0xfff < uStack_200 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (((cVar3 != '\0') && (param_1 != (longlong *)0x0)) &&
       ((cVar3 = (**(code **)(*param_1 + 0x420))(param_1), cVar3 != '\0' &&
        (((plVar6 != (longlong *)0x0 && (lVar8 = (**(code **)(*plVar6 + 0x8b8))(plVar6), lVar8 != 0)
          ) && (param_1 == plVar6)))))) {
      bVar4 = FUN_1e5dcc932c0(*DAT_1e5dd3ea8b0);
      local_res18 = (uint)bVar4;
      uVar10 = (ulonglong)_tls_index;
      if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar10 * 8) + 0x10) <
           DAT_1e5dd76e7e4) && (FUN_1e5dd09be68(&DAT_1e5dd76e7e4), DAT_1e5dd76e7e4 == -1)) {
        pHVar9 = GetModuleHandleA("vstdlib.dll");
        DAT_1e5dd76e790 = GetProcAddress(pHVar9,"RandomSeed");
        _Init_thread_footer(&DAT_1e5dd76e7e4);
      }
      if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar10 * 8) + 0x10) <
           DAT_1e5dd76e7cc) && (FUN_1e5dd09be68(&DAT_1e5dd76e7cc), DAT_1e5dd76e7cc == -1)) {
        pHVar9 = GetModuleHandleA("vstdlib.dll");
        DAT_1e5dd76e7c0 = GetProcAddress(pHVar9,"RandomFloat");
        _Init_thread_footer(&DAT_1e5dd76e7cc);
      }
      iVar12 = *param_2;
      iVar11 = iVar12 + 1;
      if (iVar12 < 2) {
        iVar11 = iVar12;
      }
      iVar12 = 0;
      while (iVar12 < iVar11) {
        local_230 = 0;
        if ((float)param_2[5] * (float)param_2[5] + (float)param_2[4] * (float)param_2[4] < 0.0) {
          FUN_1e5dd1695e0();
        }
        local_238 = (float)FUN_1e5dd166610();
        local_238 = local_238 * 57.295776;
        local_234 = (float)FUN_1e5dd166610();
        local_234 = local_234 * 57.295776;
        (*DAT_1e5dd76e790)((ulonglong)local_res18);
        pFVar2 = DAT_1e5dd76e7c0;
        (*DAT_1e5dd76e7c0)();
        (*pFVar2)();
        pFVar2 = DAT_1e5dd76e7c0;
        (*DAT_1e5dd76e7c0)();
        (*pFVar2)();
        local_258 = 0;
        local_250 = 0.0;
        local_268 = 0;
        local_260 = 0.0;
        local_248 = 0;
        local_240 = 0.0;
        FUN_1e5dcc06020(&local_238,&local_258,&local_268,&local_248);
        fVar16 = (extraout_XMM0_Da_00 + extraout_XMM0_Da) * (float)param_2[7];
        fVar15 = (extraout_XMM0_Da_02 + extraout_XMM0_Da_01) * (float)param_2[8];
        fVar14 = local_260 * fVar16 + local_250 + local_240 * fVar15;
        fVar13 = local_268._4_4_ * fVar16 + local_258._4_4_ + local_248._4_4_ * fVar15;
        fVar15 = (float)local_268 * fVar16 + (float)local_258 + (float)local_248 * fVar15;
        fVar14 = fVar15 * fVar15 + fVar13 * fVar13 + fVar14 * fVar14;
        if (fVar14 < 0.0) {
          fVar14 = (float)FUN_1e5dd1695e0();
        }
        else {
          fVar14 = SQRT(fVar14);
        }
        fVar15 = fVar15 / (fVar14 + 1.4013e-45);
        fVar13 = fVar13 / (fVar14 + 1.4013e-45);
        if (fVar13 * fVar13 + fVar15 * fVar15 < 0.0) {
          FUN_1e5dd1695e0();
        }
        local_238 = (float)FUN_1e5dd166610();
        local_238 = local_238 * 57.295776;
        local_234 = (float)FUN_1e5dd166610();
        local_234 = local_234 * 57.295776;
        local_res18 = local_res18 + 1;
        local_228 = 0;
        local_220 = 0.0;
        local_1e8 = 0;
        local_1e0 = 0;
        local_1f8 = 0;
        local_1f0 = 0;
        FUN_1e5dcc06020(&local_238,&local_228,&local_1e8,&local_1f8);
        fVar16 = local_220;
        local_148 = 0;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0;
        uStack_130 = 0;
        local_128 = 0;
        local_218 = &PTR_LAB_1e5dd243970;
        uStack_200 = uStack_200 & 0xffffffff00000000;
        local_188 = 0;
        local_180 = 0;
        local_178 = 0;
        local_170 = 0;
        fVar14 = (float)param_2[10];
        local_1a8 = *(undefined8 *)(param_2 + 1);
        local_1a0 = param_2[3];
        fVar15 = (float)local_228;
        local_198 = ((float)local_228 * fVar14 + (float)param_2[1]) - (float)local_1a8;
        fVar13 = local_228._4_4_;
        local_194 = (local_228._4_4_ * fVar14 + (float)param_2[2]) -
                    (float)((ulonglong)local_1a8 >> 0x20);
        local_190 = (local_220 * fVar14 + (float)param_2[3]) - (float)param_2[3];
        local_160 = 0x101;
        plStack_210 = param_1;
        (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                  (DAT_1e5dd3ea898,&local_1a8,0x46004003,&local_218,&local_148);
        local_1d8 = (float)*(double *)(DAT_1e5dd3ea8c8 + 0x3f98);
        fStack_1d4 = fVar15 * 10.0 + (float)param_2[1];
        fStack_1d0 = fVar13 * 10.0 + (float)param_2[2];
        fStack_1cc = fVar16 * 10.0 + (float)param_2[3];
        local_1c8 = CONCAT44(uStack_138,uStack_13c);
        uStack_1c0 = uStack_134;
        lVar8 = FUN_1e5dcc06cb0(plVar6,"m_nTickBase");
        puVar1 = DAT_1e5dd3d5f68;
        uStack_1bc = 0;
        if (lVar8 != 0) {
          uStack_1bc = *(undefined4 *)(lVar8 + (longlong)plVar6);
        }
        local_1b8 = local_1b8 & 0xffffff00;
        if (DAT_1e5dd3d5f68 == DAT_1e5dd3d5f70) {
          FUN_1e5dcdbf450(extraout_XMM0_Qa,DAT_1e5dd3d5f68,&local_1d8);
          iVar12 = iVar12 + 1;
        }
        else {
          *DAT_1e5dd3d5f68 = CONCAT44(fStack_1d4,local_1d8);
          puVar1[1] = CONCAT44(fStack_1cc,fStack_1d0);
          puVar1[2] = local_1c8;
          puVar1[3] = CONCAT44(uStack_1bc,uStack_1c0);
          *(uint *)(puVar1 + 4) = local_1b8;
          DAT_1e5dd3d5f68 = (undefined8 *)((longlong)DAT_1e5dd3d5f68 + 0x24);
          iVar12 = iVar12 + 1;
        }
      }
    }
  }
  return;
}

