/* Ghidra decompilation of payload RVA 0x1D6DA0.
   Recorded boundary 271 bytes; Ghidra body 271 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong * FUN_001d6da0(ulonglong *param_1,ulonglong param_2,float param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStackX_8;
  
  fVar8 = (float)(param_2 >> 0x20);
  uStackX_8._0_4_ = (float)param_2;
  fVar9 = 0.0;
  lVar1 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  fVar7 = 0.0;
  if (((float)uStackX_8 < 0.0) || (fVar8 < 0.0)) {
    if ((*(longlong *)(lVar1 + 0x1a8) != 0) ||
       (lVar5 = 0x250, *(longlong *)(_DAT_007ea8c8 + 0x4de8) != 0)) {
      lVar5 = 0x220;
    }
    fVar9 = *(float *)(lVar1 + lVar5);
    fVar7 = *(float *)(lVar1 + 4 + lVar5);
  }
  if ((float)uStackX_8 == 0.0) {
LAB_001d6e4c:
    uVar4 = CONCAT44(fVar8,param_3);
  }
  else {
    uVar4 = param_2;
    if ((float)uStackX_8 < 0.0) {
      uStackX_8._0_4_ = (fVar9 - *(float *)(lVar1 + 0x100)) + (float)uStackX_8;
      param_3 = _DAT_00683460;
      if (_DAT_00683460 <= (float)uStackX_8) {
        param_3 = (float)uStackX_8;
      }
      goto LAB_001d6e4c;
    }
  }
  uStackX_8 = uVar4;
  if (fVar8 == 0.0) {
    auVar2._4_8_ = uStackX_8 & 0xffffffff;
    auVar2._0_4_ = param_4;
    uVar6 = auVar2._0_8_;
  }
  else {
    if (0.0 <= fVar8) goto LAB_001d6e94;
    fVar8 = (fVar7 - *(float *)(lVar1 + 0x104)) + fVar8;
    fVar9 = _DAT_00683460;
    if (_DAT_00683460 <= fVar8) {
      fVar9 = fVar8;
    }
    auVar3._4_8_ = uStackX_8 & 0xffffffff;
    auVar3._0_4_ = fVar9;
    uVar6 = auVar3._0_8_;
  }
  uStackX_8 = CONCAT44((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
LAB_001d6e94:
  *param_1 = uStackX_8;
  return param_1;
}

