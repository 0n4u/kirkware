/* Ghidra decompilation of payload RVA 0x1B3670.
   Recorded boundary 531 bytes; Ghidra body 531 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b3670(longlong param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined8 uStack_b8;
  float fStack_b0;
  undefined8 uStack_a8;
  float fStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  
  fVar4 = (float)FUN_001b1ab0(*(undefined8 *)(param_1 + 0x30),0,_DAT_00683350);
  uVar5 = FUN_001b1ab0(*(undefined8 *)(param_1 + 0x30),0,_DAT_006833a0);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  uStack_80 = 0;
  uVar8 = (uint)fVar3 ^ _DAT_00684080;
  fVar7 = fVar2 * fVar2 + fVar1 * fVar1;
  if (fVar7 < 0.0) {
    fVar7 = (float)FUN_005695e0(fVar7);
  }
  else {
    fVar7 = SQRT(fVar7);
  }
  fStack_88 = (float)FUN_00566610(uVar8,fVar7);
  fStack_88 = fStack_88 * _DAT_006835c4;
  fStack_84 = (float)FUN_00566610(fVar2,fVar1);
  fStack_84 = fStack_84 * _DAT_006835c4;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  fStack_a0 = 0.0;
  uStack_b8 = 0;
  fStack_b0 = 0.0;
  FUN_00006020(&fStack_88,&uStack_98,&uStack_a8,&uStack_b8);
  fVar7 = (float)FUN_00569290(uVar5);
  fVar7 = fVar7 * fVar4;
  fVar6 = (float)FUN_00566ed0(uVar5);
  fVar6 = fVar6 * fVar4;
  *param_2 = fVar1 - ((float)uStack_b8 * param_3 * fVar6 + (float)uStack_a8 * param_3 * fVar7);
  param_2[1] = fVar2 - (uStack_b8._4_4_ * param_3 * fVar6 + uStack_a8._4_4_ * param_3 * fVar7);
  param_2[2] = fVar3 - (fStack_b0 * param_3 * fVar6 + fStack_a0 * param_3 * fVar7);
  return;
}

