/* Ghidra decompilation of payload RVA 0x2F4C20.
   Recorded boundary 683 bytes; Ghidra body 683 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f4c20(longlong param_1,longlong param_2)

{
  char cVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  
  uStack_88 = _DAT_00683960;
  uStack_80 = uRam0000000000683968;
  lStack_98 = _DAT_0067d640;
  uStack_90 = (ulonglong)CONCAT14(DAT_0067d64c,_DAT_0067d648);
  plVar3 = (longlong *)FUN_00010600(0xb6e200,&uStack_a8,&lStack_98);
  cVar1 = *(char *)(*plVar3 + 0x30);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && (0x1f < (lStack_98 - *(longlong *)(lStack_98 + -8)) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if ((((cVar1 != '\0') && (lVar4 = FUN_00006cb0(param_2,0x643820), lVar4 != 0)) &&
      ((*(byte *)(lVar4 + param_2) & 1) != 0)) && ((*(uint *)(param_1 + 0x20) & 0x61a) == 0)) {
    lVar4 = FUN_00006cb0(param_2,0x65fc18);
    if (lVar4 == 0) {
      fVar8 = 0.0;
      fVar7 = 0.0;
      fVar5 = 0.0;
    }
    else {
      uStack_a8 = *(undefined8 *)(lVar4 + param_2);
      fVar7 = *(float *)(lVar4 + 8 + param_2);
      fVar8 = (float)((ulonglong)uStack_a8 >> 0x20);
      fVar5 = (float)uStack_a8;
    }
    fVar6 = fVar8 * fVar8 + fVar5 * fVar5;
    fVar5 = fVar7 * fVar7 + fVar6;
    if (fVar5 < 0.0) {
      fVar5 = (float)FUN_005695e0(fVar5);
    }
    else {
      fVar5 = SQRT(fVar5);
    }
    if (_DAT_006834e0 <= fVar5) {
      uStack_a0 = 0;
      if (fVar6 < 0.0) {
        FUN_005695e0(fVar6);
      }
      fVar7 = (float)FUN_00566610((uint)fVar7 ^ _DAT_00684080);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,fVar7 * _DAT_006835c4);
      fVar7 = (float)FUN_00566610(fVar8);
      uStack_a8 = CONCAT44(_DAT_007ce984 - fVar7 * _DAT_006835c4,(float)uStack_a8);
      uStack_b8 = 0;
      uStack_b0 = 0;
      FUN_00005f00(&uStack_a8,&uStack_b8);
      fVar7 = (float)((uint)fVar5 ^ _DAT_00684080) * uStack_b8._4_4_;
      uStack_b8._0_4_ = (float)((uint)fVar5 ^ _DAT_00684080) * (float)uStack_b8;
      if (fVar5 <= _DAT_00683530) {
        fVar7 = 0.0;
        uStack_b8._0_4_ = 0.0;
      }
      *(float *)(param_1 + 0x14) = (float)uStack_b8;
      *(float *)(param_1 + 0x18) = fVar7;
    }
  }
  return;
}

