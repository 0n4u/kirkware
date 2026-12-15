/* Ghidra decompilation of payload RVA 0x2002C0.
   Recorded boundary 888 bytes; Ghidra body 888 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002002c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                 float param_5,undefined8 param_6,undefined4 param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  
  uVar6 = 0xf0;
  if ((param_8 & 0x1f0) != 0) {
    uVar6 = param_8;
  }
  uStack_d8 = param_3;
  uStack_d0 = param_2;
  if (0xfeffffff < ((uint)param_4 & 0xff000000)) {
    FUN_001f9fb0(param_7,&uStack_d0,&uStack_d8,param_4,param_7,uVar6);
    return;
  }
  uVar3 = FUN_001c70c0(0xffcccccc,param_4 & 0xffffffff);
  fVar8 = *(float *)(_DAT_007ea8c8 + 0x38f0);
  if (fVar8 < _DAT_006832b0) {
    uVar3 = (int)(longlong)((float)(uVar3 >> 0x18) * fVar8) << 0x18 | uVar3 & 0xffffff;
  }
  uVar7 = (ulonglong)uVar3;
  fVar9 = _DAT_006832b0;
  uVar3 = FUN_001c70c0(0xff808080,param_4 & 0xffffffff);
  if (fVar8 < fVar9) {
    uVar3 = (int)(longlong)((float)(uVar3 >> 0x18) * fVar8) << 0x18 | uVar3 & 0xffffff;
  }
  FUN_001f9fb0(param_1,&uStack_d0,&uStack_d8,uVar7 & 0xffffffff,param_7,uVar6);
  bVar5 = 0;
  fVar9 = uStack_d0._4_4_;
  fVar8 = uStack_d8._4_4_;
  param_6._4_4_ = param_6._4_4_ + uStack_d0._4_4_;
  if (param_6._4_4_ < uStack_d8._4_4_) {
    fVar1 = (float)uStack_d8;
    fVar2 = (float)uStack_d0;
    do {
      fVar11 = fVar9;
      if ((fVar9 <= param_6._4_4_) && (fVar11 = fVar8, param_6._4_4_ <= fVar8)) {
        fVar11 = param_6._4_4_;
      }
      param_6._4_4_ = param_6._4_4_ + param_5;
      fVar12 = param_6._4_4_;
      if (fVar8 <= param_6._4_4_) {
        fVar12 = fVar8;
      }
      if ((fVar11 < fVar12) &&
         (fVar10 = (float)bVar5 * param_5 + (float)param_6 + fVar2, fVar10 < fVar1)) {
        do {
          fStack_c0 = fVar2;
          if ((fVar2 <= fVar10) && (fStack_c0 = fVar1, fVar10 <= fVar1)) {
            fStack_c0 = fVar10;
          }
          fStack_c8 = fVar10 + param_5;
          if (fVar1 <= fVar10 + param_5) {
            fStack_c8 = fVar1;
          }
          if (fStack_c0 < fStack_c8) {
            uVar4 = 0x100;
            if (fVar11 <= fVar9) {
              uVar4 = 0x100;
              if (fStack_c0 <= fVar2) {
                uVar4 = 0x110;
              }
              if (fVar1 <= fStack_c8) {
                uVar4 = uVar4 | 0x20;
              }
            }
            if (fVar8 <= fVar12) {
              if (fStack_c0 <= fVar2) {
                uVar4 = uVar4 | 0x40;
              }
              if (fVar1 <= fStack_c8) {
                uVar4 = uVar4 | 0x80;
              }
            }
            if ((uVar6 == 0x100) || (uVar4 == 0x100)) {
              uVar4 = 0x100;
            }
            else {
              uVar4 = uVar4 & uVar6;
            }
            fStack_c4 = fVar12;
            fStack_bc = fVar11;
            FUN_001f9fb0(param_1,&fStack_c0,&fStack_c8,uVar3,param_7,uVar4);
          }
          fVar10 = fVar10 + param_5 + param_5;
        } while (fVar10 < fVar1);
      }
      bVar5 = bVar5 ^ 1;
    } while (param_6._4_4_ < fVar8);
  }
  return;
}

