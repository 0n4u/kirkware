/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8af10
 * RVA: 0x28AF10
 * Ghidra symbol: FUN_1e5dce8af10
 * Signature: undefined FUN_1e5dce8af10(void)
 */

void FUN_1e5dce8af10(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined1 param_4)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  char *pcVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_res10;
  undefined1 local_res18 [8];
  char local_res20;
  ulonglong in_stack_fffffffffffffef8;
  undefined4 uVar22;
  undefined8 in_stack_ffffffffffffff00;
  undefined8 uVar23;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  ulonglong local_c0 [17];
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
  if (param_3[2] != 0) {
    local_res10 = param_2;
    local_res20 = param_4;
    FUN_1e5dce0d050();
    lVar5 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar15 = *(longlong *)(lVar5 + 0x4048);
    if ((*(char *)(lVar15 + 0xbb) == '\0') && (lVar2 = *(longlong *)(lVar15 + 0x1a0), lVar2 != 0)) {
      uVar9 = FUN_1e5dcdc9e60(lVar15,param_1);
      iVar10 = FUN_1e5dcdc7490(lVar2,uVar9);
      lVar6 = DAT_1e5dd3ea8c8;
      local_res20 = iVar10 != 0;
      pcVar14 = "traceback";
      while (*pcVar14 != '\0') {
        pcVar1 = pcVar14 + 1;
        if (((*pcVar14 == '#') && (*pcVar1 == '#')) ||
           (pcVar14 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
      }
      if (pcVar14 == "traceback") {
        fVar21 = 0.0;
        fVar19 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
      }
      else {
        uVar11 = 0x1e5;
        in_stack_fffffffffffffef8 = CONCAT44((int)(in_stack_fffffffffffffef8 >> 0x20),0xbf800000);
        FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res10,
                        *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,in_stack_fffffffffffffef8,
                        "traceback",pcVar14,0);
        fVar21 = (float)(int)((float)local_res10 + 0.99999);
        fVar19 = local_res10._4_4_;
      }
      fVar18 = *(float *)(lVar6 + 0x3d80);
      if (*(float *)(lVar6 + 0x3d80) <= fVar19) {
        fVar18 = fVar19;
      }
      fVar18 = fVar18 + *(float *)(lVar5 + 0x3930);
      lVar3 = *(longlong *)(lVar6 + 0x4048);
      if ((*(longlong *)(lVar3 + 0x1a8) != 0) ||
         (lVar12 = 0x250, *(longlong *)(lVar6 + 0x4de8) != 0)) {
        lVar12 = 0x220;
      }
      local_e0 = *(float *)(lVar15 + 0x100);
      local_dc = *(float *)(lVar15 + 0x104);
      local_d4 = local_dc + fVar18;
      local_d8 = (*(float *)(lVar3 + lVar12) - *(float *)(lVar3 + 0x100)) + local_e0;
      local_res10 = CONCAT44(local_d4 - local_dc,local_d8 - local_e0);
      FUN_1e5dcdd6540(&local_res10,0);
      cVar8 = FUN_1e5dcdd66b0(&local_e0,uVar9,0,0);
      if (cVar8 != '\0') {
        cVar8 = FUN_1e5dce08a90(&local_e0,uVar9,&local_res10,local_res18,
                                in_stack_fffffffffffffef8 & 0xffffffff00000000);
        if (cVar8 != '\0') {
          local_res20 = iVar10 == 0;
          FUN_1e5dcdc7510(lVar2,uVar9,iVar10 == 0);
        }
        lVar15 = DAT_1e5dd3ea8c8;
        *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
        uVar4 = *(undefined8 *)(*(longlong *)(lVar15 + 0x4048) + 0x298);
        cVar8 = (char)local_res10;
        if ((char)local_res10 == '\0') {
          fVar16 = 0.85;
        }
        else {
          fVar16 = 1.0;
        }
        local_d0 = *(undefined4 *)(lVar15 + 0x39e4);
        uStack_cc = *(undefined4 *)(lVar15 + 0x39e8);
        uStack_c8 = *(undefined4 *)(lVar15 + 0x39ec);
        fStack_c4 = *(float *)(lVar15 + 0x39f0) * fVar16 * *(float *)(lVar15 + 0x38f0);
        uVar9 = FUN_1e5dcdc7170(&local_d0);
        fVar16 = local_e0;
        fVar19 = (fVar18 - fVar19) * 0.5 + local_dc;
        pcVar14 = "traceback";
        do {
          if ((*pcVar14 == '\0') || ((pcVar1 = pcVar14 + 1, *pcVar14 == '#' && (*pcVar1 == '#'))))
          break;
          pcVar14 = pcVar1;
        } while (pcVar1 != &DAT_ffffffffffffffff);
        local_res10 = CONCAT44(fVar19,local_e0);
        FUN_1e5dcdfbd20(uVar4,&local_res10,uVar9,"traceback",pcVar14);
        uVar9 = DAT_1e5dd2fabc8;
        uVar22 = (undefined4)((ulonglong)pcVar14 >> 0x20);
        local_c0[0] = 0;
        local_c0[1] = 0;
        local_c0[2] = 0;
        local_c0[3] = 0;
        lVar15 = -1;
        do {
          lVar15 = lVar15 + 1;
        } while (*(char *)(param_1 + lVar15) != '\0');
        FUN_1e5dcc0ca90(local_c0,param_1);
        puVar13 = (undefined8 *)FUN_1e5dcc2a7f0(local_c0,"##trace_arr",0xb);
        cVar7 = local_res20;
        if (0xf < (ulonglong)puVar13[3]) {
          puVar13 = (undefined8 *)*puVar13;
        }
        uVar23 = CONCAT44(uVar11,uVar9);
        FUN_1e5dce823f0(puVar13);
        if (0xf < local_c0[3]) {
          if ((0xfff < local_c0[3] + 1) &&
             (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        lVar15 = DAT_1e5dd3ea8c8;
        local_c0[2] = 0;
        local_c0[3] = 0xf;
        local_c0[0] = local_c0[0] & 0xffffffffffffff00;
        *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
        DAT_1e5dd3ea8e8 =
             *(undefined4 *)(*(longlong *)(*(longlong *)(lVar15 + 0x4048) + 0x298) + 0x20);
        fVar18 = DAT_1e5dd2faa50 * 8.0;
        if (cVar8 == '\0') {
          fVar17 = 0.7;
        }
        else {
          fVar17 = 0.95;
        }
        local_d0 = *(undefined4 *)(lVar15 + 0x39f4);
        uStack_cc = *(undefined4 *)(lVar15 + 0x39f8);
        uStack_c8 = *(undefined4 *)(lVar15 + 0x39fc);
        fStack_c4 = *(float *)(lVar15 + 0x3a00) * fVar17 * *(float *)(lVar15 + 0x38f0);
        fVar17 = DAT_1e5dd2faa50 * 6.0;
        fVar20 = DAT_1e5dd2faa50 * 2.0;
        uVar11 = FUN_1e5dcdc7170(&local_d0);
        FUN_1e5dcdff9b0(uVar4,CONCAT44(fVar20 + fVar19,fVar21 + fVar16 + fVar17),uVar11,1,
                        CONCAT44(uVar22,fVar18),uVar23);
        FUN_1e5dce92170(&local_res10);
        FUN_1e5dce92310();
        lVar2 = DAT_1e5dd3ea8c8;
        fVar19 = *(float *)(lVar5 + 0x3940);
        *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
        lVar15 = *(longlong *)(lVar2 + 0x4048);
        *(float *)(lVar15 + 0x100) = fVar16;
        *(float *)(lVar15 + 0x104) = local_d4 + fVar19;
        *(undefined1 *)(lVar15 + 0x141) = 1;
        if (cVar7 != '\0') {
          local_d0 = *(undefined4 *)(lVar2 + 0x39f4);
          uStack_cc = *(undefined4 *)(lVar2 + 0x39f8);
          uStack_c8 = *(undefined4 *)(lVar2 + 0x39fc);
          fStack_c4 = *(float *)(lVar2 + 0x3a00) * *(float *)(lVar2 + 0x38f0) * 0.88;
          uVar11 = FUN_1e5dcdc7170(&local_d0);
          FUN_1e5dcdc77f0(1,uVar11);
          if (0xf < (ulonglong)param_3[3]) {
            param_3 = (undefined8 *)*param_3;
          }
          FUN_1e5dce089e0(&DAT_1e5dd24786c,param_3);
          FUN_1e5dcdc79e0(1);
        }
      }
    }
  }
  return;
}

