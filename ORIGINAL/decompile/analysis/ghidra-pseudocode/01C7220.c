/* Ghidra decompilation of payload RVA 0x1C7220.
   Recorded boundary 164 bytes; Ghidra body 164 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c7220(float param_1,float param_2,float param_3,uint *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2;
  fVar3 = 0.0;
  if (param_2 < param_3) {
    fVar1 = param_3;
    param_3 = param_2;
    fVar3 = _DAT_00683768;
  }
  fVar4 = fVar1;
  if (param_1 < fVar1) {
    fVar3 = _DAT_00683758 - fVar3;
    fVar4 = param_1;
    param_1 = fVar1;
  }
  fVar1 = fVar4;
  if (param_3 <= fVar4) {
    fVar1 = param_3;
  }
  fVar2 = param_1 + _DAT_00683148;
  *param_4 = (uint)((fVar4 - param_3) / ((param_1 - fVar1) * _DAT_006834ec + _DAT_00683148) + fVar3)
             & _DAT_00684050;
  *param_5 = (param_1 - fVar1) / fVar2;
  *param_6 = param_1;
  return;
}

