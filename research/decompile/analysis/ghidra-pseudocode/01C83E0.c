/* Ghidra decompilation of payload RVA 0x1C83E0.
   Recorded boundary 732 bytes; Ghidra body 732 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c83e0(longlong param_1,float *param_2,float *param_3,longlong param_4,longlong param_5,
                 undefined8 *param_6,float *param_7,float *param_8)

{
  char *pcVar1;
  float fVar2;
  bool bVar3;
  byte bVar4;
  longlong lVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  undefined8 uStackX_10;
  undefined1 uVar12;
  float fStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lVar5 = _DAT_007ea8c8;
  uStackX_10 = *(undefined8 *)param_2;
  if (param_6 == (undefined8 *)0x0) {
    if (param_4 == param_5) {
      uStack_54 = *(undefined4 *)(_DAT_007ea8c8 + 0x3d80);
      fStack_58 = 0.0;
    }
    else {
      FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&param_6,
                   *(undefined4 *)(_DAT_007ea8c8 + 0x3d80),_DAT_00683744,0,param_4,param_5,0);
      uStack_54 = param_6._4_4_;
      fStack_58 = (float)(int)(param_6._0_4_ + _DAT_006832a8);
    }
    pfVar7 = &fStack_58;
  }
  else {
    pfVar7 = (float *)&uStack_50;
    uStack_50 = *param_6;
  }
  pfVar8 = param_8;
  if (param_8 == (float *)0x0) {
    pfVar8 = param_2;
  }
  pfVar9 = param_8 + 2;
  if (param_8 == (float *)0x0) {
    pfVar9 = param_3;
  }
  fVar11 = uStackX_10._4_4_;
  if ((*pfVar9 <= *pfVar7 + (float)uStackX_10) || (pfVar9[1] <= pfVar7[1] + uStackX_10._4_4_)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (param_8 != (float *)0x0) {
    if (((float)uStackX_10 < *pfVar8) || (uStackX_10._4_4_ < pfVar8[1])) {
      bVar4 = 1;
    }
    else {
      bVar4 = 0;
    }
    bVar3 = (bool)(bVar3 | bVar4);
  }
  if (0.0 < *param_7) {
    fVar10 = ((*param_3 - (float)uStackX_10) - *pfVar7) * *param_7 + (float)uStackX_10;
    if ((float)uStackX_10 <= fVar10) {
      uStackX_10._0_4_ = fVar10;
    }
  }
  if (0.0 < param_7[1]) {
    fVar10 = ((param_3[1] - fVar11) - pfVar7[1]) * param_7[1] + fVar11;
    if (fVar11 <= fVar10) {
      fVar11 = fVar10;
    }
    uStackX_10 = CONCAT44(fVar11,(float)uStackX_10);
  }
  uStack_48 = *(undefined8 *)(lVar5 + 0x39e4);
  uStack_40 = CONCAT44(*(float *)(lVar5 + 0x39f0) * *(float *)(lVar5 + 0x38f0),
                       *(undefined4 *)(lVar5 + 0x39ec));
  if (bVar3) {
    uVar6 = FUN_001c7170(&uStack_48);
    if ((uVar6 & 0xff000000) == 0) {
      return;
    }
    if (param_5 == 0) {
      param_5 = -1;
      do {
        pcVar1 = (char *)(param_4 + 1 + param_5);
        param_5 = param_5 + 1;
      } while (*pcVar1 != '\0');
      param_5 = param_5 + param_4;
    }
    if (param_4 == param_5) {
      return;
    }
    uVar12 = 1;
    fVar11 = *(float *)(param_1 + 0x88);
    if (*(float *)(param_1 + 0x88) <= *pfVar8) {
      fVar11 = *pfVar8;
    }
    fVar10 = *(float *)(param_1 + 0x90);
    if (*pfVar9 <= *(float *)(param_1 + 0x90)) {
      fVar10 = *pfVar9;
    }
    fVar2 = *(float *)(param_1 + 0x8c);
    if (*(float *)(param_1 + 0x8c) <= pfVar8[1]) {
      fVar2 = pfVar8[1];
    }
    uStack_48 = CONCAT44(fVar2,fVar11);
    fVar11 = *(float *)(param_1 + 0x94);
    if (pfVar9[1] <= *(float *)(param_1 + 0x94)) {
      fVar11 = pfVar9[1];
    }
    uStack_40 = CONCAT44(fVar11,fVar10);
  }
  else {
    uVar6 = FUN_001c7170(&uStack_48);
    if ((uVar6 & 0xff000000) == 0) {
      return;
    }
    if (param_5 == 0) {
      param_5 = -1;
      do {
        pcVar1 = (char *)(param_4 + 1 + param_5);
        param_5 = param_5 + 1;
      } while (*pcVar1 != '\0');
      param_5 = param_5 + param_4;
    }
    if (param_4 == param_5) {
      return;
    }
    uStack_48 = *(undefined8 *)(param_1 + 0x88);
    uStack_40 = *(undefined8 *)(param_1 + 0x90);
    uVar12 = 0;
  }
  FUN_001ff2d0(*(undefined8 *)(*(longlong *)(param_1 + 0x38) + 8),param_1,
               *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x10),&uStackX_10,uVar6,&uStack_48,
               param_4,param_5,0,uVar12);
  return;
}

