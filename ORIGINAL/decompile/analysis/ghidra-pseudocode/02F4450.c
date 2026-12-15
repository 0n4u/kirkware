/* Ghidra decompilation of payload RVA 0x2F4450.
   Recorded boundary 256 bytes; Ghidra body 256 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f4450(float *param_1,float *param_2,float param_3,float param_4,undefined2 *param_5,
                 undefined2 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar7 = (float)FUN_00567440((param_2[1] - param_1[1]) + _DAT_00683650,_DAT_006836a0);
  fVar9 = 0.0;
  if (fVar7 < 0.0) {
    fVar7 = fVar7 + _DAT_006836a0;
  }
  fVar8 = 0.0;
  if (param_4 != 0.0) {
    fVar8 = (float)((uint)(fVar7 - _DAT_00683650) ^ _DAT_00684080) / param_4;
  }
  if (param_3 != 0.0) {
    fVar9 = (fVar1 - fVar2) / param_3;
  }
  iVar3 = FUN_004d32c0(fVar8);
  iVar4 = FUN_004d32c0(fVar9);
  iVar5 = 0x7fff;
  if (iVar3 < 0x7fff) {
    iVar5 = iVar3;
  }
  uVar6 = 0x8000;
  if (-0x8000 < iVar5) {
    uVar6 = (short)iVar5;
  }
  iVar5 = 0x7fff;
  if (iVar4 < 0x7fff) {
    iVar5 = iVar4;
  }
  *param_5 = uVar6;
  uVar6 = 0x8000;
  if (-0x8000 < iVar5) {
    uVar6 = (short)iVar5;
  }
  *param_6 = uVar6;
  return;
}

