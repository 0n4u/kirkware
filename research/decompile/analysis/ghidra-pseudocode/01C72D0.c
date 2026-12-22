/* Ghidra decompilation of payload RVA 0x1C72D0.
   Recorded boundary 415 bytes; Ghidra body 415 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c72d0(undefined8 param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = _DAT_006832b0;
  if (param_2 != 0.0) {
    fVar2 = (float)FUN_00567440(param_1,_DAT_006832b0);
    iVar1 = (int)(fVar2 / _DAT_006831bc);
    fVar3 = (fVar5 - param_2) * param_3;
    fVar2 = fVar2 / _DAT_006831bc - (float)iVar1;
    fVar4 = (fVar5 - fVar2 * param_2) * param_3;
    fVar5 = (fVar5 - (fVar5 - fVar2) * param_2) * param_3;
    switch(iVar1) {
    case 0:
      *param_4 = param_3;
      *param_5 = fVar5;
      *param_6 = fVar3;
      break;
    case 1:
      *param_4 = fVar4;
      *param_5 = param_3;
      *param_6 = fVar3;
      break;
    case 2:
      *param_4 = fVar3;
      *param_5 = param_3;
      *param_6 = fVar5;
      break;
    case 3:
      *param_4 = fVar3;
      *param_5 = fVar4;
      *param_6 = param_3;
      break;
    case 4:
      *param_4 = fVar5;
      *param_5 = fVar3;
      *param_6 = param_3;
      break;
    default:
      *param_4 = param_3;
      *param_5 = fVar3;
      *param_6 = fVar4;
    }
    return;
  }
  *param_6 = param_3;
  *param_5 = param_3;
  *param_4 = param_3;
  return;
}

