/* Ghidra decompilation of payload RVA 0x1C8B00.
   Recorded boundary 856 bytes; Ghidra body 856 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c8b00(float *param_1,int param_2,uint param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  float fVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fStackX_20;
  float fStackX_24;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  
  fVar9 = _DAT_006832b0;
  if ((param_2 == *(int *)(_DAT_007ea8c8 + 0x4b20)) &&
     (((*(char *)(_DAT_007ea8c8 + 0x4b62) == '\0' || ((param_3 & 4) != 0)) &&
      (lVar6 = *(longlong *)(_DAT_007ea8c8 + 0x4048), *(char *)(lVar6 + 0x161) == '\0')))) {
    if ((param_3 & 8) == 0) {
      uVar17 = *(undefined4 *)(_DAT_007ea8c8 + 0x3934);
    }
    else {
      uVar17 = 0;
    }
    fVar2 = *(float *)(lVar6 + 0x23c);
    fVar3 = *(float *)(lVar6 + 0x238);
    fVar4 = *(float *)(lVar6 + 0x244);
    fVar5 = *(float *)(lVar6 + 0x240);
    fStack_94 = param_1[1];
    if (param_1[1] <= fVar2) {
      fStack_94 = fVar2;
    }
    fStack_98 = *param_1;
    if (*param_1 <= fVar3) {
      fStack_98 = fVar3;
    }
    fStack_8c = param_1[3];
    if (fVar4 <= param_1[3]) {
      fStack_8c = fVar4;
    }
    fStack_90 = param_1[2];
    if (fVar5 <= param_1[2]) {
      fStack_90 = fVar5;
    }
    if ((param_3 & 1) != 0) {
      fVar14 = fStack_98 - _DAT_00683460;
      fVar13 = fStack_94 - _DAT_00683460;
      fVar16 = fStack_90 + _DAT_00683460;
      fVar15 = fStack_8c + _DAT_00683460;
      fStack_94 = fVar13;
      fStack_98 = fVar14;
      fStack_8c = fVar15;
      fStack_90 = fVar16;
      if (((fVar14 < fVar3) || (fVar13 < fVar2)) || ((fVar5 < fVar16 || (fVar4 < fVar15)))) {
        fStack_a0 = fVar14;
        if (fVar14 <= fVar16) {
          fStack_a0 = fVar16;
        }
        lVar7 = *(longlong *)(lVar6 + 0x298);
        fStack_9c = fVar13;
        if (fVar13 <= fVar15) {
          fStack_9c = fVar15;
        }
        bVar8 = false;
        iVar10 = *(int *)(lVar7 + 0x5c);
        fStack_a8 = fVar14;
        fStack_a4 = fVar13;
        if (*(int *)(lVar7 + 0x58) == iVar10) {
          iVar12 = *(int *)(lVar7 + 0x58) + 1;
          if (iVar10 == 0) {
            iVar10 = 8;
          }
          else {
            iVar10 = iVar10 / 2 + iVar10;
          }
          if (iVar12 < iVar10) {
            iVar12 = iVar10;
          }
          FUN_001dfca0(lVar7 + 0x58,iVar12);
        }
        pfVar1 = (float *)(*(longlong *)(lVar7 + 0x60) + (longlong)*(int *)(lVar7 + 0x58) * 0x10);
        *pfVar1 = fStack_a8;
        pfVar1[1] = fStack_a4;
        pfVar1[2] = fStack_a0;
        pfVar1[3] = fStack_9c;
        *(int *)(lVar7 + 0x58) = *(int *)(lVar7 + 0x58) + 1;
        *(float *)(lVar7 + 0x88) = fStack_a8;
        *(float *)(lVar7 + 0x8c) = fStack_a4;
        *(float *)(lVar7 + 0x90) = fStack_a0;
        *(float *)(lVar7 + 0x94) = fStack_9c;
        FUN_001f7450(lVar7);
      }
      else {
        bVar8 = true;
      }
      fStackX_20 = fVar16 - fVar9;
      fStackX_24 = fVar15 - fVar9;
      fStack_a8 = fVar14 + fVar9;
      fStack_a4 = fVar13 + fVar9;
      uStack_88 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d24);
      uStack_84 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d28);
      uStack_80 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d2c);
      fStack_7c = *(float *)(_DAT_007ea8c8 + 0x3d30) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      uVar11 = FUN_001c7170(&uStack_88);
      FUN_001f9eb0(*(undefined8 *)(lVar6 + 0x298),&fStack_a8,&fStackX_20,uVar11,uVar17,0,
                   _DAT_00683360);
      if (!bVar8) {
        FUN_001f7790(*(undefined8 *)(lVar6 + 0x298));
      }
    }
    if ((param_3 & 2) != 0) {
      uStack_88 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d24);
      uStack_84 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d28);
      uStack_80 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d2c);
      fStack_7c = *(float *)(_DAT_007ea8c8 + 0x3d30) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      uVar11 = FUN_001c7170(&uStack_88);
      FUN_001f9eb0(*(undefined8 *)(lVar6 + 0x298),&fStack_98,&fStack_90,uVar11,uVar17,0,fVar9);
    }
  }
  return;
}

