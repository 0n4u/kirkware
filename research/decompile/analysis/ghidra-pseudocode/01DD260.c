/* Ghidra decompilation of payload RVA 0x1DD260.
   Recorded boundary 619 bytes; Ghidra body 619 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dd260(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fStackX_8;
  float fStackX_c;
  float fStackX_10;
  float fStackX_14;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  
  lVar6 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  fVar1 = *(float *)(lVar6 + 0x238);
  fVar2 = *(float *)(lVar6 + 0x23c);
  fVar3 = *(float *)(lVar6 + 0x244);
  fVar17 = param_1[1];
  if (param_1[1] <= fVar2) {
    fVar17 = fVar2;
  }
  fVar4 = *(float *)(lVar6 + 0x240);
  fVar16 = param_1[2];
  if (fVar4 <= param_1[2]) {
    fVar16 = fVar4;
  }
  fVar18 = *param_1;
  if (*param_1 <= fVar1) {
    fVar18 = fVar1;
  }
  fVar15 = param_1[3];
  if (fVar3 <= param_1[3]) {
    fVar15 = fVar3;
  }
  fVar17 = fVar17 - _DAT_00683420;
  fVar16 = fVar16 + _DAT_00683420;
  fVar18 = fVar18 - _DAT_00683420;
  fVar15 = fVar15 + _DAT_00683420;
  if ((((fVar18 < fVar1) || (fVar17 < fVar2)) || (fVar4 < fVar16)) || (fVar3 < fVar15)) {
    bVar11 = true;
    lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x298) + 0x38);
    fStackX_8 = *(float *)(lVar7 + 0x24);
    fStackX_c = *(float *)(lVar7 + 0x28);
    fStackX_10 = *(float *)(lVar7 + 0x1c);
    fStackX_14 = *(float *)(lVar7 + 0x20);
    FUN_001f7650(*(longlong *)(lVar6 + 0x298),&fStackX_10,&fStackX_8,0);
  }
  else {
    bVar11 = false;
  }
  uStack_68 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d14);
  uStack_64 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d18);
  uStack_60 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d1c);
  lVar7 = *(longlong *)(lVar6 + 0x298);
  fStack_5c = *(float *)(_DAT_007ea8c8 + 0x3d20) * *(float *)(_DAT_007ea8c8 + 0x38f0);
  uVar12 = FUN_001c7170(&uStack_68);
  if ((uVar12 & 0xff000000) != 0) {
    fStackX_10 = fVar18 + _DAT_00683220;
    fStackX_14 = fVar17 + _DAT_00683220;
    fStackX_c = _DAT_0068321c;
    if ((*(byte *)(lVar7 + 0x30) & 1) != 0) {
      fStackX_c = _DAT_00683220;
    }
    fStackX_8 = fVar16 - fStackX_c;
    fStackX_c = fVar15 - fStackX_c;
    FUN_001f9a50(lVar7,&fStackX_10,&fStackX_8,0,0);
    FUN_001f7b00(lVar7,*(undefined8 *)(lVar7 + 0x80),*(undefined4 *)(lVar7 + 0x78),uVar12,1,
                 _DAT_00683360);
    *(undefined4 *)(lVar7 + 0x78) = 0;
  }
  if (bVar11) {
    lVar6 = *(longlong *)(lVar6 + 0x298);
    iVar5 = *(int *)(lVar6 + 0x58);
    iVar13 = iVar5 + -1;
    *(int *)(lVar6 + 0x58) = iVar13;
    if (iVar13 == 0) {
      puVar14 = (undefined4 *)(*(longlong *)(lVar6 + 0x38) + 0x1c);
    }
    else {
      puVar14 = (undefined4 *)((longlong)(iVar5 + -2) * 0x10 + *(longlong *)(lVar6 + 0x60));
    }
    uVar8 = puVar14[1];
    uVar9 = puVar14[2];
    uVar10 = puVar14[3];
    *(undefined4 *)(lVar6 + 0x88) = *puVar14;
    *(undefined4 *)(lVar6 + 0x8c) = uVar8;
    *(undefined4 *)(lVar6 + 0x90) = uVar9;
    *(undefined4 *)(lVar6 + 0x94) = uVar10;
    FUN_001f7450();
  }
  return;
}

