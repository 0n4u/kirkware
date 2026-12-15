/* Ghidra decompilation of payload RVA 0x1F9A50.
   Recorded boundary 767 bytes; Ghidra body 767 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f9a50(longlong param_1,float *param_2,float *param_3,float param_4,uint param_5)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_58;
  float fStack_54;
  
  fVar3 = _DAT_00683220;
  uVar1 = param_5;
  if (_DAT_00683220 <= param_4) {
    uVar1 = param_5 | 0xf0;
    if ((param_5 & 0x1f0) != 0) {
      uVar1 = param_5;
    }
    bVar2 = (byte)uVar1;
    fVar4 = _DAT_00683220;
    if ((bVar2 & 0x30) != 0x30 && (bVar2 & 0xc0) != 0xc0) {
      fVar4 = _DAT_006832b0;
    }
    fVar4 = (float)((uint)(*param_3 - *param_2) & _DAT_00684050) * fVar4 - _DAT_006832b0;
    if (fVar4 <= param_4) {
      param_4 = fVar4;
    }
    fVar4 = _DAT_00683220;
    if ((bVar2 & 0x50) != 0x50 && (bVar2 & 0xa0) != 0xa0) {
      fVar4 = _DAT_006832b0;
    }
    fVar4 = (float)((uint)(param_3[1] - param_2[1]) & _DAT_00684050) * fVar4 - _DAT_006832b0;
    if (fVar4 <= param_4) {
      param_4 = fVar4;
    }
  }
  if ((param_4 < _DAT_00683220) || ((uVar1 & 0x1f0) == 0x100)) {
    FUN_001df1a0(param_1 + 0x78);
    fStack_58 = *param_3;
    fStack_54 = param_2[1];
    FUN_001df1a0(param_1 + 0x78,&fStack_58);
    FUN_001df1a0(param_1 + 0x78,param_3);
    fStack_58 = *param_2;
    fStack_54 = param_3[1];
  }
  else {
    fVar4 = param_4;
    if ((uVar1 & 0x10) == 0) {
      fVar4 = 0.0;
    }
    fVar5 = param_4;
    if ((uVar1 & 0x20) == 0) {
      fVar5 = 0.0;
    }
    fVar6 = param_4;
    if (-1 < (char)uVar1) {
      fVar6 = 0.0;
    }
    if ((uVar1 & 0x40) == 0) {
      param_4 = 0.0;
    }
    fStack_58 = fVar4 + *param_2;
    fStack_54 = fVar4 + param_2[1];
    if (_DAT_00683220 <= fVar4) {
      FUN_001f8fb0(param_1,&fStack_58,fVar4,0x18,0x24);
    }
    else {
      FUN_001df1a0(param_1 + 0x78);
    }
    fStack_54 = fVar5 + param_2[1];
    fStack_58 = *param_3 - fVar5;
    if (fVar3 <= fVar5) {
      FUN_001f8fb0(param_1,&fStack_58,fVar5,0x24,0x30);
    }
    else {
      FUN_001df1a0(param_1 + 0x78);
    }
    fStack_58 = *param_3 - fVar6;
    fStack_54 = param_3[1] - fVar6;
    if (fVar3 <= fVar6) {
      FUN_001f8fb0(param_1,&fStack_58,fVar6,0,0xc);
    }
    else {
      FUN_001df1a0(param_1 + 0x78);
    }
    fStack_58 = param_4 + *param_2;
    fStack_54 = param_3[1] - param_4;
    if (fVar3 <= param_4) {
      FUN_001f8fb0(param_1,&fStack_58,param_4,0xc,0x18);
      return;
    }
  }
  FUN_001df1a0(param_1 + 0x78,&fStack_58);
  return;
}

