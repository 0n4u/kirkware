/* Ghidra decompilation of payload RVA 0x1FF9B0.
   Recorded boundary 554 bytes; Ghidra body 554 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ff9b0(longlong param_1,undefined8 param_2,undefined4 param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uStackX_8;
  
  fVar5 = param_5 / _DAT_00683538;
  if (param_5 / _DAT_00683538 <= _DAT_006832b0) {
    fVar5 = _DAT_006832b0;
  }
  param_5 = param_5 - fVar5 * _DAT_00683220;
  uStackX_8._4_4_ = (float)((ulonglong)param_2 >> 0x20);
  uStackX_8._0_4_ = (float)param_2;
  fVar4 = param_5 / _DAT_006833d4;
  fVar3 = fVar5 * _DAT_006831dc + (float)uStackX_8 + fVar4;
  fVar2 = (fVar5 * _DAT_006831dc + uStackX_8._4_4_ + param_5) - fVar4 * _DAT_00683220;
  if (param_4 == 0) {
    fVar1 = fVar3 + fVar4;
    uStackX_8 = CONCAT44(fVar2 - fVar4,fVar1);
    FUN_001df1a0(param_1 + 0x78,&uStackX_8);
    uStackX_8 = CONCAT44(fVar2,fVar3);
    FUN_001df1a0(param_1 + 0x78,&uStackX_8);
LAB_001ffb6e:
    uStackX_8 = CONCAT44(fVar2 + fVar4,fVar1);
  }
  else {
    if (param_4 == 1) {
      uStackX_8 = CONCAT44(fVar2 - fVar4,fVar3 - fVar4);
      FUN_001df1a0(param_1 + 0x78,&uStackX_8);
      uStackX_8 = CONCAT44(fVar2,fVar3);
      FUN_001df1a0(param_1 + 0x78,&uStackX_8);
      fVar1 = fVar4 / _DAT_00683574 + (fVar3 - fVar4);
      goto LAB_001ffb6e;
    }
    if (param_4 == 2) {
      fVar1 = fVar2 + fVar4;
    }
    else {
      uStackX_8 = param_2;
      if (param_4 != 3) goto LAB_001ffb85;
      fVar1 = fVar2 - fVar4;
    }
    uStackX_8 = CONCAT44(fVar1,fVar3 - fVar4);
    FUN_001df1a0(param_1 + 0x78,&uStackX_8);
    uStackX_8 = CONCAT44(fVar2,fVar3);
    FUN_001df1a0(param_1 + 0x78,&uStackX_8);
    uStackX_8 = CONCAT44(fVar1,fVar3 + fVar4);
  }
  FUN_001df1a0(param_1 + 0x78,&uStackX_8);
LAB_001ffb85:
  FUN_001f7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_3,0,
               fVar5);
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

