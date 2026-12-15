/* Ghidra decompilation of payload RVA 0x1D4290.
   Recorded boundary 265 bytes; Ghidra body 265 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001d4290(uint param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  
  uVar6 = (ulonglong)param_3;
  uVar7 = (ulonglong)param_1;
  lVar4 = _DAT_007ea8c8;
  if ((param_1 & 0xf800) != 0) {
    param_1 = FUN_001c5a80(_DAT_007ea8c8,param_1);
  }
  if ((param_1 < 0x200) &&
     (uVar5 = *(uint *)(lVar4 + 0xf0 + (longlong)(int)param_1 * 4), uVar5 != 0xffffffff)) {
    param_1 = uVar5;
  }
  if (*(char *)(lVar4 + 0xe6c + (longlong)(int)param_1 * 0x10) == '\0') {
    return false;
  }
  fVar1 = *(float *)(lVar4 + 0xe70 + (longlong)(int)param_1 * 0x10);
  if (fVar1 < 0.0) {
    return false;
  }
  if (fVar1 == 0.0) goto LAB_001d437c;
  if ((uVar6 & 1) == 0) {
    return false;
  }
  uVar5 = (uint)uVar6 & 0xe;
  if (uVar5 == 2) {
LAB_001d435f:
    fVar8 = *(float *)(lVar4 + 0x70);
    fVar9 = *(float *)(lVar4 + 0x74);
  }
  else if (uVar5 == 4) {
    fVar8 = *(float *)(lVar4 + 0x70) * _DAT_00683260;
    fVar9 = *(float *)(lVar4 + 0x74) * _DAT_00683270;
  }
  else {
    if (uVar5 != 8) goto LAB_001d435f;
    fVar8 = *(float *)(lVar4 + 0x70) * _DAT_00683260;
    fVar9 = *(float *)(lVar4 + 0x74) * _DAT_006831e4;
  }
  if ((fVar1 <= fVar8) || (iVar3 = FUN_001d3d10(uVar7 & 0xffffffff,fVar8,fVar9), iVar3 < 1)) {
    return false;
  }
LAB_001d437c:
  cVar2 = FUN_001d63b0(uVar7 & 0xffffffff,param_2);
  return cVar2 != '\0';
}

