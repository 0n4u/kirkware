/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce32140
 * RVA: 0x232140
 * Ghidra symbol: FUN_1e5dce32140
 * Signature: undefined FUN_1e5dce32140(void)
 */

void FUN_1e5dce32140(undefined8 param_1,undefined8 param_2,float *param_3)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  longlong lVar7;
  char cVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  undefined8 uVar13;
  int iVar14;
  longlong lVar15;
  undefined1 (*pauVar16) [16];
  size_t _Size;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [12];
  float fVar25;
  undefined1 auVar26 [12];
  undefined8 local_res10;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8;
  undefined7 uStack_d7;
  undefined8 local_c8;
  ulonglong uStack_c0;
  
  lVar7 = DAT_1e5dd76b7c0;
  local_res10 = param_2;
  uVar10 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),"automation_editor");
  *(undefined4 *)(lVar7 + 0x70) = uVar10;
  FUN_1e5dcdd3a50("automation_editor");
  lVar15 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar15 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar12 = (float *)(lVar15 + 0x250);
  }
  else {
    pfVar12 = (float *)(lVar15 + 0x220);
  }
  fVar18 = pfVar12[1] - *(float *)(lVar15 + 0x104);
  fVar17 = *pfVar12 - *(float *)(lVar15 + 0x100);
  fVar25 = param_3[1];
  iVar14 = (int)fVar25;
  if ((fVar25 < 0.0) && ((float)iVar14 != fVar25)) {
    iVar14 = iVar14 + -1;
  }
  fVar25 = *param_3;
  iVar11 = (int)fVar25;
  if ((fVar25 < 0.0) && ((float)iVar11 != fVar25)) {
    iVar11 = iVar11 + -1;
  }
  fVar25 = (float)iVar11;
  fVar23 = (float)iVar14;
  if (fVar25 <= 0.0) {
    auVar26 = ZEXT812(0x40800000);
    if (auVar26._0_4_ <= fVar17) {
      auVar26._4_8_ = auVar26._4_8_;
      auVar26._0_4_ = fVar17;
    }
    fVar25 = auVar26._0_4_;
  }
  if (fVar23 <= 0.0) {
    auVar24 = ZEXT812(0x40800000);
    if (auVar24._0_4_ <= fVar18) {
      auVar24._4_8_ = auVar24._4_8_;
      auVar24._0_4_ = fVar18;
    }
    fVar23 = auVar24._0_4_;
  }
  local_res10 = CONCAT44(fVar23,fVar25);
  if (*(char *)(lVar7 + 0x820) == '\0') {
    uVar10 = FUN_1e5dcdc9e60(lVar15,"automation_editor");
    cVar8 = FUN_1e5dce27260(lVar7 + 0x328,uVar10);
    if (cVar8 != '\0') {
      FUN_1e5dce27500(lVar7 + 0x328);
    }
    uVar13 = FUN_1e5dce3fd60(lVar7,&local_d8);
    FUN_1e5dce38710(uVar13,lVar7 + 0x828);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) &&
         (0x1f < (CONCAT71(uStack_d7,local_d8) - *(longlong *)(CONCAT71(uStack_d7,local_d8) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_c8 = 0;
    uStack_c0 = 0xf;
    local_d8 = 0;
    if (*(float *)(lVar7 + 0x874) <= *(float *)(lVar7 + 0x86c)) {
LAB_1e5dce323a8:
      *(undefined8 *)(lVar7 + 0x4c8) = *(undefined8 *)(lVar7 + 0x860);
      *(undefined4 *)(lVar7 + 0x4b4) = *(undefined4 *)(lVar7 + 0x868);
    }
    else {
      if (*(float *)(lVar7 + 0x878) <= *(float *)(lVar7 + 0x870)) goto LAB_1e5dce323a8;
      if ((*(float *)(lVar7 + 0x86c) < *(float *)(lVar7 + 0x874)) &&
         (*(float *)(lVar7 + 0x870) < *(float *)(lVar7 + 0x878))) {
        local_e8 = *(undefined8 *)(lVar7 + 0x86c);
        uStack_e0 = *(undefined8 *)(lVar7 + 0x874);
        FUN_1e5dce3b160(lVar7 + 0x4a0,&local_e8,0,0);
      }
    }
    *(undefined1 *)(lVar7 + 0x820) = 1;
  }
  pauVar4 = *(undefined1 (**) [16])(lVar7 + 0x278);
  pauVar16 = *(undefined1 (**) [16])(lVar7 + 0x270);
  if (pauVar16 != pauVar4) {
    do {
      lVar15 = *(longlong *)(*pauVar16 + 8);
      if (*(char *)(lVar15 + 0x12) != '\0') {
        if (lVar15 != 0) {
          thunk_FUN_1e5dcd2e250(lVar15,0x88);
        }
        break;
      }
      *(undefined1 *)(lVar15 + 0x10) = 0;
      pauVar16 = pauVar16 + 1;
    } while (pauVar16 != pauVar4);
    pauVar6 = pauVar16;
    if (pauVar16 != pauVar4) {
      while (pauVar6 = pauVar6 + 1, pauVar6 != pauVar4) {
        lVar15 = *(longlong *)(*pauVar6 + 8);
        if (*(char *)(lVar15 + 0x12) == '\0') {
          *(undefined1 *)(lVar15 + 0x10) = 0;
          *pauVar16 = *pauVar6;
          pauVar16 = pauVar16 + 1;
        }
        else if (lVar15 != 0) {
          thunk_FUN_1e5dcd2e250(lVar15,0x88);
        }
      }
      if (pauVar16 != pauVar4) {
        lVar15 = *(longlong *)(lVar7 + 0x278) - (longlong)pauVar4;
        FUN_1e5dd16b4d0(pauVar16,pauVar4,lVar15);
        *(longlong *)(lVar7 + 0x278) = lVar15 + (longlong)pauVar16;
      }
    }
  }
  pauVar4 = *(undefined1 (**) [16])(lVar7 + 0x290);
  pauVar16 = *(undefined1 (**) [16])(lVar7 + 0x288);
  if (pauVar16 != pauVar4) {
    do {
      lVar15 = *(longlong *)(*pauVar16 + 8);
      if (*(char *)(lVar15 + 0x12) != '\0') {
        if (lVar15 != 0) {
          thunk_FUN_1e5dcd2e250(lVar15,0x88);
        }
        break;
      }
      if ((*(char *)(lVar15 + 0x85) == '\0') || (*(char *)(lVar15 + 0x10) == '\0')) {
        uVar9 = 0;
      }
      else {
        uVar9 = 1;
      }
      *(undefined1 *)(lVar15 + 0x86) = uVar9;
      *(undefined1 *)(lVar15 + 0x85) = 0;
      *(undefined1 *)(lVar15 + 0x10) = 0;
      pauVar16 = pauVar16 + 1;
    } while (pauVar16 != pauVar4);
    pauVar6 = pauVar16;
    if (pauVar16 != pauVar4) {
      while (pauVar5 = pauVar6 + 1, pauVar5 != pauVar4) {
        lVar15 = *(longlong *)(pauVar6[1] + 8);
        pauVar6 = pauVar5;
        if (*(char *)(lVar15 + 0x12) == '\0') {
          if ((*(char *)(lVar15 + 0x85) == '\0') || (*(char *)(lVar15 + 0x10) == '\0')) {
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
          *(undefined1 *)(lVar15 + 0x86) = uVar9;
          *(undefined1 *)(lVar15 + 0x85) = 0;
          *(undefined1 *)(lVar15 + 0x10) = 0;
          *pauVar16 = *pauVar5;
          pauVar16 = pauVar16 + 1;
        }
        else if (lVar15 != 0) {
          thunk_FUN_1e5dcd2e250(lVar15,0x88);
        }
      }
      if (pauVar16 != pauVar4) {
        lVar15 = *(longlong *)(lVar7 + 0x290) - (longlong)pauVar4;
        FUN_1e5dd16b4d0(pauVar16,pauVar4,lVar15);
        *(longlong *)(lVar7 + 0x290) = lVar15 + (longlong)pauVar16;
      }
    }
  }
  pauVar4 = *(undefined1 (**) [16])(lVar7 + 0x2a8);
  pauVar16 = *(undefined1 (**) [16])(lVar7 + 0x2a0);
  if (pauVar16 != pauVar4) {
    do {
      lVar15 = *(longlong *)(*pauVar16 + 8);
      if (*(char *)(lVar15 + 0x12) != '\0') {
        if (lVar15 != 0) {
          thunk_FUN_1e5dcd2e250(lVar15,0x50);
        }
        break;
      }
      *(undefined1 *)(lVar15 + 0x10) = 0;
      pauVar16 = pauVar16 + 1;
    } while (pauVar16 != pauVar4);
    pauVar6 = pauVar16;
    if (pauVar16 != pauVar4) {
      while (pauVar5 = pauVar6 + 1, pauVar5 != pauVar4) {
        lVar15 = *(longlong *)(pauVar6[1] + 8);
        pauVar6 = pauVar5;
        if (*(char *)(lVar15 + 0x12) == '\0') {
          *(undefined1 *)(lVar15 + 0x10) = 0;
          *pauVar16 = *pauVar5;
          pauVar16 = pauVar16 + 1;
        }
        else if (lVar15 != 0) {
          thunk_FUN_1e5dcd2e250(lVar15,0x50);
        }
      }
      if (pauVar16 != pauVar4) {
        lVar15 = *(longlong *)(lVar7 + 0x2a8) - (longlong)pauVar4;
        FUN_1e5dd16b4d0(pauVar16,pauVar4,lVar15);
        *(longlong *)(lVar7 + 0x2a8) = lVar15 + (longlong)pauVar16;
      }
    }
  }
  lVar15 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0x4048) + 0x298);
  *(longlong *)(lVar7 + 0x880) = lVar15;
  uVar10 = *(undefined4 *)(lVar15 + 0xa8);
  *(undefined4 *)(lVar15 + 0xa8) = *(undefined4 *)(lVar7 + 0x890);
  *(undefined4 *)(lVar7 + 0x890) = uVar10;
  uVar10 = *(undefined4 *)(lVar15 + 0xac);
  *(undefined4 *)(lVar15 + 0xac) = *(undefined4 *)(lVar7 + 0x894);
  *(undefined4 *)(lVar7 + 0x894) = uVar10;
  uVar10 = *(undefined4 *)(lVar7 + 0x898);
  *(undefined4 *)(lVar7 + 0x898) = *(undefined4 *)(lVar15 + 0xb0);
  *(undefined4 *)(lVar15 + 0xb0) = uVar10;
  uVar10 = *(undefined4 *)(lVar7 + 0x89c);
  *(undefined4 *)(lVar7 + 0x89c) = *(undefined4 *)(lVar15 + 0xb4);
  *(undefined4 *)(lVar15 + 0xb4) = uVar10;
  uVar13 = *(undefined8 *)(lVar7 + 0x8a0);
  *(undefined8 *)(lVar7 + 0x8a0) = *(undefined8 *)(lVar15 + 0xb8);
  *(undefined8 *)(lVar15 + 0xb8) = uVar13;
  *(undefined4 *)(lVar7 + 0x888) = *(undefined4 *)(*(longlong *)(lVar7 + 0x880) + 0xa8);
  if (((*(longlong **)(lVar7 + 0x498) != (longlong *)0x0) &&
      (cVar8 = (**(code **)(**(longlong **)(lVar7 + 0x498) + 0x30))(), cVar8 != '\0')) &&
     (*(int *)(lVar7 + 0x508) != 0)) {
    fVar17 = *(float *)(DAT_1e5dd3ea8c8 + 0xe48);
    fVar18 = *(float *)(DAT_1e5dd3ea8c8 + 0xe4c);
    fVar2 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x100);
    fVar3 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x104);
    fVar19 = fVar2 + fVar25;
    fVar20 = fVar3 + fVar23;
    if ((((fVar17 < fVar2) || (fVar18 < fVar3)) || ((fVar19 <= fVar17 || (fVar20 <= fVar18)))) &&
       ((-3.4028235e+38 < fVar17 && (-3.4028235e+38 < fVar18)))) {
      if ((fVar18 <= fVar20) && (fVar20 = fVar3, fVar3 <= fVar18)) {
        fVar20 = fVar18;
      }
      if ((fVar17 <= fVar19) && (fVar19 = fVar2, fVar2 <= fVar17)) {
        fVar19 = fVar17;
      }
      fVar19 = fVar19 - fVar17;
      if (fVar19 <= -300.0) {
        fVar19 = -300.0;
      }
      if (300.0 <= fVar19) {
        fVar19 = 300.0;
      }
      fVar17 = -fVar19 * *(float *)(DAT_1e5dd3ea8c8 + 0x18) * 10.0;
      fVar20 = fVar20 - fVar18;
      if (fVar20 <= -300.0) {
        fVar20 = -300.0;
      }
      if (300.0 <= fVar20) {
        fVar20 = 300.0;
      }
      fVar18 = -fVar20 * *(float *)(DAT_1e5dd3ea8c8 + 0x18) * 10.0;
      *(float *)(lVar7 + 0x4c8) = fVar17 + *(float *)(lVar7 + 0x4c8);
      *(float *)(lVar7 + 0x4cc) = fVar18 + *(float *)(lVar7 + 0x4cc);
      *(float *)(lVar7 + 0x55c) = fVar17;
      *(float *)(lVar7 + 0x560) = fVar18;
      *(undefined1 *)(lVar7 + 0x558) = 1;
      lVar15 = DAT_1e5dd3ea8c8;
      pfVar12 = (float *)(DAT_1e5dd3ea8c8 + 0x381c);
      *(float *)(DAT_1e5dd3ea8c8 + 0x3818) = *(float *)(DAT_1e5dd3ea8c8 + 0x3818) - fVar17;
      *(float *)(lVar15 + 0x381c) = *pfVar12 - fVar18;
      *(float *)(lVar15 + 0x3820) = *(float *)(lVar15 + 0x3820) - fVar17;
      *(float *)(lVar15 + 0x3824) = *(float *)(lVar15 + 0x3824) - fVar18;
      *(float *)(lVar15 + 0x3828) = *(float *)(lVar15 + 0x3828) - fVar17;
      *(float *)(lVar15 + 0x382c) = *(float *)(lVar15 + 0x382c) - fVar18;
      *(float *)(lVar15 + 0x3830) = *(float *)(lVar15 + 0x3830) - fVar17;
      *(float *)(lVar15 + 0x3834) = *(float *)(lVar15 + 0x3834) - fVar18;
      *(float *)(lVar15 + 0x3838) = *(float *)(lVar15 + 0x3838) - fVar17;
      *(float *)(lVar15 + 0x383c) = *(float *)(lVar15 + 0x383c) - fVar18;
      goto LAB_1e5dce32917;
    }
  }
  if (*(char *)(lVar7 + 0x558) != '\0') {
    lVar15 = *(longlong *)(lVar7 + 0x4a8);
    *(undefined1 *)(lVar15 + 0x828) = 1;
    puVar1 = (uint *)(lVar15 + 0x82c);
    *puVar1 = *puVar1 | 1;
    *(undefined8 *)(lVar7 + 0x55c) = 0;
    *(undefined1 *)(lVar7 + 0x558) = 0;
  }
