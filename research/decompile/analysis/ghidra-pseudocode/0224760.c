/* Ghidra decompilation of payload RVA 0x224760.
   Recorded boundary 684 bytes; Ghidra body 684 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00224760(int param_1,undefined8 param_2,uint param_3,ulonglong param_4,char param_5,
                      float param_6,float param_7)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  undefined1 in_XMM1 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar1 = _DAT_00684080;
  fVar4 = in_XMM1._0_4_;
  if ((0.0 < fVar4) && (uVar3 = (uint)param_4, param_3 != uVar3)) {
    if (_DAT_006832b0 <= fVar4) {
      return param_4 & 0xffffffff;
    }
    uVar2 = 0;
    if (param_5 == '\0') {
      if (param_1 - 8U < 2) {
        uVar2 = (ulonglong)((float)(uVar3 - param_3) * fVar4 + (float)param_3);
      }
      else if (fVar4 < _DAT_006832b0) {
        dVar5 = _DAT_00683330;
        if (uVar3 < param_3) {
          dVar5 = _DAT_00683770;
        }
        uVar2 = (ulonglong)((int)((float)(int)(uVar3 - param_3) * fVar4 + (float)dVar5) + param_3);
      }
    }
    else {
      fVar6 = (float)((uint)param_6 ^ _DAT_00684080);
      fVar12 = (float)param_3;
      fVar11 = fVar12;
      if (((float)((uint)fVar12 & _DAT_00684050) < param_6) && (fVar11 = param_6, fVar12 < 0.0)) {
        fVar11 = fVar6;
      }
      fVar8 = (float)(param_4 & 0xffffffff);
      fVar9 = fVar8;
      if (((float)((uint)fVar8 & _DAT_00684050) < param_6) && (fVar9 = param_6, fVar8 < 0.0)) {
        fVar9 = fVar6;
      }
      fVar10 = fVar9;
      if (uVar3 < param_3) {
        fVar10 = fVar11;
        fVar11 = fVar9;
      }
      if ((fVar8 == 0.0) && (fVar12 < 0.0)) {
        fVar10 = fVar6;
      }
      if (uVar3 < param_3) {
        in_XMM1 = ZEXT416((uint)(_DAT_006832b0 - fVar4));
      }
      fVar4 = in_XMM1._0_4_;
      if (0.0 <= (float)(param_3 * uVar3)) {
        if ((fVar12 < 0.0) || (fVar8 < 0.0)) {
          fVar10 = (float)((uint)fVar10 ^ _DAT_00684080);
          fVar4 = (float)FUN_00568060((float)((uint)fVar11 ^ _DAT_00684080) / fVar10);
          uVar2 = (ulonglong)(float)((uint)(fVar4 * fVar10) ^ uVar1);
        }
        else {
          fVar4 = (float)FUN_00568060(fVar10 / fVar11);
          uVar2 = (ulonglong)(fVar4 * fVar11);
        }
      }
      else {
        param_4 = param_4 & 0xffffffff;
        if (param_3 < uVar3) {
          param_4 = (ulonglong)param_3;
        }
        fVar12 = (float)((uint)(float)param_4 ^ _DAT_00684080) /
                 (float)((uint)(fVar8 - fVar12) & _DAT_00684050);
        fVar6 = fVar12 + param_7;
        if ((fVar4 < fVar12 - param_7) || (fVar6 < fVar4)) {
          auVar7._4_12_ = in_XMM1._4_12_;
          if (fVar12 <= fVar4) {
            auVar7._0_4_ = (fVar4 - fVar6) / (_DAT_006832b0 - fVar6);
            fVar4 = (float)FUN_00568060(fVar10 / param_6,auVar7._0_8_);
            uVar2 = (ulonglong)(fVar4 * param_6);
          }
          else {
            fVar4 = (float)FUN_00568060((float)((uint)fVar11 ^ _DAT_00684080) / param_6);
            uVar2 = (ulonglong)(float)((uint)(fVar4 * param_6) ^ uVar1);
          }
        }
      }
    }
    return uVar2 & 0xffffffff;
  }
  return (ulonglong)param_3;
}

