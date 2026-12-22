/* Ghidra decompilation of payload RVA 0x2823F0.
   Recorded boundary 737 bytes; Ghidra body 737 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_002823f0(byte *param_1,undefined8 param_2,char param_3,undefined8 param_4,float param_5,
            float param_6)

{
  longlong *plVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong unaff_GS_OFFSET;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  uint uStackX_8;
  float fStackX_c;
  undefined4 uStackX_10;
  undefined1 auStack_48 [48];
  
  fVar13 = _DAT_006832b0;
  uVar14 = (undefined4)((ulonglong)param_4 >> 0x20);
  uVar9 = 0xffffffff;
  bVar3 = *param_1;
  pbVar4 = param_1 + 1;
  while (bVar3 != 0) {
    if (((bVar3 == 0x23) && (*pbVar4 == 0x23)) && (pbVar4[1] == 0x23)) {
      uVar9 = 0xffffffff;
    }
    uVar9 = uVar9 >> 8 ^ *(uint *)(((ulonglong)(uVar9 & 0xff) ^ (ulonglong)bVar3) * 4 + 0x656440);
    bVar3 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  uVar9 = ~uVar9;
  uStackX_10 = uVar9;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8)
               + 0x10) < _DAT_00b6edd0) && (FUN_0049be68(&DAT_00b6edd0), _DAT_00b6edd0 == -1)) {
    lVar8 = FUN_0049bee4(0x18);
    *(longlong *)lVar8 = lVar8;
    *(longlong *)(lVar8 + 8) = lVar8;
    _DAT_00b6edf8 = (longlong *)0x0;
    _DAT_00b6ee00 = (longlong *)0x0;
    _DAT_00b6ee08 = (longlong *)0x0;
    _DAT_00b6ee10 = 7;
    _DAT_00b6ee18 = 8;
    _DAT_00b6ede0 = 0x3f800000;
    _DAT_00b6ede8 = lVar8;
    plVar7 = (longlong *)FUN_0049bee4(0x80);
    if ((longlong)_DAT_00b6ee08 - (longlong)_DAT_00b6edf8 >> 3 != 0) {
      FUN_00011350();
    }
    plVar1 = plVar7 + 0x10;
    _DAT_00b6ee00 = plVar1;
    _DAT_00b6ee08 = plVar1;
    _DAT_00b6edf8 = plVar7;
    for (; plVar7 != plVar1; plVar7 = plVar7 + 1) {
      *plVar7 = lVar8;
    }
    FUN_0049c278(0x58c370);
    FUN_0049bdfc(&DAT_00b6edd0);
  }
  uVar11 = (((((ulonglong)(uVar9 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
             (ulonglong)uStackX_10._1_1_) * 0x100000001b3 ^ (ulonglong)uStackX_10._2_1_) *
            0x100000001b3 ^ (ulonglong)uStackX_10._3_1_) * 0x100000001b3;
  uVar5 = uVar11 & _DAT_00b6ee10;
  lVar8 = _DAT_00b6edf8[uVar5 * 2 + 1];
  if (lVar8 == _DAT_00b6ede8) {
LAB_00282520:
    lVar8 = 0;
  }
  else {
    uVar2 = *(uint *)(lVar8 + 0x10);
    while (uVar9 != uVar2) {
      if (lVar8 == _DAT_00b6edf8[uVar5 * 2]) goto LAB_00282520;
      lVar8 = *(longlong *)(lVar8 + 8);
      uVar2 = *(uint *)(lVar8 + 0x10);
    }
  }
  lVar6 = _DAT_00b6ede8;
  if (lVar8 != 0) {
    lVar6 = lVar8;
  }
  if (lVar6 == _DAT_00b6ede8) {
    uStackX_8 = uVar9;
    fStackX_c = (float)param_4;
    FUN_00283770(lVar8,auStack_48,&uStackX_8);
    uVar11 = uVar11 & _DAT_00b6ee10;
    lVar8 = _DAT_00b6edf8[uVar11 * 2 + 1];
    lVar10 = 0;
    if (lVar8 != _DAT_00b6ede8) {
      uVar2 = *(uint *)(lVar8 + 0x10);
      while ((lVar10 = lVar8, uVar9 != uVar2 && (lVar10 = 0, lVar8 != _DAT_00b6edf8[uVar11 * 2]))) {
        lVar8 = *(longlong *)(lVar8 + 8);
        uVar2 = *(uint *)(lVar8 + 0x10);
      }
    }
    lVar6 = _DAT_00b6ede8;
    if (lVar10 != 0) {
      lVar6 = lVar10;
    }
  }
  fVar12 = (float)param_4;
  if (param_3 != '\0') {
    uVar14 = 0;
    fVar12 = param_5;
  }
  fVar13 = (fVar12 - *(float *)(lVar6 + 0x14)) *
           (fVar13 - *(float *)(_DAT_007ea8c8 + 0x18)) * param_6 + *(float *)(lVar6 + 0x14);
  *(float *)(lVar6 + 0x14) = fVar13;
  return CONCAT44(uVar14,fVar13);
}

