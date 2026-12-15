/* Ghidra decompilation of payload RVA 0x1B18A0.
   Recorded boundary 368 bytes; Ghidra body 368 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b18a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = _DAT_0068317c;
  fVar5 = *param_1 * _DAT_0068317c;
  fVar1 = (float)FUN_00569290(fVar5);
  fVar5 = (float)FUN_00566ed0(fVar5);
  fVar6 = param_1[1] * fVar7;
  fVar2 = (float)FUN_00569290(fVar6);
  fVar6 = (float)FUN_00566ed0(fVar6);
  fVar7 = param_1[2] * fVar7;
  fVar3 = (float)FUN_00569290(fVar7);
  fVar7 = (float)FUN_00566ed0(fVar7);
  *param_2 = fVar6 * fVar5;
  fVar4 = (float)((uint)fVar1 ^ _DAT_00684080);
  param_2[4] = fVar2 * fVar5;
  param_2[8] = fVar4;
  param_2[1] = fVar3 * fVar6 * fVar1 - fVar7 * fVar2;
  param_2[5] = fVar3 * fVar2 * fVar1 + fVar7 * fVar6;
  param_2[9] = fVar3 * fVar5;
  param_2[2] = fVar7 * fVar6 * fVar1 + fVar3 * fVar2;
  param_2[6] = fVar7 * fVar2 * fVar1 - fVar3 * fVar6;
  param_2[10] = fVar7 * fVar5;
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  param_2[0xb] = 0.0;
  return;
}

