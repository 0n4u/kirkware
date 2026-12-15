/* Ghidra decompilation of payload RVA 0x1A5520.
   Recorded boundary 137 bytes; Ghidra body 137 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_001a5520(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  float afStack_24 [9];
  
  pfVar1 = (float *)&uStack_38;
  fVar3 = 0.0;
  uStack_28 = 0x461c4000;
  uStack_38 = _DAT_00683ff0;
  uStack_30 = uRam0000000000683ff8;
  fVar5 = _DAT_00683768;
  if (0.0 <= param_1) {
    fVar5 = _DAT_006832b0;
  }
  fVar4 = _DAT_0068373c;
  do {
    fVar2 = (float)((uint)((float)((uint)param_1 & _DAT_00684050) - *pfVar1) & _DAT_00684050);
    if (fVar2 < fVar4) {
      fVar3 = *pfVar1;
      fVar4 = fVar2;
    }
    pfVar1 = pfVar1 + 1;
  } while (pfVar1 != afStack_24);
  return fVar3 * fVar5;
}