LAB_1e5dce32917:
  fVar17 = *(float *)(lVar7 + 0x344);
  fVar18 = *(float *)(lVar7 + 0x33c);
  fVar2 = *(float *)(lVar7 + 0x348);
  fVar3 = *(float *)(lVar7 + 0x340);
  fVar19 = *(float *)(lVar7 + 0x378);
  fVar20 = *(float *)(lVar7 + 0x37c);
  fVar22 = *(float *)(lVar7 + 0x380);
  fVar21 = *(float *)(lVar7 + 900);
  uVar10 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),"automation_editor");
  uVar9 = FUN_1e5dce27260(lVar7 + 0x328,uVar10,&local_res10);
  *(undefined1 *)(lVar7 + 0x3d8) = uVar9;
  *(bool *)(lVar7 + 0x75) =
       *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) != 0 &&
       *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) == *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(float *)(lVar7 + 0x4e8) = *(float *)(lVar7 + 0x378);
  *(float *)(lVar7 + 0x4ec) = *(float *)(lVar7 + 0x37c);
  *(float *)(lVar7 + 0x4f0) = *(float *)(lVar7 + 0x380) - *(float *)(lVar7 + 0x378);
  *(float *)(lVar7 + 0x4f4) = *(float *)(lVar7 + 900) - *(float *)(lVar7 + 0x37c);
  if (((fVar19 < fVar22) && (fVar20 < fVar21)) &&
     ((fVar17 - fVar18 != fVar25 || (fVar2 - fVar3 != fVar23)))) {
    FUN_1e5dce39cb0(lVar7 + 0x4f8);
    fVar25 = (fVar19 + fVar22) * 0.5;
    fVar17 = (fVar20 + fVar21) * 0.5;
    fVar18 = *(float *)(lVar7 + 900) - *(float *)(lVar7 + 0x37c);
    if (fVar18 == 0.0) {
      fVar23 = 0.0;
    }
    else {
      fVar23 = (*(float *)(lVar7 + 0x380) - *(float *)(lVar7 + 0x378)) / fVar18;
    }
    fVar22 = fVar22 - fVar19;
    fVar21 = fVar21 - fVar20;
    iVar14 = *(int *)(lVar7 + 0x50);
    if (iVar14 == 0) {
      fVar22 = fVar21 * fVar23;
    }
    else if (iVar14 == 1) {
      fVar21 = fVar22 / fVar23;
    }
    else if (iVar14 == 2) {
      fVar22 = *(float *)(lVar7 + 0x380) - *(float *)(lVar7 + 0x378);
      fVar21 = fVar18;
    }
    fVar23 = fVar25 - fVar22 * 0.5;
    fVar25 = fVar22 * 0.5 + fVar25;
    fVar18 = fVar17 - fVar21 * 0.5;
    fVar17 = fVar21 * 0.5 + fVar17;
    if ((fVar23 < fVar25) && (fVar18 < fVar17)) {
      local_e8 = CONCAT44(fVar18,fVar23);
      uStack_e0 = CONCAT44(fVar17,fVar25);
      FUN_1e5dce3b160(lVar7 + 0x4a0,&local_e8,0,0);
    }
  }
  fVar25 = *(float *)(lVar7 + 0x4b4);
  local_e8 = *(ulonglong *)(lVar7 + 0x4c8) ^ 0x8000000080000000;
  if (fVar25 == 0.0) {
    uStack_e0 = (ulonglong)(uint)fVar25;
  }
  else {
    uStack_e0 = CONCAT44(1.0 / fVar25,fVar25);
  }
  uVar13 = FUN_1e5dce27590(lVar7 + 0x328,&local_e8);
  FUN_1e5dce2f320(uVar13,*(longlong *)(lVar7 + 0x880) + 0xa8,10);
  _Size = *(longlong *)(lVar7 + 0x2d8) - (longlong)*(void **)(lVar7 + 0x2d0);
  if ((_Size != *(longlong *)(lVar7 + 0x2c0) - (longlong)*(void **)(lVar7 + 0x2b8)) ||
     (iVar14 = memcmp(*(void **)(lVar7 + 0x2d0),*(void **)(lVar7 + 0x2b8),_Size), iVar14 != 0)) {
    *(longlong *)(lVar7 + 0x2e8) = *(longlong *)(lVar7 + 0x2e8) + 1;
  }
  FUN_1e5dce40790(lVar7 + 0x2d0,lVar7 + 0x2b8);
  return;
}

