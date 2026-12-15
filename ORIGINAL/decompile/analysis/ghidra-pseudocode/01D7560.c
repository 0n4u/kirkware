/* Ghidra decompilation of payload RVA 0x1D7560.
   Recorded boundary 452 bytes; Ghidra body 452 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_001d7560(float *param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *(undefined8 *)param_1 = *(undefined8 *)(param_2 + 0x84);
  fVar1 = _DAT_00683744;
  fVar2 = *(float *)(param_2 + 0x94);
  fVar5 = *(float *)(param_2 + 0x70) + *(float *)(param_2 + 0x60) + *(float *)(param_2 + 0x68);
  fVar6 = *(float *)(param_2 + 0x74) + *(float *)(param_2 + 100) + *(float *)(param_2 + 0x6c);
  if (fVar2 < _DAT_00683744) {
    fVar4 = *(float *)(param_2 + 0xa4);
    if (0.0 < fVar4) {
      fVar3 = (*(float *)(param_2 + 0x8c) + *(float *)(param_2 + 0x30)) - fVar5;
      if (fVar4 + 0.0 < fVar2) {
        if (fVar3 - fVar4 <= fVar2) {
          fVar2 = (fVar3 - fVar2) * *(float *)(param_2 + 0x9c) + fVar2;
        }
      }
      else {
        fVar2 = (fVar2 - 0.0) * *(float *)(param_2 + 0x9c) + 0.0;
      }
    }
    *param_1 = fVar2 - (*(float *)(param_2 + 0x30) - fVar5) * *(float *)(param_2 + 0x9c);
  }
  fVar2 = *param_1;
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  fVar2 = (float)(int)fVar2;
  *param_1 = fVar2;
  if ((*(char *)(param_2 + 0xb9) == '\0') && (*(char *)(param_2 + 0xbb) == '\0')) {
    if (*(float *)(param_2 + 0x8c) <= fVar2) {
      fVar2 = *(float *)(param_2 + 0x8c);
    }
    *param_1 = fVar2;
  }
  fVar2 = *(float *)(param_2 + 0x98);
  if (fVar2 < fVar1) {
    fVar1 = *(float *)(param_2 + 0xa8);
    fVar5 = *(float *)(param_2 + 0xa0);
    if (0.0 < fVar1) {
      fVar4 = (*(float *)(param_2 + 0x90) + *(float *)(param_2 + 0x34)) - fVar6;
      if (fVar1 + 0.0 < fVar2) {
        if (fVar4 - fVar1 <= fVar2) {
          fVar2 = (fVar4 - fVar2) * fVar5 + fVar2;
        }
      }
      else {
        fVar2 = (fVar2 - 0.0) * fVar5 + 0.0;
      }
    }
    param_1[1] = fVar2 - (*(float *)(param_2 + 0x34) - fVar6) * fVar5;
  }
  fVar2 = param_1[1];
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  fVar2 = (float)(int)fVar2;
  param_1[1] = fVar2;
  if ((*(char *)(param_2 + 0xb9) == '\0') && (*(char *)(param_2 + 0xbb) == '\0')) {
    if (*(float *)(param_2 + 0x90) <= fVar2) {
      fVar2 = *(float *)(param_2 + 0x90);
    }
    param_1[1] = fVar2;
  }
  return param_1;
}

