/* Ghidra decompilation of payload RVA 0x1C7170.
   Recorded boundary 173 bytes; Ghidra body 173 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001c7170(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_1;
  if (0.0 <= fVar1) {
    fVar3 = _DAT_006832b0;
    if (fVar1 <= _DAT_006832b0) {
      fVar3 = fVar1;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar1 = param_1[1];
  if (0.0 <= fVar1) {
    fVar5 = _DAT_006832b0;
    if (fVar1 <= _DAT_006832b0) {
      fVar5 = fVar1;
    }
  }
  else {
    fVar5 = 0.0;
  }
  fVar1 = param_1[2];
  if (0.0 <= fVar1) {
    fVar4 = _DAT_006832b0;
    if (fVar1 <= _DAT_006832b0) {
      fVar4 = fVar1;
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar1 = param_1[3];
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = _DAT_006832b0, fVar1 <= _DAT_006832b0)) {
    fVar2 = fVar1;
  }
  return (int)(fVar2 * _DAT_00683684 + _DAT_00683220) << 0x18 |
         (int)(fVar5 * _DAT_00683684 + _DAT_00683220) << 8 |
         (int)(fVar3 * _DAT_00683684 + _DAT_00683220) |
         (int)(fVar4 * _DAT_00683684 + _DAT_00683220) << 0x10;
}

