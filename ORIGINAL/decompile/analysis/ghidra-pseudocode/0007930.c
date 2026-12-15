/* Ghidra decompilation of payload RVA 0x7930.
   Recorded boundary 459 bytes; Ghidra body 459 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00007930(float *param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_1[1] * _DAT_007d4a0c + *param_1 * _DAT_007d4a08 + param_1[2] * _DAT_007d4a10 +
          _DAT_007d4a14;
  if (_DAT_00683164 <= (float)((uint)fVar1 & _DAT_00684050)) {
    fVar2 = param_1[1] * _DAT_007d49dc + *param_1 * _DAT_007d49d8 + param_1[2] * _DAT_007d49e0 +
            _DAT_007d49e4;
    *param_2 = fVar2;
    fVar4 = _DAT_007d49e8 * *param_1 + _DAT_007d49ec * param_1[1] + _DAT_007d49f0 * param_1[2] +
            _DAT_007d49f4;
    param_2[2] = fVar1;
    fVar3 = _DAT_00683220;
    if (0.0 <= fVar1) {
      fVar4 = fVar4 / fVar1;
      *param_2 = fVar2 / fVar1;
      param_2[1] = fVar4;
      fVar1 = (float)_DAT_007d4a5c * (fVar2 / fVar1) * fVar3 + (float)_DAT_007d4a5c * fVar3;
      *param_2 = fVar1;
      fVar3 = (float)_DAT_007d4a60 * fVar3 - (float)_DAT_007d4a60 * fVar4 * fVar3;
      param_2[1] = fVar3;
      if (param_3 == '\0') {
        return true;
      }
      if ((float)_DAT_007d4a5c < fVar1) {
        return false;
      }
      if (fVar1 < 0.0) {
        return false;
      }
      if ((float)_DAT_007d4a60 < fVar3) {
        return false;
      }
      return 0.0 <= fVar3;
    }
    fVar1 = (float)((uint)fVar1 ^ _DAT_00684080);
    *param_2 = fVar2 / fVar1;
    param_2[1] = fVar4 / fVar1;
  }
  fVar1 = _DAT_00683220;
  *param_2 = (float)_DAT_007d4a5c * *param_2 * _DAT_00683220 + (float)_DAT_007d4a5c * _DAT_00683220;
  param_2[1] = (float)_DAT_007d4a60 * fVar1 - (float)_DAT_007d4a60 * param_2[1] * fVar1;
  return false;
}

