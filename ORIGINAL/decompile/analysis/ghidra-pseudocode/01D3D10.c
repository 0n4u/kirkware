/* Ghidra decompilation of payload RVA 0x1D3D10.
   Recorded boundary 201 bytes; Ghidra body 201 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001d3d10(uint param_1,float param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  float fVar6;
  
  lVar5 = _DAT_007ea8c8;
  if ((param_1 & 0xf800) != 0) {
    param_1 = FUN_001c5a80(_DAT_007ea8c8,param_1);
  }
  if ((param_1 < 0x200) &&
     (uVar2 = *(uint *)(lVar5 + 0xf0 + (longlong)(int)param_1 * 4), uVar2 != 0xffffffff)) {
    param_1 = uVar2;
  }
  if (*(char *)(lVar5 + 0xe6c + (longlong)(int)param_1 * 0x10) != '\0') {
    fVar1 = *(float *)(lVar5 + 0xe70 + (longlong)(int)param_1 * 0x10);
    fVar6 = fVar1 - *(float *)(lVar5 + 0x18);
    if (fVar1 == 0.0) {
      return 1;
    }
    if (fVar6 < fVar1) {
      if (0.0 < param_3) {
        iVar3 = -1;
        if (param_2 <= fVar6) {
          iVar4 = (int)((fVar6 - param_2) / param_3);
        }
        else {
          iVar4 = -1;
        }
        if (param_2 <= fVar1) {
          iVar3 = (int)((fVar1 - param_2) / param_3);
        }
        return iVar3 - iVar4;
      }
      if ((fVar6 < param_2) && (param_2 <= fVar1)) {
        return 1;
      }
    }
  }
  return 0;
}

