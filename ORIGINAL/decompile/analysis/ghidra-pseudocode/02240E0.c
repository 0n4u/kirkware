/* Ghidra decompilation of payload RVA 0x2240E0.
   Recorded boundary 663 bytes; Ghidra body 663 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_002240e0(int param_1,undefined8 param_2,int param_3,int param_4,char param_5,float param_6,
                float param_7)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  undefined1 in_XMM1 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar1 = _DAT_00684080;
  fVar3 = in_XMM1._0_4_;
  if ((0.0 < fVar3) && (param_3 != param_4)) {
    if (_DAT_006832b0 <= fVar3) {
      return param_4;
    }
    iVar2 = 0;
    if (param_5 == '\0') {
      if (param_1 - 8U < 2) {
        iVar2 = (int)((float)(param_4 - param_3) * fVar3 + (float)param_3);
      }
      else if (fVar3 < _DAT_006832b0) {
        dVar4 = _DAT_00683330;
        if (param_4 < param_3) {
          dVar4 = _DAT_00683770;
        }
        iVar2 = (int)((float)(param_4 - param_3) * fVar3 + (float)dVar4) + param_3;
      }
    }
    else {
      fVar5 = (float)((uint)param_6 ^ _DAT_00684080);
      fVar11 = (float)param_3;
      fVar7 = fVar11;
      if (((float)((uint)fVar11 & _DAT_00684050) < param_6) && (fVar7 = param_6, fVar11 < 0.0)) {
        fVar7 = fVar5;
      }
      fVar8 = (float)param_4;
      fVar9 = fVar8;
      if (((float)((uint)fVar8 & _DAT_00684050) < param_6) && (fVar9 = param_6, fVar8 < 0.0)) {
        fVar9 = fVar5;
      }
      fVar10 = fVar9;
      if (param_4 < param_3) {
        fVar10 = fVar7;
        fVar7 = fVar9;
      }
      if ((fVar8 == 0.0) && (fVar11 < 0.0)) {
        fVar10 = fVar5;
      }
      if (param_4 < param_3) {
        in_XMM1 = ZEXT416((uint)(_DAT_006832b0 - fVar3));
      }
      fVar3 = in_XMM1._0_4_;
      if (0.0 <= (float)(param_3 * param_4)) {
        if ((fVar11 < 0.0) || (fVar8 < 0.0)) {
          fVar10 = (float)((uint)fVar10 ^ _DAT_00684080);
          fVar3 = (float)FUN_00568060();
          iVar2 = (int)(float)((uint)(fVar3 * fVar10) ^ uVar1);
        }
        else {
          fVar3 = (float)FUN_00568060();
          iVar2 = (int)(fVar3 * fVar7);
        }
      }
      else {
        if (param_3 < param_4) {
          param_4 = param_3;
        }
        fVar5 = (float)((uint)(float)param_4 ^ _DAT_00684080) /
                (float)((uint)(fVar8 - fVar11) & _DAT_00684050);
        fVar7 = fVar5 + param_7;
        if ((fVar3 < fVar5 - param_7) || (iVar2 = 0, fVar7 < fVar3)) {
          auVar6._4_12_ = in_XMM1._4_12_;
          if (fVar5 <= fVar3) {
            auVar6._0_4_ = (fVar3 - fVar7) / (_DAT_006832b0 - fVar7);
            fVar3 = (float)FUN_00568060(0,auVar6._0_8_);
            iVar2 = (int)(fVar3 * param_6);
          }
          else {
            fVar3 = (float)FUN_00568060();
            iVar2 = (int)(float)((uint)(fVar3 * param_6) ^ uVar1);
          }
        }
      }
    }
    return iVar2;
  }
  return param_3;
}

